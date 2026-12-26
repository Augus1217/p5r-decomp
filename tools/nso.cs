// NSO and AArch64 tool of the build (configure.cs publishes it as tools/bin/nso, native AOT).
//
//     nso image NSO OUT                 the decompressed segments at their addresses, no relocations applied
//                                       (build/main.bin), and OUT.txt with the segment table
//     nso split IMAGE UNITS SYMBOLS OBJDUMP OUTDIR
//                                       the text segment as one asm file per unit (OUTDIR/<unit>.s) and per
//                                       function (OUTDIR/nonmatchings/<unit>/<function>.s), and the functions of
//                                       each unit in OUTDIR/unit_functions.txt; UNITS holds "start name" lines
//     nso link IMAGE SYMBOLS RSP OUT    places each .text.* section of the objects listed in RSP at the address
//                                       of the function it defines, applies the relocations, writes the text
//                                       segment to OUT
//     nso check IMAGE TEXT SYMBOLS OUT  compares TEXT with the original text segment; writes OUT on a match,
//                                       else lists the first differences and exits 1
#:property PublishAot=true
#:property Nullable=enable

using System.Buffers.Binary;
using System.Diagnostics;
using System.Globalization;
using System.Text;
using System.Text.RegularExpressions;

try
{
    switch (args.Length > 0 ? args[0] : "")
    {
        case "image" when args.Length == 3:
            Image.Write(args[1], args[2]);
            return 0;
        case "split" when args.Length == 6:
            Split.Run(args[1], args[2], args[3], args[4], args[5]);
            return 0;
        case "link" when args.Length == 5:
            Linker.Run(args[1], args[2], args[3], args[4]);
            return 0;
        case "check" when args.Length == 5:
            return Check.Run(args[1], args[2], args[3], args[4]);
        case "unit" when args.Length == 5 || args.Length == 6:
            return UnitCheck.Run(args[1], args[2], args[3], args[4], args.Length == 6 && args[5] == "-v");
        default:
            Console.Error.WriteLine("usage: nso image|split|link|check ... (see tools/nso.cs)");
            return 2;
    }
}
catch (ToolException e)
{
    Console.Error.WriteLine(e.Message);
    return 1;
}
catch (AggregateException e) when (e.InnerException is ToolException inner)
{
    Console.Error.WriteLine(inner.Message);
    return 1;
}

class ToolException(string message) : Exception(message);

readonly record struct Segment(string Name, long Address, long Size);

static class Bytes
{
    public static uint U32(ReadOnlySpan<byte> b, long o) => BinaryPrimitives.ReadUInt32LittleEndian(b[(int)o..]);
    public static ulong U64(ReadOnlySpan<byte> b, long o) => BinaryPrimitives.ReadUInt64LittleEndian(b[(int)o..]);
    public static ushort U16(ReadOnlySpan<byte> b, long o) => BinaryPrimitives.ReadUInt16LittleEndian(b[(int)o..]);
}

static class Image
{
    static readonly string[] SegmentNames = ["text", "rodata", "data"];

    /// Writes the flat image (text, rodata and data at their addresses, no bss) and OUT.txt.
    public static void Write(string nsoPath, string outPath)
    {
        var f = File.ReadAllBytes(nsoPath);
        if (Bytes.U32(f, 0) != 0x304F534E)
            throw new ToolException($"{nameof(Write)}: {nsoPath} is not an NSO");
        uint flags = Bytes.U32(f, 0x0C);
        var segments = new List<Segment>();
        long end = Bytes.U32(f, 0x34) + Bytes.U32(f, 0x38);
        var image = new byte[end];
        for (int i = 0; i < 3; i++)
        {
            uint fileOff = Bytes.U32(f, 0x10 + i * 0x10), memOff = Bytes.U32(f, 0x14 + i * 0x10);
            uint size = Bytes.U32(f, 0x18 + i * 0x10), compSize = Bytes.U32(f, 0x60 + i * 4);
            bool compressed = (flags & (1u << i)) != 0;
            var src = f.AsSpan((int)fileOff, (int)(compressed ? compSize : size));
            var dst = image.AsSpan((int)memOff, (int)size);
            if (compressed)
                Lz4.DecodeBlock(src, dst);
            else
                src.CopyTo(dst);
            segments.Add(new(SegmentNames[i], memOff, size));
        }
        segments.Add(new("bss", end, Bytes.U32(f, 0x3C)));
        File.WriteAllBytes(outPath, image);
        File.WriteAllText(outPath + ".txt", string.Concat(segments.Select(s => $"{s.Name} {s.Address:x} {s.Size:x}\n")));
    }

    public static Segment GetSegment(string imagePath, string name)
    {
        foreach (var line in File.ReadAllLines(imagePath + ".txt"))
        {
            var w = line.Split(' ');
            if (w[0] == name)
                return new(name, long.Parse(w[1], NumberStyles.HexNumber), long.Parse(w[2], NumberStyles.HexNumber));
        }
        throw new ToolException($"{nameof(GetSegment)}: no {name} in {imagePath}.txt");
    }

    /// GOT slot address for each address a RELATIVE relocation of .rela.dyn writes (the lowest slot if several).
    public static Dictionary<long, long> ReadGotSlots(byte[] image)
    {
        long mod0 = Bytes.U32(image, 4);
        if (Bytes.U32(image, mod0) != 0x30444F4D)
            throw new ToolException($"{nameof(ReadGotSlots)}: no MOD0");
        long dyn = mod0 + (int)Bytes.U32(image, mod0 + 4);
        long rela = 0, relaSize = 0;
        for (long p = dyn; Bytes.U64(image, p) != 0; p += 16)
        {
            ulong tag = Bytes.U64(image, p), value = Bytes.U64(image, p + 8);
            if (tag == 7)
                rela = (long)value;
            else if (tag == 8)
                relaSize = (long)value;
        }
        var slots = new Dictionary<long, long>();
        for (long p = rela; p < rela + relaSize; p += 24)
        {
            const uint RelativeType = 1027;
            if ((uint)Bytes.U64(image, p + 8) != RelativeType)
                continue;
            long slot = (long)Bytes.U64(image, p), target = (long)Bytes.U64(image, p + 16);
            if (!slots.TryGetValue(target, out long old) || slot < old)
                slots[target] = slot;
        }
        return slots;
    }
}

static class Lz4
{
    public static void DecodeBlock(ReadOnlySpan<byte> src, Span<byte> dst)
    {
        int s = 0, d = 0;
        while (s < src.Length)
        {
            int token = src[s++];
            int literals = token >> 4;
            if (literals == 15)
                for (byte b = 255; b == 255; literals += b)
                    b = src[s++];
            src.Slice(s, literals).CopyTo(dst[d..]);
            s += literals;
            d += literals;
            if (s >= src.Length)
                break;
            int offset = src[s] | (src[s + 1] << 8);
            s += 2;
            int length = token & 15;
            if (length == 15)
                for (byte b = 255; b == 255; length += b)
                    b = src[s++];
            length += 4;
            for (int i = 0; i < length; i++, d++)
                dst[d] = dst[d - offset];
        }
        if (d != dst.Length)
            throw new ToolException($"{nameof(DecodeBlock)}: decoded 0x{d:x} bytes, expected 0x{dst.Length:x}");
    }
}

static partial class Symbols
{
    [GeneratedRegex(@"^(\S+) = 0x([0-9A-Fa-f]+);(?: // type:(\w+))?")]
    private static partial Regex Line();

    /// (name, address, is function) from a symbol_addrs.txt.
    public static List<(string Name, long Address, bool Func)> Read(string path)
    {
        var list = new List<(string, long, bool)>();
        foreach (var line in File.ReadLines(path))
        {
            var m = Line().Match(line);
            if (m.Success)
                list.Add((m.Groups[1].Value, long.Parse(m.Groups[2].Value, NumberStyles.HexNumber), m.Groups[3].Value == "func"));
        }
        return list;
    }

    [GeneratedRegex(@"^[A-Za-z_.$][A-Za-z0-9_.$]*$")]
    private static partial Regex Plain();

    /// The name as the assembler reads it.
    public static string Quote(string name) => Plain().IsMatch(name) && !name.StartsWith(".L") ? name : $"\"{name}\"";
}

static class Insn
{
    public static bool IsBranch26(uint w) => (w & 0x7C000000) == 0x14000000;
    public static bool IsBranch19(uint w) => (w & 0xFF000010) == 0x54000000 || (w & 0x7E000000) == 0x34000000;
    public static bool IsBranch14(uint w) => (w & 0x7E000000) == 0x36000000;
    public static bool IsBranch(uint w) => IsBranch26(w) || IsBranch19(w) || IsBranch14(w);
    // ADR, ADRP and the literal loads (LDR, LDRSW, PRFM): written as raw words until the split resolves their targets
    public static bool IsPcRelative(uint w) => (w & 0x1F000000) == 0x10000000 || (w & 0x3B000000) == 0x18000000;

    static long SignExtend(long value, int bits) => (value << (64 - bits)) >> (64 - bits);

    public static long GetBranchTarget(uint w, long pc) =>
        IsBranch26(w) ? pc + SignExtend(w & 0x3FFFFFF, 26) * 4
        : IsBranch19(w) ? pc + SignExtend((w >> 5) & 0x7FFFF, 19) * 4
        : pc + SignExtend((w >> 5) & 0x3FFF, 14) * 4;
}

static partial class Split
{
    // "  ce4870: 28 a9 00 d0  \tadrp\tx8, #22175744"
    [GeneratedRegex(@"^\s*([0-9a-f]+):\s+([0-9a-f]{2}) ([0-9a-f]{2}) ([0-9a-f]{2}) ([0-9a-f]{2})\s+(.*)$")]
    private static partial Regex InsnLine();
    [GeneratedRegex(@"0x[0-9a-f]+( <[^>]*>)?$")]
    private static partial Regex BranchTarget();

    public static void Run(string imagePath, string unitsPath, string symbolsPath, string objdump, string outDir)
    {
        var image = File.ReadAllBytes(imagePath);
        var text = Image.GetSegment(imagePath, "text");
        var funcs = Symbols.Read(symbolsPath).Where(s => s.Func && s.Address < text.Size)
                           .OrderBy(s => s.Address).ToList();
        var starts = new Dictionary<long, string>();
        foreach (var f in funcs)
            if (!starts.TryAdd(f.Address, f.Name))
                throw new ToolException($"{nameof(Run)}: two functions at 0x{f.Address:x}: {starts[f.Address]} {f.Name}");
        if (funcs.Count == 0 || funcs[0].Address != 0)
            throw new ToolException($"{nameof(Run)}: no function at 0 in {symbolsPath}");
        var ops = Disassemble(image, text, objdump, Path.Combine(Path.GetDirectoryName(imagePath)!, "text.o"));
        var units = File.ReadAllLines(unitsPath).Select(l => l.Split(' '))
                        .Select(w => (Start: long.Parse(w[0], NumberStyles.HexNumber), Name: w[1])).ToList();
        if (units.Count == 0 || units[0].Start != 0)
            throw new ToolException($"{nameof(Run)}: the first unit must start at 0");
        var funcStarts = funcs.Select(f => f.Address).ToArray();
        var unitFuncs = new string[units.Count];
        Parallel.For(0, units.Count, u =>
        {
            long start = units[u].Start, end = u + 1 < units.Count ? units[u + 1].Start : text.Size;
            if (!starts.ContainsKey(start))
                throw new ToolException($"{nameof(Run)}: unit {units[u].Name} starts at 0x{start:x}, not at a function");
            var unit = new StringBuilder();
            var files = new List<string>();
            var funcDir = Path.Combine(outDir, "nonmatchings", units[u].Name);
            for (int i = Array.BinarySearch(funcStarts, start); i < funcStarts.Length && funcStarts[i] < end; i++)
            {
                long fEnd = i + 1 < funcStarts.Length ? Math.Min(funcStarts[i + 1], end) : end;
                var func = new StringBuilder();
                WriteFunction(func, image, ops, starts, funcStarts, funcStarts[i], fEnd);
                if (unit.Length == 0)
                    func.Remove(0, 1);
                unit.Append(func);
                var file = GetFileName(starts[funcStarts[i]]);
                if (files.Contains(file))
                    throw new ToolException($"{nameof(Run)}: two functions of {units[u].Name} have the file name {file}");
                files.Add(file);
                WriteIfChanged(Path.Combine(funcDir, file + ".s"), func.ToString());
            }
            WriteIfChanged(Path.Combine(outDir, units[u].Name + ".s"), unit.ToString());
            unitFuncs[u] = string.Join(' ', files.Prepend(units[u].Name));
        });
        WriteIfChanged(Path.Combine(outDir, "unit_functions.txt"), string.Concat(unitFuncs.Select(l => l + "\n")));
    }

    [GeneratedRegex(@"[^A-Za-z0-9_]")]
    private static partial Regex NotWord();

    const int MaxFileName = 200;    // the file system limit is 255 bytes

    /// The function's file name under nonmatchings/ and the INCLUDE_ASM argument; a long name keeps a prefix and a hash.
    public static string GetFileName(string name)
    {
        var file = NotWord().Replace(name, "_");
        if (file.Length <= MaxFileName)
            return file;
        var hash = Convert.ToHexStringLower(System.Security.Cryptography.SHA1.HashData(Encoding.UTF8.GetBytes(name)));
        return $"{file[..(MaxFileName - 9)]}_{hash[..8]}";
    }

    /// Keeps the mtime of an unchanged file, so ninja does not rebuild what includes it.
    static void WriteIfChanged(string path, string text)
    {
        if (File.Exists(path) && File.ReadAllText(path) == text)
            return;
        Directory.CreateDirectory(Path.GetDirectoryName(path)!);
        File.WriteAllText(path, text);
    }

    /// llvm-objdump's text of every word of the text segment, as (mnemonic, operands) per word.
    static string[] Disassemble(byte[] image, Segment text, string objdump, string objPath)
    {
        File.WriteAllBytes(objPath, Elf.WriteTextObject(image.AsSpan(0, (int)text.Size)));
        var ops = new string[text.Size / 4];
        var start = new ProcessStartInfo(objdump, ["-d", "-z", "--no-leading-headers", objPath])
        {
            RedirectStandardOutput = true,
        };
        using var process = Process.Start(start) ?? throw new ToolException($"{nameof(Disassemble)}: cannot run {objdump}");
        for (string? line; (line = process.StandardOutput.ReadLine()) != null;)
        {
            var m = InsnLine().Match(line);
            if (m.Success)
                ops[long.Parse(m.Groups[1].Value, NumberStyles.HexNumber) / 4] = m.Groups[6].Value.Replace('\t', ' ').TrimEnd();
        }
        process.WaitForExit();
        if (process.ExitCode != 0)
            throw new ToolException($"{nameof(Disassemble)}: {objdump} failed");
        return ops;
    }

    static string GetTargetName(Dictionary<long, string> starts, long[] funcStarts, long target, long fStart, long fEnd)
    {
        if (target > fStart && target < fEnd)
            return $".L{target:X}";
        if (starts.TryGetValue(target, out var name))
            return Symbols.Quote(name);
        int i = Array.BinarySearch(funcStarts, target);
        if (i < 0)
            i = ~i - 1;
        return $"{Symbols.Quote(starts[funcStarts[i]])}+0x{target - funcStarts[i]:X}";
    }

    static void WriteFunction(StringBuilder output, byte[] image, string[] ops, Dictionary<long, string> starts,
                              long[] funcStarts, long start, long end)
    {
        var name = Symbols.Quote(starts[start]);
        var labels = new HashSet<long>();
        for (long pc = start; pc < end; pc += 4)
        {
            uint w = Bytes.U32(image, pc);
            if (Insn.IsBranch(w))
            {
                long target = Insn.GetBranchTarget(w, pc);
                if (target > start && target < end)
                    labels.Add(target);
            }
        }
        long bodyEnd = end;
        while (bodyEnd > start + 4 && Bytes.U32(image, bodyEnd - 4) == 0 && !labels.Contains(bodyEnd - 4))
            bodyEnd -= 4;
        output.Append($"\n.section \".text.{starts[start]}\",\"ax\",@progbits\n.globl {name}\n.type {name},@function\n{name}:\n");
        for (long pc = start; pc < end; pc += 4)
        {
            if (pc == bodyEnd)
                output.Append($".size {name}, .-{name}\n");
            if (labels.Contains(pc))
                output.Append($".L{pc:X}:\n");
            uint w = Bytes.U32(image, pc);
            var op = ops[pc / 4];
            output.Append($"    /* {pc:X7} */ ");
            if (Insn.IsBranch(w))
            {
                var target = GetTargetName(starts, funcStarts, Insn.GetBranchTarget(w, pc), start, end);
                output.Append(BranchTarget().Replace(op, target.Replace("$", "$$")));
            }
            else if (op is null || op.StartsWith("<unknown>") || Insn.IsPcRelative(w))
                output.Append($".inst 0x{w:X8}{(op is null || op.StartsWith('<') ? "" : $" // {op}")}");
            else
                output.Append(op);
            output.Append('\n');
        }
        if (bodyEnd == end)
            output.Append($".size {name}, .-{name}\n");
    }
}

/// ELF64 AArch64 relocatable objects: the split's input and the linker's.
static class Elf
{
    /// A relocatable object with one .text section holding code.
    public static byte[] WriteTextObject(ReadOnlySpan<byte> code)
    {
        var names = "\0.text\0.shstrtab\0"u8;
        long namesOff = 64 + code.Length, shoff = (namesOff + names.Length + 7) & ~7L;
        var f = new byte[shoff + 3 * 64];
        "\x7f"u8.CopyTo(f);
        "ELF"u8.CopyTo(f.AsSpan(1));
        f[4] = 2;
        f[5] = 1;
        f[6] = 1;
        var s = f.AsSpan();
        BinaryPrimitives.WriteUInt16LittleEndian(s[0x10..], 1);
        BinaryPrimitives.WriteUInt16LittleEndian(s[0x12..], 183);
        BinaryPrimitives.WriteUInt32LittleEndian(s[0x14..], 1);
        BinaryPrimitives.WriteUInt64LittleEndian(s[0x28..], (ulong)shoff);
        BinaryPrimitives.WriteUInt16LittleEndian(s[0x34..], 64);
        BinaryPrimitives.WriteUInt16LittleEndian(s[0x3A..], 64);
        BinaryPrimitives.WriteUInt16LittleEndian(s[0x3C..], 3);
        BinaryPrimitives.WriteUInt16LittleEndian(s[0x3E..], 2);
        code.CopyTo(s[64..]);
        names.CopyTo(s[(int)namesOff..]);
        WriteSection(s[(int)(shoff + 64)..], 1, 1, 6, 64, code.Length, 4);
        WriteSection(s[(int)(shoff + 128)..], 7, 3, 0, namesOff, names.Length, 1);
        return f;
    }

    static void WriteSection(Span<byte> h, uint name, uint type, ulong flags, long offset, long size, long align)
    {
        BinaryPrimitives.WriteUInt32LittleEndian(h, name);
        BinaryPrimitives.WriteUInt32LittleEndian(h[4..], type);
        BinaryPrimitives.WriteUInt64LittleEndian(h[8..], flags);
        BinaryPrimitives.WriteUInt64LittleEndian(h[0x18..], (ulong)offset);
        BinaryPrimitives.WriteUInt64LittleEndian(h[0x20..], (ulong)size);
        BinaryPrimitives.WriteUInt64LittleEndian(h[0x30..], (ulong)align);
    }

    public record Section(string Name, uint Type, ulong Flags, long Offset, long Size, uint Link, uint Info);

    public record Symbol(string Name, int Section, long Value, bool Global);

    public sealed class Object
    {
        public required string Path;
        public required byte[] Data;
        public required List<Section> Sections;
        public required List<Symbol> Symbols;
    }

    const int SymtabType = 2;
    public const int RelaType = 4;
    public const ulong ExecFlag = 4;

    static string ReadName(byte[] f, long table, uint offset)
    {
        int start = (int)(table + offset), end = Array.IndexOf(f, (byte)0, start);
        return Encoding.UTF8.GetString(f, start, end - start);
    }

    public static Object Read(string path)
    {
        var f = File.ReadAllBytes(path);
        if (Bytes.U32(f, 0) != 0x464C457F || f[4] != 2 || Bytes.U16(f, 0x10) != 1 || Bytes.U16(f, 0x12) != 183)
            throw new ToolException($"{nameof(Read)}: {path} is not an AArch64 relocatable object");
        long shoff = (long)Bytes.U64(f, 0x28);
        int shnum = Bytes.U16(f, 0x3C), shstrndx = Bytes.U16(f, 0x3E);
        long names = (long)Bytes.U64(f, shoff + shstrndx * 64 + 0x18);
        var sections = new List<Section>();
        for (int i = 0; i < shnum; i++)
        {
            long h = shoff + i * 64;
            sections.Add(new(ReadName(f, names, Bytes.U32(f, h)), Bytes.U32(f, h + 4), Bytes.U64(f, h + 8),
                             (long)Bytes.U64(f, h + 0x18), (long)Bytes.U64(f, h + 0x20), Bytes.U32(f, h + 0x28), Bytes.U32(f, h + 0x2C)));
        }
        var symbols = new List<Symbol>();
        var symtab = sections.FirstOrDefault(s => s.Type == SymtabType);
        if (symtab != null)
        {
            long strings = sections[(int)symtab.Link].Offset;
            for (long p = symtab.Offset; p < symtab.Offset + symtab.Size; p += 24)
                symbols.Add(new(ReadName(f, strings, Bytes.U32(f, p)), Bytes.U16(f, p + 6), (long)Bytes.U64(f, p + 8), f[p + 4] >> 4 != 0));
        }
        return new Object { Path = path, Data = f, Sections = sections, Symbols = symbols };
    }
}

static partial class Linker
{
    enum Reloc : uint
    {
        Abs64 = 257,
        AdrPrelLo21 = 274, AdrPrelPgHi21 = 275, AdrPrelPgHi21Nc = 276, AddAbsLo12Nc = 277, Ldst8AbsLo12Nc = 278,
        TstBr14 = 279, CondBr19 = 280, LdPrelLo19 = 273, Jump26 = 282, Call26 = 283,
        Ldst16AbsLo12Nc = 284, Ldst32AbsLo12Nc = 285, Ldst64AbsLo12Nc = 286, Ldst128AbsLo12Nc = 299,
        AdrGotPage = 311, Ld64GotLo12Nc = 312,
    }

    public static void Run(string imagePath, string symbolsPath, string rspPath, string outPath)
    {
        var paths = File.ReadAllText(rspPath).Split((char[])[' ', '\n'], StringSplitOptions.RemoveEmptyEntries);
        var link = Link(imagePath, symbolsPath, paths);
        if (link.Errors.Count > 0)
            throw new ToolException(string.Join('\n', link.Errors.Take(20).Select(e => e.Message)
                .Prepend($"{nameof(Run)}: {link.Errors.Count} relocation errors")));
        File.WriteAllBytes(outPath, link.Output);
    }

    public record Placed(long Address, long Size, string Name);

    public record LinkResult(byte[] Output, List<Placed> Sections, List<(long Pc, string Message)> Errors);

    /// Places the objects' code sections and applies their relocations. Relocation errors are listed, not thrown.
    public static LinkResult Link(string imagePath, string symbolsPath, string[] paths)
    {
        var image = File.ReadAllBytes(imagePath);
        var text = Image.GetSegment(imagePath, "text");
        var addresses = new Dictionary<string, long>();
        foreach (var (name, address, _) in Symbols.Read(symbolsPath))
            addresses.TryAdd(name, address);
        var objects = new Elf.Object[paths.Length];
        Parallel.For(0, paths.Length, i => objects[i] = Elf.Read(paths[i]));
        var output = new byte[text.Size];
        // section placement: per object, section index -> address
        var placed = objects.Select(_ => new Dictionary<int, long>()).ToArray();
        var owner = new List<(long Start, long End, string What)>();
        var sections = new List<Placed>();
        for (int o = 0; o < objects.Length; o++)
        {
            var obj = objects[o];
            for (int s = 0; s < obj.Sections.Count; s++)
            {
                var sec = obj.Sections[s];
                if ((sec.Flags & Elf.ExecFlag) == 0 || sec.Size == 0)
                    continue;
                var starts = obj.Symbols.Where(y => y.Section == s && y.Value == 0 && y.Name != "" && !y.Name.StartsWith('$')).ToList();
                if (starts.Count == 0)
                    throw new ToolException($"{nameof(Run)}: {obj.Path}: no symbol at the start of {sec.Name}");
                long address = 0;
                var sym = starts.FirstOrDefault(y => TryGetAddress(addresses, y.Name, out address))
                          ?? throw new ToolException($"{nameof(Run)}: {obj.Path}: {starts[0].Name} is not in {symbolsPath}");
                if (address + sec.Size > text.Size)
                    throw new ToolException($"{nameof(Run)}: {obj.Path}: {sym.Name} ends past the text segment");
                placed[o][s] = address;
                owner.Add((address, address + sec.Size, $"{sym.Name} ({obj.Path})"));
                sections.Add(new(address, sec.Size, sym.Name));
                obj.Data.AsSpan((int)sec.Offset, (int)sec.Size).CopyTo(output.AsSpan((int)address));
            }
        }
        var errors = new List<(long Pc, string Message)>();
        owner.Sort();
        for (int i = 1; i < owner.Count; i++)
            if (owner[i].Start < owner[i - 1].End && !IsFoldedCopy(owner[i - 1], owner[i]))
                errors.Add((owner[i - 1].Start, $"{owner[i].What} overlaps {owner[i - 1].What} (the function is longer than the original)"));
        var got = Image.ReadGotSlots(image);
        var rodata = new RodataBinder(image, Image.GetSegment(imagePath, "rodata"));
        for (int o = 0; o < objects.Length; o++)
        {
            var obj = objects[o];
            foreach (var rela in obj.Sections.Where(s => s.Type == Elf.RelaType))
            {
                if (!placed[o].TryGetValue((int)rela.Info, out long sectionAddress))
                    continue;
                for (long p = rela.Offset; p < rela.Offset + rela.Size; p += 24)
                {
                    long offset = (long)Bytes.U64(obj.Data, p);
                    ulong info = Bytes.U64(obj.Data, p + 8);
                    long addend = (long)Bytes.U64(obj.Data, p + 16);
                    var sym = obj.Symbols[(int)(info >> 32)];
                    long pc = sectionAddress + offset;
                    long? value = GetSymbolValue(obj, placed[o], sym, addresses);
                    string? why = null;
                    if (value is null && sym.Section != 0)
                        value = rodata.Bind(obj, sym, addend, (Reloc)(uint)info, pc, out why);
                    if (value is null)
                    {
                        errors.Add((pc, $"{obj.Path}: undefined {(sym.Name == "" ? obj.Sections[sym.Section].Name : sym.Name)}{why}"));
                        continue;
                    }
                    var error = Apply(output, (Reloc)(uint)info, pc, value.Value + addend, got);
                    if (error != null)
                        errors.Add((pc, $"{obj.Path}: 0x{pc:x}: {error}"));
                }
            }
        }
        return new LinkResult(output, sections, errors);
    }

    /// Binds a relocation against a read-only data section of an object to the address of the same bytes in the
    /// original rodata. The original instruction at the pc only chooses among several content hits.
    sealed class RodataBinder(byte[] image, Segment rodata)
    {
        const ulong AllocFlag = 2, WriteFlag = 1, StringsFlag = 0x20;
        readonly Dictionary<string, List<long>> hits = [];
        readonly Dictionary<(Elf.Object, int, long), List<long>> pages = [];

        public long? Bind(Elf.Object obj, Elf.Symbol sym, long addend, Reloc type, long pc, out string? why)
        {
            why = null;
            var sec = obj.Sections[sym.Section];
            if ((sec.Flags & Elf.ExecFlag) != 0 || (sec.Flags & AllocFlag) == 0 || (sec.Flags & WriteFlag) != 0)
                return null;
            long target = sym.Value + addend;
            var data = obj.Data.AsSpan((int)sec.Offset, (int)sec.Size);
            ReadOnlySpan<byte> pattern;
            int align = 1;
            long delta = 0;
            if ((sec.Flags & StringsFlag) != 0)
            {
                int length = data[(int)target..].IndexOf((byte)0);
                if (length < 0)
                    return null;
                pattern = data.Slice((int)target, length + 1);
            }
            else if (sec.Name.StartsWith(".rodata.cst") && int.TryParse(sec.Name[11..], out int width))
            {
                align = width;
                delta = target % width;
                pattern = data.Slice((int)(target - delta), width);
            }
            else if (!obj.Sections.Any(s => s.Type == Elf.RelaType && s.Info == sym.Section))
            {
                pattern = data;
                delta = target;
            }
            else
                return null;
            var found = Find(pattern, align);
            if (found.Count == 0)
            {
                why = " (no content hit in the original rodata)";
                return null;
            }
            long chosen = found.Count == 1 ? found[0] : Choose(found, (obj, sym.Section, target), type, pc, out why);
            return chosen < 0 ? null : chosen + delta - addend;
        }

        long Choose(List<long> found, (Elf.Object, int, long) key, Reloc type, long pc, out string? why)
        {
            why = null;
            uint w = Bytes.U32(image, pc);
            var candidates = found;
            if (type is Reloc.AdrPrelPgHi21 or Reloc.AdrPrelPgHi21Nc && (w & 0x9F000000) == 0x90000000)
            {
                long imm = (((w >> 5) & 0x7FFFF) << 2 | (w >> 29) & 3) << 43 >> 43;
                long page = GetPage(pc) + (imm << 12);
                candidates = found.Where(a => GetPage(a) == page).ToList();
                pages[key] = candidates;
            }
            else if (LoShift(type) is int shift)
            {
                if (pages.TryGetValue(key, out var known))
                    candidates = known;
                long low = ((w >> 10) & 0xFFF) << shift;
                candidates = candidates.Where(a => (a & 0xFFF) == low).ToList();
            }
            if (candidates.Count > 0 && (type is Reloc.AdrPrelPgHi21 or Reloc.AdrPrelPgHi21Nc || candidates.Distinct().Count() == 1))
                return candidates[0];
            why = $" ({found.Count} content hits, {candidates.Count} fit the original instruction)";
            return -1;
        }

        static int? LoShift(Reloc type) => type switch
        {
            Reloc.AddAbsLo12Nc or Reloc.Ldst8AbsLo12Nc => 0,
            Reloc.Ldst16AbsLo12Nc => 1,
            Reloc.Ldst32AbsLo12Nc => 2,
            Reloc.Ldst64AbsLo12Nc => 3,
            Reloc.Ldst128AbsLo12Nc => 4,
            _ => null,
        };

        List<long> Find(ReadOnlySpan<byte> pattern, int align)
        {
            string key = $"{align}:{Convert.ToHexString(pattern)}";
            if (hits.TryGetValue(key, out var list))
                return list;
            list = [];
            var span = image.AsSpan((int)rodata.Address, (int)rodata.Size);
            for (int from = 0; from <= span.Length - pattern.Length;)
            {
                int i = span[from..].IndexOf(pattern);
                if (i < 0)
                    break;
                from += i;
                if ((rodata.Address + from) % align == 0)
                    list.Add(rodata.Address + from);
                from++;
            }
            return hits[key] = list;
        }
    }

    /// A derived class's D1 that the original folded into its base's D1 (a symbol_aliases.txt row) is placed at the
    /// same address with the same size; the check compares both copies with the original.
    static bool IsFoldedCopy((long Start, long End, string What) a, (long Start, long End, string What) b) =>
        a.Start == b.Start && a.End == b.End;

    static long? GetSymbolValue(Elf.Object obj, Dictionary<int, long> placed, Elf.Symbol sym, Dictionary<string, long> addresses)
    {
        if (sym.Section != 0 && placed.TryGetValue(sym.Section, out long address))
            return address + sym.Value;
        if (sym.Name != "" && TryGetAddress(addresses, sym.Name, out address))
            return address;
        return null;
    }

    [GeneratedRegex(@"(?<=\d[A-Za-z_]\w*?)([CD])([12])(?=[EI])")]
    private static partial Regex StructorKind();

    /// Clang emits a complete-object constructor or destructor (C1, D1) as an alias of the base-object one
    /// (C2, D2) and calls the base-object one from derived classes; the IDB names one body by either name.
    static bool TryGetAddress(Dictionary<string, long> addresses, string name, out long address)
    {
        if (addresses.TryGetValue(name, out address))
            return true;
        foreach (Match m in StructorKind().Matches(name))
        {
            var other = name[..m.Index] + m.Groups[1].Value + (m.Groups[2].Value == "1" ? "2" : "1") + name[(m.Index + 2)..];
            if (addresses.TryGetValue(other, out address))
                return true;
        }
        return false;
    }

    static long GetPage(long address) => address & ~0xFFFL;

    static string? Apply(byte[] output, Reloc type, long pc, long value, Dictionary<long, long> got)
    {
        uint w = Bytes.U32(output, pc);
        switch (type)
        {
            case Reloc.Call26 or Reloc.Jump26:
                w = Encode(w, (value - pc) >> 2, 0, 26);
                break;
            case Reloc.CondBr19 or Reloc.LdPrelLo19:
                w = Encode(w, (value - pc) >> 2, 5, 19);
                break;
            case Reloc.TstBr14:
                w = Encode(w, (value - pc) >> 2, 5, 14);
                break;
            case Reloc.AdrPrelLo21:
                w = EncodeAdr(w, value - pc);
                break;
            case Reloc.AdrPrelPgHi21 or Reloc.AdrPrelPgHi21Nc:
                w = EncodeAdr(w, (GetPage(value) - GetPage(pc)) >> 12);
                break;
            case Reloc.AdrGotPage:
                if (!got.TryGetValue(value, out long slot))
                    return $"no GOT slot for 0x{value:x}";
                w = EncodeAdr(w, (GetPage(slot) - GetPage(pc)) >> 12);
                break;
            case Reloc.Ld64GotLo12Nc:
                if (!got.TryGetValue(value, out slot))
                    return $"no GOT slot for 0x{value:x}";
                w = Encode(w, (slot & 0xFFF) >> 3, 10, 12);
                break;
            case Reloc.AddAbsLo12Nc or Reloc.Ldst8AbsLo12Nc:
                w = Encode(w, value & 0xFFF, 10, 12);
                break;
            case Reloc.Ldst16AbsLo12Nc:
                w = Encode(w, (value & 0xFFF) >> 1, 10, 12);
                break;
            case Reloc.Ldst32AbsLo12Nc:
                w = Encode(w, (value & 0xFFF) >> 2, 10, 12);
                break;
            case Reloc.Ldst64AbsLo12Nc:
                w = Encode(w, (value & 0xFFF) >> 3, 10, 12);
                break;
            case Reloc.Ldst128AbsLo12Nc:
                w = Encode(w, (value & 0xFFF) >> 4, 10, 12);
                break;
            default:
                return $"relocation type {(uint)type} not supported";
        }
        BinaryPrimitives.WriteUInt32LittleEndian(output.AsSpan((int)pc), w);
        return null;
    }

    static uint Encode(uint w, long field, int shift, int bits)
    {
        uint mask = (uint)((1L << bits) - 1);
        return (w & ~(mask << shift)) | (((uint)field & mask) << shift);
    }

    static uint EncodeAdr(uint w, long imm) => Encode(Encode(w, imm & 3, 29, 2), imm >> 2, 5, 19);
}

static class Check
{
    public static int Run(string imagePath, string textPath, string symbolsPath, string outPath)
    {
        var image = File.ReadAllBytes(imagePath);
        var segment = Image.GetSegment(imagePath, "text");
        var built = File.ReadAllBytes(textPath);
        if (File.Exists(outPath))
            File.Delete(outPath);
        if (built.Length != segment.Size)
        {
            Console.Error.WriteLine($"check: text is 0x{built.Length:x} bytes, the original 0x{segment.Size:x}");
            return 1;
        }
        var differ = new List<long>();
        for (long p = 0; p < built.Length; p += 4)
            if (Bytes.U32(built, p) != Bytes.U32(image, p))
                differ.Add(p);
        if (differ.Count == 0)
        {
            File.WriteAllText(outPath, $"text 0x{segment.Size:x} bytes match\n");
            return 0;
        }
        var funcs = Symbols.Read(symbolsPath).Where(s => s.Func).OrderBy(s => s.Address).ToList();
        var starts = funcs.Select(f => f.Address).ToArray();
        Console.Error.WriteLine($"check: {differ.Count} text words differ");
        foreach (var p in differ.Take(20))
        {
            int i = Array.BinarySearch(starts, p);
            if (i < 0)
                i = ~i - 1;
            var near = i >= 0 ? $"{funcs[i].Name}+0x{p - starts[i]:x}" : "?";
            Console.Error.WriteLine($"  0x{p:x7} {near}: built {Bytes.U32(built, p):x8}, original {Bytes.U32(image, p):x8}");
        }
        return 1;
    }
}

/// Per-function check of one unit's object: the unit is linked alone and each function's words are compared
/// with the original. Needs no other unit.
static class UnitCheck
{
    static bool IsPadding(uint w) => w == 0 || w == 0xD503201F;

    public static int Run(string imagePath, string symbolsPath, string objectPath, string outPath, bool verbose)
    {
        if (File.Exists(outPath))
            File.Delete(outPath);
        var link = Linker.Link(imagePath, symbolsPath, [objectPath]);
        var image = File.ReadAllBytes(imagePath);
        var report = new StringBuilder();
        int matched = 0, failed = 0;
        var starts = Symbols.Read(symbolsPath).Where(s => s.Func).Select(s => s.Address).Distinct().Order().ToArray();
        foreach (var f in link.Sections.OrderBy(s => s.Address))
        {
            var problems = link.Errors.Where(e => e.Pc >= f.Address && e.Pc < f.Address + f.Size).Select(e => e.Message).ToList();
            var words = new List<string>();
            for (long p = f.Address; p < f.Address + f.Size; p += 4)
                if (Bytes.U32(link.Output, p) != Bytes.U32(image, p))
                    words.Add($"+0x{p - f.Address:x}: built {Bytes.U32(link.Output, p):x8}, original {Bytes.U32(image, p):x8}");
            // a body shorter than the original: the words up to the next symbol must be padding
            long end = f.Address + f.Size;
            int next = Array.BinarySearch(starts, end);
            long limit = next >= 0 ? end : (~next < starts.Length ? starts[~next] : end);
            for (long p = end; p < limit && p + 4 <= image.Length; p += 4)
                if (!IsPadding(Bytes.U32(image, p)))
                {
                    words.Add($"+0x{p - f.Address:x}: built ends at +0x{f.Size:x}, original {Bytes.U32(image, p):x8}");
                    break;
                }
            if (problems.Count == 0 && words.Count == 0)
            {
                matched++;
                if (verbose)
                    report.AppendLine($"match    {f.Name}");
                continue;
            }
            failed++;
            report.AppendLine($"MISMATCH {f.Name}: {words.Count} of {Math.Max(f.Size, limit - f.Address) / 4} words differ");
            foreach (var line in problems.Concat(words).Take(4))
                report.AppendLine($"  {line}");
        }
        foreach (var e in link.Errors.Where(e => !link.Sections.Any(s => e.Pc >= s.Address && e.Pc < s.Address + s.Size)))
            report.AppendLine(e.Message);
        // a draft the preprocessor dropped is missing from the object: every function the split gave the unit
        // must be placed (build/src/<unit>.o -> the unit's line in asm/unit_functions.txt)
        var unitName = Path.ChangeExtension(Path.GetRelativePath("build/src", objectPath), null).Replace('\\', '/');
        var list = Path.Combine("asm", "unit_functions.txt");
        var placed = link.Sections.Select(s => s.Address).ToHashSet();
        var addresses = Symbols.Read(symbolsPath).Where(s => s.Func).GroupBy(s => Split.GetFileName(s.Name)).ToDictionary(g => g.Key, g => g.First().Address);
        if (File.Exists(list))
            foreach (var line in File.ReadLines(list))
            {
                var words = line.Split(' ', StringSplitOptions.RemoveEmptyEntries);
                if (words.Length == 0 || words[0] != unitName)
                    continue;
                foreach (var f in words[1..])
                    if (addresses.TryGetValue(f, out var address) && !placed.Contains(address))
                    {
                        failed++;
                        report.AppendLine($"MISSING  {f}: not in the object");
                    }
            }
        report.AppendLine($"{objectPath}: {matched} of {matched + failed} functions match");
        Console.Write(report);
        if (failed > 0)
            return 1;
        File.WriteAllText(outPath, report.ToString());
        return 0;
    }
}

#!/usr/bin/env dotnet
// Set up and configure the Persona 5 Royal (Switch) decomp (see README.md).
//
//     dotnet configure.cs [-- [--no-split] [--force-split] [--clean] [--tools-only]]
//
// Fetches the tools, splits the original main into asm (skipped when its inputs are unchanged), keeps the C stubs
// in src/ in step with the split and writes build.ninja and objdiff.json. --tools-only stops after the tools,
// before the original is needed.
#:property InvariantGlobalization=true
#:property Optimize=true
#:property NoWarn=CA1416

using System.Diagnostics;
using System.IO.Compression;
using System.Security.Cryptography;
using System.Text;
using System.Text.RegularExpressions;

try
{
    return Configure.Run(args);
}
catch (ExitException e)
{
    Console.Error.WriteLine(e.Message);
    return 1;
}

record Download(string Url, string Sha256, (string Member, string Dest)[] Files);    // Member "" is the plain file

record Config(string Llvm, string? Dotnet);    // Llvm: fetched into tools/ unless $P5R_LLVM names a local LLVM 11.1.0

record Unit(string Name, long Start, bool Cpp);

class ExitException(string message) : Exception(message);

static partial class Configure
{
    static readonly string Root = Path.GetDirectoryName((string)AppContext.GetData("EntryPointFilePath")!)!;
    static readonly string Tools = Path.Combine(Root, "tools");
    static readonly string ToolsBin = Path.Combine(Tools, "bin");
    static readonly string DotnetSettings = Path.Combine(Tools, "Directory.Build.props");    // build settings of every tools/*.cs

    const string TitleId = "01005CA01580E000";
    const string MainSha1 = "17d666a1ca7a20d770ec0ae8f0787ebabbe04c65";

    static readonly Download[] Downloads =
    [
        new("https://github.com/ninja-build/ninja/releases/download/v1.12.1/ninja-linux.zip",
            "6f98805688d19672bd699fbbfa2c2cf0fc054ac3df1f0e6a47664d963d530255", [("ninja", "bin/ninja")]),
        new("https://github.com/encounter/objdiff/releases/download/v3.8.3/objdiff-cli-linux-x86_64",
            "e823ae932a56c68dcd86b68d12f2268c953e0c027402162c8a6dfa6a00d65008", [("", "bin/objdiff-cli")]),
    ];

    const string LlvmDir = "llvm-11.1.0";
    // clang 11.1.0 with tools/llvm11_fp.patch and llvm-objdump 11.1.0, published as a release of this repository.
    const string LlvmPrefix = "clang+llvm-11.1.0-fp/";
    static readonly Download LlvmDownload = new(
        "https://github.com/Megami-Decomps/p5r-decomp/releases/download/llvm-11.1.0-fp/clang%2Bllvm-11.1.0-fp-x86_64-linux-gnu.tar.xz",
        "698acb9252c26a35167cf3277759752426bc9e58302abfbc0f03db346383eec1",
        [(LlvmPrefix + "bin/clang", "bin/clang"), (LlvmPrefix + "bin/llvm-objdump", "bin/llvm-objdump")]);

    // Header fixes for the maintainers' database (kind, name, current, proposed, evidence); lint reports their uses as
    // warnings.
    const string Relays = "config/relays.tsv";

    // Placeholder member casts in code written before the placeholder-cast rule (function, access, type); lint
    // warns on these and fails any other.
    const string CastBaseline = "config/placeholder_casts.tsv";

    // The flags of the original build as far as measured; -fasynchronous-unwind-tables moves the frame setup,
    // -O3 duplicates 3-instruction epilogues into each return (tail-dup threshold 4, 2 at -O2).
    // -fno-slp-vectorize: the original copies float structs with scalar loads and stores.
    const string Cflags = "--target=aarch64-none-elf -O3 -fPIC -ffunction-sections -fno-exceptions -fasynchronous-unwind-tables -mcpu=cortex-a57 -fno-slp-vectorize";

    // Units whose matched code needs the SLP vectorizer (merged zero stores and their order).
    static readonly HashSet<string> SlpUnits =
    [
        "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_fovy",
        "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_rotZ",
        "app/field/fldWipe",
    ];

    public static int Run(string[] args)
    {
        bool noSplit = false, forceSplit = false, clean = false, toolsOnly = false;
        foreach (var arg in args)
        {
            switch (arg)
            {
                case "--no-split": noSplit = true; break;
                case "--force-split": forceSplit = true; break;
                case "--clean": clean = true; break;
                case "--tools-only": toolsOnly = true; break;
                case "-h" or "--help":
                    Console.WriteLine("usage: dotnet configure.cs -- [--no-split] [--force-split] [--clean] [--tools-only]");
                    return 0;
                default:
                    throw new ExitException($"configure: unknown option {arg}");
            }
        }
        var cfg = ReadConfig();
        if (clean)
            foreach (var d in new[] { "asm", "build" })
                if (Directory.Exists(Path.Combine(Root, d)))
                    Directory.Delete(Path.Combine(Root, d), true);
        FetchTools(Downloads);
        try
        {
            FetchLlvm(cfg);
            CheckClang(cfg);
        }
        catch (ExitException e) when (toolsOnly)
        {
            Console.Error.WriteLine($"warning: {e.Message}");    // the .NET tools do not need the compiler
        }
        PublishDotnetTools(cfg);
        if (toolsOnly)
            return 0;
        CheckInputs();
        if (!noSplit)
            RunSplit(cfg, forceSplit);
        var units = ReadUnits();
        WriteCSources(units);
        WriteNinja(cfg, units);
        WriteObjdiff(units);
        Console.WriteLine("configured; run tools/bin/ninja");
        return 0;
    }

    static Config ReadConfig()
    {
        string llvm = Path.Combine(Tools, LlvmDir);
        if (Environment.GetEnvironmentVariable("P5R_LLVM") is string local)
            llvm = local == "~" || local.StartsWith("~/")
                ? Environment.GetFolderPath(Environment.SpecialFolder.UserProfile) + local[1..] : local;
        string? dotnet = Environment.GetEnvironmentVariable("DOTNET_ROOT") is string dotnetRoot
            ? Path.Combine(dotnetRoot, "dotnet") : FindOnPath("dotnet");
        return new Config(Path.GetFullPath(llvm), dotnet);
    }

    static string? FindOnPath(string name)
    {
        foreach (var dir in (Environment.GetEnvironmentVariable("PATH") ?? "").Split(':', StringSplitOptions.RemoveEmptyEntries))
        {
            var path = Path.Combine(dir, name);
            if (File.Exists(path) && (File.GetUnixFileMode(path) & UnixFileMode.UserExecute) != 0)
                return path;
        }
        return null;
    }

    static string GetRelativePath(string path) => Path.GetRelativePath(Root, path);

    static bool IsUnder(string path, string dir) => Path.GetFullPath(path).StartsWith(Path.GetFullPath(dir) + "/");

    /// A path for build.ninja: relative inside the repo, else absolute.
    static string GetBuildPath(string path) => IsUnder(path, Root) ? GetRelativePath(path) : path;

    // Setup: tools

    static byte[] Fetch(Download dl)
    {
        Console.WriteLine($"fetch {dl.Url}");
        byte[] data;
        using (var http = new HttpClient { Timeout = TimeSpan.FromMinutes(30) })
            data = http.GetByteArrayAsync(dl.Url).GetAwaiter().GetResult();
        if (Convert.ToHexStringLower(SHA256.HashData(data)) != dl.Sha256)
            throw new ExitException($"{nameof(Fetch)}: sha256 mismatch for {dl.Url}");
        return data;
    }

    static void FetchTools(Download[] downloads)
    {
        foreach (var dl in downloads)
        {
            if (dl.Files.All(f => File.Exists(Path.Combine(Tools, f.Dest))))
                continue;
            var data = Fetch(dl);
            foreach (var (member, dest) in dl.Files)
            {
                var path = Path.Combine(Tools, dest);
                Directory.CreateDirectory(Path.GetDirectoryName(path)!);
                File.WriteAllBytes(path, ReadMember(dl.Url, data, member));
                File.SetUnixFileMode(path, (UnixFileMode)0b111_101_101);
            }
        }
    }

    /// A member of a zip archive; "" is the data itself.
    static byte[] ReadMember(string url, byte[] data, string name)
    {
        if (name == "")
            return data;
        using var zip = new ZipArchive(new MemoryStream(data));
        var entry = zip.GetEntry(name) ?? throw new ExitException($"{nameof(ReadMember)}: no {name} in {url}");
        using var stream = entry.Open();
        var bytes = new MemoryStream();
        stream.CopyTo(bytes);
        return bytes.ToArray();
    }

    /// The LLVM 11.1.0 members the build runs, streamed out of the archive by tar.
    static void FetchLlvm(Config cfg)
    {
        if (!IsUnder(cfg.Llvm, Tools))
        {
            foreach (var (_, dest) in LlvmDownload.Files)
                if (!File.Exists(Path.Combine(cfg.Llvm, dest)) && !File.Exists(Path.Combine(cfg.Llvm, dest + "-11")))
                    throw new ExitException($"{nameof(FetchLlvm)}: no {dest} in $P5R_LLVM ({cfg.Llvm})");
            return;
        }
        if (LlvmDownload.Files.All(f => File.Exists(Path.Combine(cfg.Llvm, f.Dest))))
            return;
        var data = Fetch(LlvmDownload);
        var temp = Path.Combine(Tools, LlvmDir + ".tmp");
        if (Directory.Exists(temp))
            Directory.Delete(temp, true);
        Directory.CreateDirectory(temp);
        var start = new ProcessStartInfo("tar", ["-xJf", "-", "-C", temp, .. LlvmDownload.Files.Select(f => f.Member)])
        {
            RedirectStandardInput = true,
        };
        using (var tar = Process.Start(start) ?? throw new ExitException($"{nameof(FetchLlvm)}: cannot run tar"))
        {
            tar.StandardInput.BaseStream.Write(data);
            tar.StandardInput.Close();
            tar.WaitForExit();
            if (tar.ExitCode != 0)
                throw new ExitException($"{nameof(FetchLlvm)}: tar failed on {LlvmDownload.Url}");
        }
        foreach (var (member, dest) in LlvmDownload.Files)
        {
            var path = Path.Combine(cfg.Llvm, dest);
            Directory.CreateDirectory(Path.GetDirectoryName(path)!);
            File.Move(Path.Combine(temp, member), path, true);
        }
        Directory.Delete(temp, true);
    }

    static string GetClang(Config cfg) => GetLlvmTool(cfg, "clang");

    /// The original compiler sets the frame pointer above a d-register save (D70800, in LLVM 12); stock 11.1.0
    /// does not. tools/llvm11_fp.patch adds it to 11.1.0.
    static void CheckClang(Config cfg)
    {
        const string probe = "int GetW(void); int IsS(void); float GetS(void);\n"
            + "int f(void) { float w = (float)GetW(); if (IsS() & 1) w /= GetS(); return (int)w; }\n";
        var clang = Path.GetFullPath(GetLlvmTool(cfg, "clang"), Root);
        var start = new ProcessStartInfo(clang, [.. Cflags.Split(' '), "-x", "c", "-S", "-o", "-", "-"])
        {
            RedirectStandardInput = true,
            RedirectStandardOutput = true,
        };
        using var process = Process.Start(start) ?? throw new ExitException($"{nameof(CheckClang)}: cannot run {clang}");
        process.StandardInput.Write(probe);
        process.StandardInput.Close();
        var asm = process.StandardOutput.ReadToEnd();
        process.WaitForExit();
        if (process.ExitCode != 0 || !Regex.IsMatch(asm, @"add\s+x29, sp, #16"))
            throw new ExitException($"{nameof(CheckClang)}: {clang} lacks the frame pointer fix; build LLVM 11.1.0 with tools/llvm11_fp.patch (docs/building.md) and set $P5R_LLVM");
    }

    /// bin/NAME of the LLVM install; a local install may name clang clang-11.
    static string GetLlvmTool(Config cfg, string name)
    {
        var path = Path.Combine(cfg.Llvm, "bin", name);
        return GetBuildPath(File.Exists(path) || !File.Exists(path + "-11") ? path : path + "-11");
    }

    static List<string> GetDotnetTools() =>
        Directory.GetFiles(Tools, "*.cs").Order(StringComparer.Ordinal).ToList();

    /// tools/bin/<name> for each tools/<name>.cs (a .NET file-based app), published native when missing or
    /// older than its source or the shared settings.
    static void PublishDotnetTools(Config cfg)
    {
        foreach (var source in GetDotnetTools())
        {
            var binary = Path.Combine(ToolsBin, Path.GetFileNameWithoutExtension(source));
            var newest = new[] { File.GetLastWriteTimeUtc(source), File.GetLastWriteTimeUtc(DotnetSettings) }.Max();
            if (File.Exists(binary) && File.GetLastWriteTimeUtc(binary) >= newest)
                continue;
            if (cfg.Dotnet is null)
                throw new ExitException($"{nameof(PublishDotnetTools)}: {GetRelativePath(source)} needs the .NET 11 SDK " +
                                        "(dotnet on PATH or $DOTNET_ROOT)");
            Console.WriteLine($"publish {GetRelativePath(source)}");
            var start = new ProcessStartInfo(cfg.Dotnet, ["publish", source, "-o", ToolsBin, "-v", "q"])
            {
                WorkingDirectory = Root,
                RedirectStandardOutput = true,
            };
            start.Environment["DOTNET_CLI_TELEMETRY_OPTOUT"] = "1";
            start.Environment["DOTNET_NOLOGO"] = "1";
            RunProcess(start, $"{nameof(PublishDotnetTools)}: dotnet publish {GetRelativePath(source)}");
            File.SetLastWriteTimeUtc(binary, DateTime.UtcNow);    // publish copies a cached build with its old mtime
        }
    }

    static void RunProcess(ProcessStartInfo start, string what)
    {
        using var process = Process.Start(start) ?? throw new ExitException($"{what}: cannot start");
        if (start.RedirectStandardOutput)
            process.StandardOutput.ReadToEnd();
        process.WaitForExit();
        if (process.ExitCode != 0)
            throw new ExitException($"{what} failed with exit code {process.ExitCode}");
    }

    /// Check the original main and write build/main.bin, its decompressed image.
    static void CheckInputs()
    {
        var nso = Path.Combine(Root, "orig", "main");
        if (!File.Exists(nso))
            throw new ExitException($"missing {GetRelativePath(nso)}: put the main NSO of the exefs of {TitleId} there");
        if (Convert.ToHexStringLower(SHA1.HashData(File.ReadAllBytes(nso))) != MainSha1)
            throw new ExitException($"{GetRelativePath(nso)}: sha1 differs from {MainSha1}");
        var image = Path.Combine(Root, "build", "main.bin");
        if (!File.Exists(image) || File.GetLastWriteTimeUtc(image) < File.GetLastWriteTimeUtc(nso))
        {
            Directory.CreateDirectory(Path.GetDirectoryName(image)!);
            RunProcess(new ProcessStartInfo(Path.Combine(ToolsBin, "nso"), ["image", nso, image]), "nso image");
        }
    }

    // Split

    static string GetSplitDigest()
    {
        using var digest = IncrementalHash.CreateHash(HashAlgorithmName.SHA1);
        foreach (var path in new[] { $"config/splat.yaml", $"config/symbol_addrs.txt", "tools/nso.cs" })
            digest.AppendData(File.ReadAllBytes(Path.Combine(Root, path)));
        return Convert.ToHexStringLower(digest.GetHashAndReset());
    }

    /// asm/: a file per unit and per function (tools/bin/nso split), and unit_functions.txt.
    static void RunSplit(Config cfg, bool force)
    {
        var stamp = Path.Combine(Root, "build", "split.stamp");
        var digest = GetSplitDigest();
        if (!force && File.Exists(stamp) && File.ReadAllText(stamp) == digest)
            return;
        Console.WriteLine("split");
        var unitsPath = Path.Combine(Root, "build", "units.txt");
        File.WriteAllText(unitsPath, string.Concat(ReadUnits().Select(u => $"{u.Start:x} {u.Name}\n")));
        var asm = Path.Combine(Root, "asm");
        RunProcess(new ProcessStartInfo(Path.Combine(ToolsBin, "nso"),
                                        ["split", $"build/main.bin", unitsPath, $"config/symbol_addrs.txt",
                                         GetLlvmTool(cfg, "llvm-objdump"), asm]) { WorkingDirectory = Root }, "nso split");
        var written = new HashSet<string>();
        foreach (var (unit, funcs) in ReadUnitFunctions())
        {
            written.Add(Path.Combine(asm, unit + ".s"));
            foreach (var func in funcs)
                written.Add(Path.Combine(asm, "nonmatchings", unit, func + ".s"));
        }
        foreach (var path in Directory.GetFiles(asm, "*.s", SearchOption.AllDirectories))
            if (!written.Contains(path))
                DeleteFile(asm, path);
        File.WriteAllText(stamp, digest);
    }

    static Dictionary<string, string[]> ReadUnitFunctions()
    {
        var units = new Dictionary<string, string[]>();
        foreach (var line in File.ReadAllLines(Path.Combine(Root, "asm", "unit_functions.txt")))
        {
            var words = line.Split(' ', StringSplitOptions.RemoveEmptyEntries);
            units[words[0]] = words[1..];
        }
        return units;
    }

    // C units

    [GeneratedRegex(@"^(#include ""include_asm.h""|#include ""[\w/.+-]+\.h""|INCLUDE_ASM\(\w+\);( //.*)?)?$")]
    private static partial Regex StubLine();

    static string GetSourcePath(Unit unit) => $"src/{unit.Name}.{(unit.Cpp ? "cpp" : "c")}";

    /// The unit header tools/headers.cs writes from the IDB, included by the stub when it exists.
    static string GetHeaderPath(Unit unit) => $"{unit.Name}.h";

    static string FormatStub(Unit unit, IEnumerable<string> funcs)
    {
        string header = File.Exists(Path.Combine(Root, "include", GetHeaderPath(unit))) ? $"#include \"{GetHeaderPath(unit)}\"\n" : "";
        return string.Concat(funcs.Select(f => $"INCLUDE_ASM({f});\n")
                                  .Prepend("#include \"include_asm.h\"\n" + header + "\n"));
    }

    static bool IsStub(string text) => text.TrimEnd('\n').Split('\n').All(line => StubLine().IsMatch(line));

    /// src/<unit>.c (.cpp for C++ units) for every unit. configure writes a missing file and keeps a stub
    /// (only INCLUDE_ASM lines) in step with the split; a stub of a unit gone is deleted.
    static void WriteCSources(List<Unit> units)
    {
        var funcs = ReadUnitFunctions();
        var wanted = new HashSet<string>();
        foreach (var unit in units)
        {
            var path = Path.Combine(Root, GetSourcePath(unit));
            wanted.Add(path);
            string? text = File.Exists(path) ? File.ReadAllText(path) : null;
            var stub = FormatStub(unit, funcs[unit.Name]);
            if (text is null || IsStub(text) && text != stub)
            {
                Directory.CreateDirectory(Path.GetDirectoryName(path)!);
                File.WriteAllText(path, stub);
            }
        }
        var src = Path.Combine(Root, "src");
        var kept = new List<string>();
        foreach (var path in Directory.GetFiles(src, "*.c*", SearchOption.AllDirectories))
        {
            if (wanted.Contains(path))
                continue;
            if (IsStub(File.ReadAllText(path)))
                DeleteFile(src, path);
            else
                kept.Add(GetRelativePath(path));
        }
        if (kept.Count > 0)
            throw new ExitException($"{nameof(WriteCSources)}: no unit for {string.Join(' ', kept)}; move the code to a unit");
    }

    /// Delete path and the directories under root it leaves empty.
    static void DeleteFile(string root, string path)
    {
        File.Delete(path);
        for (var dir = Path.GetDirectoryName(path)!; dir != root && IsUnder(dir, root); dir = Path.GetDirectoryName(dir)!)
        {
            if (Directory.EnumerateFileSystemEntries(dir).Any())
                break;
            Directory.Delete(dir);
        }
    }

    // config/splat.yaml: the text units are its "- {start: 0x..., type: asmtu, name: ..., lang: cpp}" lines.

    [GeneratedRegex(@"^\s+- \{start: 0x([0-9A-Fa-f]+), type: asmtu, name: ([^,}]+)(, lang: (\w+))?\}", RegexOptions.Multiline)]
    private static partial Regex UnitLine();

    static List<Unit> ReadUnits() =>
        UnitLine().Matches(File.ReadAllText(Path.Combine(Root, "config", "splat.yaml")))
                  .Select(m => new Unit(m.Groups[2].Value, Convert.ToInt64(m.Groups[1].Value, 16), m.Groups[4].Value == "cpp"))
                  .ToList();

    // Build files

    static void WriteIfChanged(string path, string text)
    {
        if (!File.Exists(path) || File.ReadAllText(path) != text)
            File.WriteAllText(path, text);
    }

    static void WriteNinja(Config cfg, List<Unit> units)
    {
        var tools = GetRelativePath(ToolsBin);
        var clang = GetClang(cfg);
        var n = new NinjaWriter(120);
        n.Variable("ninja_required_version", "1.10");
        // "--" keeps dotnet on its fast path, which skips the build when configure.cs is unchanged
        n.Rule("configure", $"{cfg.Dotnet ?? "dotnet"} configure.cs --", generator: true, restat: true, description: "configure");
        n.Rule("as", $"{clang} --target=aarch64-none-elf -c -o $out $in", description: "as $in");
        // -nostdinc: the headers are the repo's own
        // The PCH holds the headers every unit includes; it is built with the same flags as the units.
        n.Rule("pch", $"{clang} {Cflags} -nostdinc -Iinclude -x $lang -MMD -MF $out.d -o $out $in",
               depfile: "$out.d", deps: "gcc", description: "pch $out");
        n.Rule("cc", $"{clang} {Cflags} -nostdinc -Iinclude -include-pch $pch $asmdir $unitflags -MMD -MF $out.d -c -o $out $in",
               depfile: "$out.d", deps: "gcc", description: "cc $in");
        n.Rule("lint", $"{tools}/lint $in $out --deps $out.d --relay {Relays} --baseline {CastBaseline} -- {clang} {Cflags} -nostdinc -Iinclude -include-pch $pch $asmdir $unitflags",
               depfile: "$out.d", deps: "gcc", description: "lint $in");
        n.Rule("link", $"{tools}/nso link build/main.bin config/symbol_addrs.txt $out.rsp $out",
               rspfile: "$out.rsp", rspfileContent: "$in", description: "link $out");
        n.Rule("unit", $"{tools}/nso unit build/main.bin config/symbol_addrs.txt $in $out", description: "unit $in");
        n.Rule("check", $"{tools}/nso check build/main.bin $in config/symbol_addrs.txt $out", description: "check $in");
        var configureInputs = new List<string>
        {
            "configure.cs", GetRelativePath(DotnetSettings), $"config/splat.yaml", $"config/symbol_addrs.txt",
        };
        configureInputs.AddRange(GetDotnetTools().Select(GetRelativePath));
        Directory.CreateDirectory(Path.Combine(Root, "build", "pch"));
        WriteIfChanged(Path.Combine(Root, "build", "pch", "pch.h"), "#include \"include_asm.h\"\n#include \"forward.h\"\n");
        // A PCH only loads into the clang that wrote it.
        n.Build(["build/pch/c.pch"], "pch", ["build/pch/pch.h"], implicitInputs: [clang], variables: [("lang", "c-header")]);
        n.Build(["build/pch/cpp.pch"], "pch", ["build/pch/pch.h"], implicitInputs: [clang], variables: [("lang", "c++-header")]);
        var objs = new List<string>();
        var targets = new List<string>();
        var lints = new List<string>();
        var results = new List<string>();
        foreach (var unit in units)
        {
            var asm = $"asm/{unit.Name}.s";
            targets.Add($"build/asm/{unit.Name}.o");
            n.Build([targets[^1]], "as", [asm]);
            var source = GetSourcePath(unit);
            objs.Add($"build/{Path.ChangeExtension(source, ".o")}");
            // the depfile does not list the files INCLUDE_ASM pulls in; the split rewrites them with the unit's .s
            var pch = source.EndsWith(".cpp") ? "build/pch/cpp.pch" : "build/pch/c.pch";
            var unitflags = SlpUnits.Contains(unit.Name) ? "-fslp-vectorize" : "";
            n.Build([objs[^1]], "cc", [source], implicitInputs: [asm, pch],
                    variables: [("pch", pch), ("asmdir", $"'-DASM_DIR=\"asm/nonmatchings/{unit.Name}\"'"), ("unitflags", unitflags)]);
            results.Add($"build/unit/{unit.Name}.txt");
            n.Build([results[^1]], "unit", [objs[^1]], implicitInputs: [$"{tools}/nso", "build/main.bin", "config/symbol_addrs.txt"]);
            n.Build([$"unit-{unit.Name}"], "phony", [results[^1]]);
            lints.Add($"build/lint/{unit.Name}.txt");
            n.Build([lints[^1]], "lint", [source], implicitInputs: [$"{tools}/lint", pch, Relays, CastBaseline],
                    variables: [("pch", pch), ("asmdir", $"'-DASM_DIR=\"asm/nonmatchings/{unit.Name}\"'"), ("unitflags", unitflags)]);
            n.Build([$"lint-{unit.Name}"], "phony", [lints[^1]]);
        }
        n.Build(["lint"], "phony", lints);
        var text = $"build/text.bin";
        n.Build([text], "link", objs, implicitInputs: [$"{tools}/nso", $"build/main.bin", $"config/symbol_addrs.txt"]);
        var check = $"build/check.txt";
        n.Build([check], "check", [text], implicitInputs: [$"{tools}/nso"]);
        n.Build(["build.ninja"], "configure", [], implicitInputs: configureInputs);
        // nso unit deletes a result before it checks, so only a default target keeps every result current
        n.Default([check, .. targets, .. results]);
        WriteIfChanged(Path.Combine(Root, "build.ninja"), n.Text);
    }

    /// Progress categories in image order: the game code, then each statically linked library.
    static readonly (string Id, string Name)[] Categories =
    [
        ("game", "Game"), ("needle", "needle"), ("bullet", "Bullet"), ("nex", "NEX"), ("curl", "libcurl and zlib"),
        ("pia", "Pia"), ("cri", "CRI"), ("gfx", "nn::gfx"), ("lib", "Other libraries"),
    ];

    /// The category of a unit from its path: lib/<dir>/ or, for the classes at the top of lib/, the name.
    static string GetCategory(string unit)
    {
        if (!unit.StartsWith("lib/"))
            return "game";
        var name = unit["lib/".Length..];
        var dir = name.Split('/')[0];
        return dir switch
        {
            "needle" or "needleRenderContext" or "FreelistHeap" or "TlsfHeap" => "needle",
            "bullet" or "bulletCompoundShape" or "BroadphaseAabbTester" or "BroadphaseRayTester" or "DebugDrawcallback"
                or "SphereTriangleDetector" => "bullet",
            "nex" or "wslay" => "nex",
            "curl" or "zlib" => "curl",
            "pia" => "pia",
            "cri" => "cri",
            "nn" => "gfx",
            _ when dir.StartsWith("bt") => "bullet",
            _ => "lib",
        };
    }

    /// objdiff.json: one unit per TU; the target is the split asm, the base the C object.
    static void WriteObjdiff(List<Unit> units)
    {
        var list = new List<object>();
        foreach (var unit in units)
            list.Add(new OrderedDictionary<string, object>
            {
                ["name"] = unit.Name,
                ["target_path"] = $"build/asm/{unit.Name}.o",
                ["base_path"] = $"build/{Path.ChangeExtension(GetSourcePath(unit), ".o")}",
                ["metadata"] = new OrderedDictionary<string, object>
                {
                    ["progress_categories"] = new List<object> { GetCategory(unit.Name) },
                },
            });
        var config = new OrderedDictionary<string, object>
        {
            ["min_version"] = "3.0.0",
            ["custom_make"] = "tools/bin/ninja",
            ["build_target"] = false,
            ["build_base"] = true,
            ["watch_patterns"] = new List<object> { "*.c", "*.cpp", "*.h", "*.s" },
            // objdiff reports a category with no units as 100%, so only the ones in use are listed
            ["progress_categories"] = Categories.Where(c => units.Any(u => GetCategory(u.Name) == c.Id))
                .Select(c => (object)new OrderedDictionary<string, object> { ["id"] = c.Id, ["name"] = c.Name }).ToList(),
            ["units"] = list,
        };
        var output = new StringBuilder();
        WriteJson(output, config, "");
        output.Append('\n');
        WriteIfChanged(Path.Combine(Root, "objdiff.json"), output.ToString());
    }

    /// JSON indented by two spaces, non-ASCII characters escaped.
    static void WriteJson(StringBuilder output, object value, string indent)
    {
        var inner = indent + "  ";
        switch (value)
        {
            case string s:
                output.Append('"');
                foreach (char c in s)
                    output.Append(c switch
                    {
                        '"' => "\\\"", '\\' => "\\\\", '\n' => "\\n", '\r' => "\\r", '\t' => "\\t", '\b' => "\\b", '\f' => "\\f",
                        < ' ' or > '\x7f' => $"\\u{(int)c:x4}",
                        _ => c.ToString(),
                    });
                output.Append('"');
                break;
            case bool b:
                output.Append(b ? "true" : "false");
                break;
            case OrderedDictionary<string, object> map:
                if (map.Count == 0)
                {
                    output.Append("{}");
                    break;
                }
                output.Append("{\n");
                int i = 0;
                foreach (var (key, item) in map)
                {
                    output.Append(inner);
                    WriteJson(output, key, inner);
                    output.Append(": ");
                    WriteJson(output, item, inner);
                    output.Append(++i < map.Count ? ",\n" : "\n");
                }
                output.Append(indent).Append('}');
                break;
            case List<object> list:
                if (list.Count == 0)
                {
                    output.Append("[]");
                    break;
                }
                output.Append("[\n");
                for (int k = 0; k < list.Count; k++)
                {
                    output.Append(inner);
                    WriteJson(output, list[k], inner);
                    output.Append(k + 1 < list.Count ? ",\n" : "\n");
                }
                output.Append(indent).Append(']');
                break;
            default:
                throw new ArgumentException($"{nameof(WriteJson)}: cannot write {value.GetType()}");
        }
    }
}

/// build.ninja text, wrapped at width columns with $ continuations.
class NinjaWriter(int width)
{
    readonly StringBuilder output = new();

    public string Text => output.ToString();

    static string EscapePath(string word) => word.Replace("$ ", "$$ ").Replace(" ", "$ ").Replace(":", "$:");

    public void Variable(string key, string value, int indent = 0) => WriteLine($"{key} = {value}", indent);

    public void Rule(string name, string command, string? description = null, string? depfile = null,
                     bool generator = false, bool restat = false, string? deps = null, string? rspfile = null, string? rspfileContent = null)
    {
        WriteLine($"rule {name}");
        Variable("command", command, 1);
        if (!string.IsNullOrEmpty(description))
            Variable("description", description, 1);
        if (!string.IsNullOrEmpty(depfile))
            Variable("depfile", depfile, 1);
        if (generator)
            Variable("generator", "1", 1);
        if (restat)
            Variable("restat", "1", 1);
        if (!string.IsNullOrEmpty(deps))
            Variable("deps", deps, 1);
        if (!string.IsNullOrEmpty(rspfile))
        {
            Variable("rspfile", rspfile, 1);
            Variable("rspfile_content", rspfileContent ?? "", 1);
        }
    }

    public void Build(List<string> outputs, string rule, List<string> inputs, List<string>? implicitInputs = null,
                      List<string>? implicitOutputs = null, List<(string Key, string Value)>? variables = null)
    {
        var outs = outputs.Select(EscapePath).ToList();
        var ins = inputs.Select(EscapePath).ToList();
        if (implicitInputs is { Count: > 0 })
            ins = [.. ins, "|", .. implicitInputs.Select(EscapePath)];
        if (implicitOutputs is { Count: > 0 })
            outs = [.. outs, "|", .. implicitOutputs.Select(EscapePath)];
        WriteLine($"build {string.Join(' ', outs)}: {string.Join(' ', ins.Prepend(rule))}");
        foreach (var (key, value) in variables ?? [])
            Variable(key, value, 1);
    }

    public void Default(List<string> paths) => WriteLine($"default {string.Join(' ', paths)}");

    static int CountDollarsBefore(string s, int i)
    {
        int count = 0;
        for (int j = i - 1; j > 0 && s[j] == '$'; j--)
            count++;
        return count;
    }

    /// text word-wrapped at width characters.
    void WriteLine(string text, int indent = 0)
    {
        var leading = new string(' ', 2 * indent);
        while (leading.Length + text.Length > width)
        {
            int available = width - leading.Length - 2;
            int space = available;
            do
                space = space > 0 ? text.LastIndexOf(' ', Math.Min(space, text.Length) - 1) : -1;
            while (space >= 0 && CountDollarsBefore(text, space) % 2 != 0);
            if (space < 0)
            {
                space = available - 1;
                do
                    space = space + 1 < text.Length ? text.IndexOf(' ', space + 1) : -1;
                while (space >= 0 && CountDollarsBefore(text, space) % 2 != 0);
            }
            if (space < 0)
                break;
            output.Append(leading).Append(text, 0, space).Append(" $\n");
            text = text[(space + 1)..];
            leading = new string(' ', 2 * (indent + 2));
        }
        output.Append(leading).Append(text).Append('\n');
    }
}

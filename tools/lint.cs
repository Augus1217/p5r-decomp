// Style check of the decompiled code in one src/ unit (configure.cs publishes it as tools/bin/lint).
//
//     lint SOURCE OUT [--deps DEPFILE] [--relay TSV]... [--baseline TSV] -- CLANG FLAGS...
//
// Runs clang on SOURCE with NON_MATCHING defined: the JSON AST for the type-aware rules and the analyzer for dead
// stores, plus a token pass for what does not compile. Only code in SOURCE itself is checked, not the INCLUDE_ASM
// stubs or headers. Prints "file:line:col: error|warn [rule] message"; with no error writes the warnings to OUT
// (the ninja stamp), else deletes OUT and exits 1. DEPFILE gets the headers SOURCE includes. A placeholder integer
// (s64 member, return or parameter) used as a pointer is an error unless a relay TSV names it in its second column.
// A placeholder member cast to another type is an error unless the baseline TSV lists it (function, access, type).
#:property PublishAot=true
#:property Nullable=enable

using System.Diagnostics;
using System.Text.Json;
using System.Text.RegularExpressions;

int dash = Array.IndexOf(args, "--");
if (dash < 2 || dash + 1 >= args.Length)
    return Usage();
string source = args[0];
string outPath = args[1];
string? depfile = null;
var relayed = new HashSet<string>();
var baseline = new HashSet<string>();
for (int i = 2; i < dash; i += 2)
{
    if (i + 1 >= dash)
        return Usage();
    if (args[i] == "--deps")
        depfile = args[i + 1];
    else if (args[i] == "--relay")
        relayed.UnionWith(Lint.ReadRelayNames(args[i + 1]));
    else if (args[i] == "--baseline")
        baseline.UnionWith(File.ReadLines(args[i + 1]).Where(l => l != "" && !l.StartsWith('#')));
    else
        return Usage();
}
string[] clang = args[(dash + 1)..];
string[] deps = depfile is null ? [] : ["-MMD", "-MF", depfile, "-MT", outPath];
var findings = new List<Finding>();
string text = File.ReadAllText(source);
if (Lint.HasCode(text))
{
    Lint.CheckTokens(source, text, findings);
    var ast = Lint.RunClang(clang, [source, .. deps, "-fsyntax-only", "-DNON_MATCHING", "-Xclang", "-ast-dump=json"]);
    var analyzer = Lint.RunClang(clang, [source, "--analyze", "-DNON_MATCHING", "-Xclang", "-analyzer-checker=deadcode.DeadStores",
                                         "-o", "/dev/null"]);
    var (astExit, astOut, astErr) = ast.Result;
    if (astExit != 0)
    {
        var first = astErr.Split('\n').FirstOrDefault(l => l.Contains("error:")) ?? "clang failed";
        findings.Add(new(source, 0, 0, Severity.Error, "compile", first));
    }
    else
    {
        using var doc = JsonDocument.Parse(astOut);
        new AstCheck(source, relayed, baseline, findings).Run(doc.RootElement);
        Lint.ReadDeadStores(source, analyzer.Result.Err, findings);
    }
}
else if (depfile is not null)
    File.WriteAllText(depfile, $"{outPath}:\n");
var unique = findings.DistinctBy(f => (f.Line, f.Col, f.Rule, f.Message)).OrderBy(f => f.Line).ThenBy(f => f.Col).ToList();
foreach (var f in unique)
    Console.WriteLine(f);
if (unique.Any(f => f.Severity == Severity.Error))
{
    File.Delete(outPath);
    return 1;
}
Directory.CreateDirectory(Path.GetDirectoryName(Path.GetFullPath(outPath))!);
File.WriteAllText(outPath, string.Concat(unique.Select(f => f + "\n")));
return 0;

static int Usage()
{
    Console.Error.WriteLine("usage: lint SOURCE OUT [--deps DEPFILE] [--relay TSV]... [--baseline TSV] -- CLANG FLAGS...");
    return 2;
}

enum Severity { Error, Warn }

sealed record Finding(string File, int Line, int Col, Severity Severity, string Rule, string Message)
{
    public override string ToString() =>
        $"{File}:{Line}:{Col}: {(Severity == Severity.Error ? "error" : "warn")} [{Rule}] {Message}";
}

static partial class Lint
{
    [GeneratedRegex(@"^\s*(#include\s.*|INCLUDE_ASM\(\w+\);.*)?$")]
    private static partial Regex StubLine();

    public static bool HasCode(string text) => text.Split('\n').Any(l => !StubLine().IsMatch(l));

    public static Task<(int Exit, string Out, string Err)> RunClang(string[] clang, string[] extra) => Task.Run(() =>
    {
        var psi = new ProcessStartInfo(clang[0])
        {
            RedirectStandardOutput = true,
            RedirectStandardError = true,
        };
        foreach (var a in clang[1..].Concat(extra))
            psi.ArgumentList.Add(a);
        using var p = Process.Start(psi) ?? throw new InvalidOperationException($"{nameof(RunClang)}: cannot start {clang[0]}");
        var err = p.StandardError.ReadToEndAsync();
        var output = p.StandardOutput.ReadToEnd();
        p.WaitForExit();
        return (p.ExitCode, output, err.Result);
    });

    [GeneratedRegex(@"\b(__int(8|16|32|64|128)|_(BYTE|WORD|DWORD|QWORD|OWORD|BOOL[148])|[LH]I?(BYTE|WORD|DWORD)|LOBYTE|LOWORD|LODWORD|BYTE[1-7]|WORD[1-3]|__fastcall|__cdecl|__thiscall|__usercall|__noreturn|__spoils)\b")]
    private static partial Regex IdaToken();

    [GeneratedRegex(@"//.*|/\*.*?\*/|""(\\.|[^""\\])*""|'(\\.|[^'\\])*'", RegexOptions.Singleline)]
    private static partial Regex CommentOrString();

    /// Tokens Hex-Rays writes and a few keywords, on the text with comments and strings blanked (lines kept).
    public static void CheckTokens(string source, string text, List<Finding> findings)
    {
        var code = CommentOrString().Replace(text, m => Regex.Replace(m.Value, @"[^\n]", " "));
        var lines = code.Split('\n');
        for (int i = 0; i < lines.Length; i++)
        {
            foreach (Match m in IdaToken().Matches(lines[i]))
                findings.Add(new(source, i + 1, m.Index + 1, Severity.Error, "ida-types", $"Hex-Rays type or macro '{m.Value}'; use the header types"));
            var pragma = Regex.Match(lines[i], @"^\s*#\s*pragma\b");
            if (pragma.Success)
                findings.Add(new(source, i + 1, pragma.Index + 1, Severity.Error, "fakematch", "#pragma in decompiled code"));
            var register = Regex.Match(lines[i], @"\bregister\b");
            if (register.Success)
                findings.Add(new(source, i + 1, register.Index + 1, Severity.Error, "fakematch", "register keyword"));
        }
    }

    /// Second column of a relay TSV (kind, name, current, proposed, evidence); a missing file names nothing.
    public static IEnumerable<string> ReadRelayNames(string path) =>
        File.Exists(path) ? File.ReadLines(path).Select(l => l.Split('\t')).Where(c => c.Length > 1 && c[0] != "kind").Select(c => c[1]) : [];

    public static void ReadDeadStores(string source, string stderr, List<Finding> findings)
    {
        var pattern = new Regex($@"^{Regex.Escape(source)}:(\d+):(\d+): warning: (.*) \[deadcode\.DeadStores\]$", RegexOptions.Multiline);
        foreach (Match m in pattern.Matches(stderr))
            findings.Add(new(source, int.Parse(m.Groups[1].Value), int.Parse(m.Groups[2].Value), Severity.Error, "fakematch",
                             $"dead store: {m.Groups[3].Value}"));
    }
}

/// Walks clang's JSON AST in document order. The dump writes a location's file and line only when they change, so
/// the walk carries the last ones.
sealed partial class AstCheck(string source, HashSet<string> relayed, HashSet<string> baseline, List<Finding> findings)
{
    record struct Loc(string File, int Line, int Col, bool Macro, string SpellingFile);

    string lastFile = "";
    int lastLine;
    bool cpp;
    readonly Stack<JsonElement> functions = new();
    // local variable id -> the placeholder its initializer comes from
    readonly Dictionary<string, Placeholder> locals = new();

    /// A header integer that holds a pointer: kind is member, proto or param; Name is what a relay row names.
    record Placeholder(string Kind, string Name, string What);

    public void Run(JsonElement root)
    {
        cpp = source.EndsWith(".cpp");
        Visit(root);
    }

    Loc ReadBare(JsonElement e)
    {
        if (e.TryGetProperty("file", out var f))
            lastFile = f.GetString()!;
        if (e.TryGetProperty("line", out var l))
            lastLine = l.GetInt32();
        int col = e.TryGetProperty("col", out var c) ? c.GetInt32() : 0;
        return new(lastFile, lastLine, col, false, lastFile);
    }

    Loc? ReadLoc(JsonElement e)
    {
        if (e.ValueKind != JsonValueKind.Object)
            return null;
        if (e.TryGetProperty("spellingLoc", out var spelling))
        {
            var s = ReadBare(spelling);
            var x = ReadBare(e.GetProperty("expansionLoc"));
            return x with { Macro = true, SpellingFile = s.File };
        }
        return e.TryGetProperty("offset", out _) ? ReadBare(e) : null;
    }

    void Visit(JsonElement node)
    {
        if (node.ValueKind == JsonValueKind.Array)
        {
            foreach (var child in node.EnumerateArray())
                Visit(child);
            return;
        }
        if (node.ValueKind != JsonValueKind.Object)
            return;
        Loc? loc = null;
        Loc? begin = null;
        bool hasInner = false;
        foreach (var p in node.EnumerateObject())
        {
            if (p.Name == "loc")
                loc = ReadLoc(p.Value);
            else if (p.Name == "range")
            {
                if (p.Value.TryGetProperty("begin", out var b))
                    begin = ReadLoc(b);
                if (p.Value.TryGetProperty("end", out var e))
                    ReadLoc(e);
            }
            else if (p.Name == "inner")
                hasInner = true;
        }
        var at = loc ?? begin;
        bool mine = at is { } a && a.File == source && !node.TryGetProperty("isImplicit", out _);
        bool function = IsFunction(node) && HasBody(node);
        if (mine)
            Check(node, at!.Value, begin);
        if (function && mine)
            functions.Push(node);
        if (hasInner)
            Visit(node.GetProperty("inner"));
        if (function && mine)
            functions.Pop();
    }

    static string Kind(JsonElement n) => n.TryGetProperty("kind", out var k) ? k.GetString()! : "";
    static string Str(JsonElement n, string name) => n.TryGetProperty(name, out var v) && v.ValueKind == JsonValueKind.String ? v.GetString()! : "";
    static IEnumerable<JsonElement> Inner(JsonElement n) => n.TryGetProperty("inner", out var i) ? i.EnumerateArray() : [];

    static bool IsFunction(JsonElement n) =>
        Kind(n) is "FunctionDecl" or "CXXMethodDecl" or "CXXConstructorDecl" or "CXXDestructorDecl" or "CXXConversionDecl";

    static bool HasBody(JsonElement n) => Inner(n).Any(c => Kind(c) == "CompoundStmt");

    static string GetQualType(JsonElement n) => n.TryGetProperty("type", out var t) ? Str(t, "qualType") : "";

    static string GetCanonicalType(JsonElement n)
    {
        if (!n.TryGetProperty("type", out var t))
            return "";
        var d = Str(t, "desugaredQualType");
        return ScalarTypedef.Replace(d != "" ? d : Str(t, "qualType"), m => ScalarTypes[m.Value]);
    }

    // include/types.h; the dump spells a pointer to a typedef with the typedef name.
    static readonly Dictionary<string, string> ScalarTypes = new()
    {
        ["s8"] = "signed char", ["u8"] = "unsigned char", ["s16"] = "short", ["u16"] = "unsigned short",
        ["s32"] = "int", ["u32"] = "unsigned int", ["s64"] = "long", ["u64"] = "unsigned long",
        ["f32"] = "float", ["f64"] = "double",
    };
    static readonly Regex ScalarTypedef = new(@"\b(s8|u8|s16|u16|s32|u32|s64|u64|f32|f64)\b");

    /// The expression under parentheses and implicit casts.
    static JsonElement Strip(JsonElement n)
    {
        while (Kind(n) is "ParenExpr" or "ImplicitCastExpr" && Inner(n).Any())
            n = Inner(n).First();
        return n;
    }

    /// The operand of an explicit cast, below the implicit casts that are part of it.
    static JsonElement GetCastOperand(JsonElement cast)
    {
        var n = Inner(cast).First();
        while (Kind(n) is "ImplicitCastExpr" or "ParenExpr" && Inner(n).Any())
            n = Inner(n).First();
        return n;
    }

    static bool IsExplicitCast(JsonElement n) =>
        Kind(n) is "CStyleCastExpr" or "CXXStaticCastExpr" or "CXXReinterpretCastExpr" or "CXXFunctionalCastExpr" or "CXXConstCastExpr";

    static readonly Regex Builtin = new(@"^(const |volatile )*(void|bool|_Bool|char|short|int|long|float|double|__int128|(un)?signed( (char|short|int|long|long long|__int128))?|long long|unsigned long long|wchar_t|char16_t|char32_t)( const| volatile)*$");

    static string? GetPointee(string type)
    {
        var m = Regex.Match(type, @"^(.*\S) \*( const| volatile)*$");
        return m.Success && !m.Groups[1].Value.Contains('(') ? m.Groups[1].Value : null;
    }

    static bool IsBytePointer(string type) => GetPointee(type) is { } p && Regex.IsMatch(p, @"^(const |volatile )*((un)?signed )?char$|^(const |volatile )*void$");
    static bool IsRecordPointer(string type) => GetPointee(type) is { } p && !p.EndsWith('*') && !Builtin.IsMatch(p);
    static bool IsScalarPointer(string type) => GetPointee(type) is { } p && Builtin.IsMatch(p);
    static bool Is64BitInteger(string type) => Regex.IsMatch(type, @"^(const )?(unsigned )?long( long)?$");

    static readonly Regex IdaName = new(@"^(sub|unk|dword|qword|word|byte|off|loc|stru|flt|dbl|asc|funcs|nullsub)_[0-9A-Fa-f]+$");
    static readonly Regex IdaVariable = new(@"^[av]\d+$");
    static readonly Regex PlaceholderMember = new(@"^(m_)?(field_[0-9A-Fa-f]+|_?unk_?[0-9A-Fa-f]+)$");

    void Add(Loc at, Severity severity, string rule, string message) =>
        findings.Add(new(source, at.Line, at.Col, severity, rule, message));

    /// "Class::member" of a MemberExpr, from the type of its base.
    static string GetMemberName(JsonElement member)
    {
        var baseType = Inner(member).Any() ? GetQualType(Inner(member).First()) : "";
        if (member.TryGetProperty("isArrow", out var arrow) && arrow.GetBoolean())
            baseType = GetPointee(baseType) ?? baseType;
        baseType = Regex.Replace(baseType, @"^(const |volatile |struct |class |union )+", "");
        return $"{baseType}::{Str(member, "name")}";
    }

    string GetFunctionName() => functions.Count > 0 ? Str(functions.Peek(), "mangledName") : "";

    void Check(JsonElement n, Loc at, Loc? begin)
    {
        var kind = Kind(n);
        bool inFunction = functions.Count > 0;
        switch (kind)
        {
            case "FunctionDecl" or "CXXMethodDecl" or "CXXConstructorDecl" or "CXXDestructorDecl" when !HasBody(n):
                ReportLocalDeclaration(at, "prototype of", Str(n, "name"), "decl");
                break;
            case "VarDecl" when Str(n, "storageClass") == "extern":
                ReportLocalDeclaration(at, "extern declaration of", Str(n, "name"), "decl");
                break;
            case "VarDecl" when !inFunction:
                Add(at, Severity.Error, "fakematch", $"global '{Str(n, "name")}' defined in src; data is not split");
                break;
            case "RecordDecl" or "CXXRecordDecl" or "EnumDecl" or "TypedefDecl" or "TypeAliasDecl":
                ReportLocalDeclaration(at, "type", Str(n, "name"), "type");
                break;
            case "FileScopeAsmDecl" when !at.Macro || !at.SpellingFile.EndsWith("include_asm.h"):
            case "GCCAsmStmt" or "MSAsmStmt":
                Add(at, Severity.Error, "fakematch", "inline asm");
                break;
            case "GotoStmt":
                Add(at, Severity.Warn, "fakematch", "goto; keep it only if the asm needs it");
                break;
        }
        if (!inFunction)
            return;
        switch (kind)
        {
            case "VarDecl" or "ParmVarDecl":
                CheckVariable(n, at, kind);
                break;
            case "DeclRefExpr":
                var name = n.TryGetProperty("referencedDecl", out var d) ? Str(d, "name") : "";
                if (IdaName.IsMatch(name))
                    Add(at, Severity.Error, "ida-types", $"IDA auto name '{name}'");
                break;
            case "MemberExpr":
                if (PlaceholderMember.IsMatch(Str(n, "name")))
                    Add(at, Severity.Warn, "ida-types", $"placeholder member '{GetMemberName(n)}'; relay a name");
                if (Inner(n).Any() && Kind(Inner(n).First()) == "CXXThisExpr" && !Inner(n).First().TryGetProperty("implicit", out _))
                    Add(at, Severity.Warn, "style", "explicit this->; use the member directly");
                break;
            case "CStyleCastExpr" or "CXXStaticCastExpr" or "CXXReinterpretCastExpr" or "CXXFunctionalCastExpr" or "CXXConstCastExpr":
                CheckCast(n, at);
                break;
            case "BinaryOperator":
                CheckBinary(n, at);
                break;
            case "ArraySubscriptExpr":
                var arrayBase = Strip(Inner(n).First());
                if (IsExplicitCast(arrayBase) && IsRecordPointer(GetCanonicalType(GetCastOperand(arrayBase))))
                    Add(at, Severity.Error, "raw-offset", "indexes a struct through a cast pointer; use the member");
                break;
            case "ReturnStmt":
                CheckReturn(n, at);
                break;
            case "CXXNullPtrLiteralExpr" when begin is { Macro: true } b && b.SpellingFile.EndsWith("types.h"):
                Add(at, Severity.Warn, "style", "NULL in C++; write nullptr");
                break;
            case "ImplicitCastExpr" when cpp && Str(n, "castKind") == "NullToPointer" && Kind(Strip(Inner(n).First())) == "IntegerLiteral":
                Add(at, Severity.Warn, "style", "0 as a null pointer; write nullptr");
                break;
        }
    }

    void CheckVariable(JsonElement n, Loc at, string kind)
    {
        var name = Str(n, "name");
        var type = GetQualType(n);
        if (IdaVariable.IsMatch(name) && kind == "VarDecl")
            Add(at, Severity.Error, "ida-types", $"Hex-Rays variable name '{name}'; name it for what it holds");
        else if (IdaVariable.IsMatch(name))
            Add(at, Severity.Warn, "ida-types", $"parameter '{name}' of '{GetFunctionName()}' has no name in the header; add a proto relay row");
        if (kind == "ParmVarDecl" && name is "this" or "_this" or "this_" or "self")
            Add(at, Severity.Error, "ida-types", $"explicit '{name}' parameter; make it a member function");
        if (type.Contains("volatile"))
            Add(at, Severity.Error, "fakematch", $"volatile variable '{name}'");
        if (Str(n, "storageClass") == "register")
            Add(at, Severity.Error, "fakematch", $"register variable '{name}'");
        if (cpp && Regex.IsMatch(type, @"\b(struct|class|union) "))
            Add(at, Severity.Warn, "style", $"'{type}': struct keyword on a C++ type");
        if (kind == "VarDecl" && n.TryGetProperty("init", out _) && Inner(n).LastOrDefault() is { ValueKind: JsonValueKind.Object } init
            && GetPlaceholder(init) is { } p)
            locals[Str(n, "id")] = p;
    }

    void CheckCast(JsonElement n, Loc at)
    {
        var castKind = Str(n, "castKind");
        var to = GetCanonicalType(n);
        var operand = GetCastOperand(n);
        var from = GetCanonicalType(operand);
        if (castKind == "ToVoid" && Kind(operand) is "DeclRefExpr" or "MemberExpr")
        {
            Add(at, Severity.Error, "fakematch", "dummy use (void)x");
            return;
        }
        if (to.Contains("volatile"))
            Add(at, Severity.Error, "fakematch", "cast to a volatile type");
        if (castKind == "NoOp" && to == from && to != "")
            Add(at, Severity.Error, "style", $"useless cast to '{GetQualType(n)}'");
        if (cpp && Regex.IsMatch(GetQualType(n), @"\b(struct|class|union) "))
            Add(at, Severity.Warn, "style", $"'{GetQualType(n)}': struct keyword on a C++ type");
        if (GetPointee(to) is not null && !IsBytePointer(to) && IsByteOffset(operand))
            Add(at, Severity.Error, "raw-offset", $"'{GetQualType(n)}' built from a byte offset; use the member");
        else if (IsScalarPointer(to) && !IsBytePointer(to) && IsRecordPointer(from))
            Add(at, Severity.Error, "raw-offset", $"struct '{from}' read as '{to}'; use the member");
        if (castKind == "BitCast" && IsRecordPointer(to) && IsRecordPointer(from) && Kind(operand) == "CXXThisExpr")
            Add(at, Severity.Warn, "raw-offset", $"this cast to unrelated '{GetQualType(n)}'; wrong class in a header, add a type relay row");
        else if (castKind == "BitCast" && IsRecordPointer(to) && IsRecordPointer(from))
            Add(at, Severity.Warn, "raw-offset", $"'{from}' cast to unrelated '{to}'; wrong type in a header, add a type relay row");
        if (castKind != "IntegralToPointer" && GetPointee(to) is not null && !IsBytePointer(to) && GetPlaceholderMember(operand) is { } hit
            && GetDecayedType(from).Replace("const ", "") != to.Replace("const ", ""))
        {
            bool known = baseline.Contains($"{GetFunctionName()}\t{hit.Path}\t{GetQualType(n)}");
            Add(at, known ? Severity.Warn : Severity.Error, "placeholder-cast",
                $"'{hit.Path}' cast to '{GetQualType(n)}' in '{GetFunctionName()}'; type '{hit.Relay}' ({GetQualType(hit.Member)}) in the header, add a member relay row");
        }
        if (castKind == "IntegralToPointer")
            CheckIntegerToPointer(operand, at, GetQualType(n));
        else if (castKind == "PointerToIntegral")
            Add(at, Severity.Warn, "raw-offset", $"pointer cast to '{GetQualType(n)}' in '{GetFunctionName()}'; a placeholder integer type, relay proto or member");
    }

    /// A placeholder member a cast reads; Member is the one a relay row types, named Relay.
    record PlaceholderAccess(JsonElement Member, string Path, string Relay);

    static readonly Regex PlaceholderUnion = new(@"_[0-9A-Fa-f]+_u$|^_[0-9A-F]{32}$");
    static readonly Regex ByteArray = new(@"^(const )?((un)?signed )?char ?\[\d+\]$");

    static string GetDecayedType(string type) => Regex.Replace(type, @"^(.*?) ?\[\d+\]$", "$1 *");

    /// The placeholder member a cast operand reads, indexes or takes the address of: an unk<hex> member, a byte
    /// array, or a member of a generated b/w/f/q union.
    PlaceholderAccess? GetPlaceholderMember(JsonElement n)
    {
        n = Strip(n);
        var access = n;
        if (Kind(n) == "UnaryOperator" && Str(n, "opcode") == "&")
            n = access = Strip(Inner(n).First());
        else if (Kind(n) == "BinaryOperator" && Str(n, "opcode") is "+" or "-")
            n = access = Inner(n).Select(Strip).FirstOrDefault(s => Regex.IsMatch(GetCanonicalType(s), @"[*\]]$"));
        if (n.ValueKind == JsonValueKind.Undefined)
            return null;
        for (var e = n; ; e = Strip(Inner(e).First()))
        {
            if (Kind(e) == "MemberExpr")
            {
                var owner = GetMemberName(e);
                var ownerType = owner[..owner.LastIndexOf("::")];
                bool inUnion = PlaceholderUnion.IsMatch(ownerType);
                if (!inUnion && !PlaceholderMember.IsMatch(Str(e, "name")) && !ByteArray.IsMatch(GetCanonicalType(e)))
                    return null;
                var baseExpr = Strip(Inner(e).First());
                var relayed = inUnion && Kind(baseExpr) == "MemberExpr" ? baseExpr : e;
                return new(relayed, DescribeAccess(access), GetMemberName(relayed));
            }
            if (Kind(e) != "ArraySubscriptExpr")
                return null;
        }
    }

    /// "Struct::member.sub[3]" of a member and subscript chain.
    static string DescribeAccess(JsonElement n)
    {
        n = Strip(n);
        switch (Kind(n))
        {
            case "MemberExpr":
                var baseExpr = Strip(Inner(n).First());
                bool dot = !(n.TryGetProperty("isArrow", out var arrow) && arrow.GetBoolean());
                return dot && Kind(baseExpr) is "MemberExpr" or "ArraySubscriptExpr" ? $"{DescribeAccess(baseExpr)}.{Str(n, "name")}" : GetMemberName(n);
            case "ArraySubscriptExpr":
                var index = Strip(Inner(n).Last());
                return $"{DescribeAccess(Inner(n).First())}[{(Kind(index) == "IntegerLiteral" ? Str(index, "value") : "i")}]";
        }
        return "?";
    }

    void CheckIntegerToPointer(JsonElement operand, Loc at, string to)
    {
        if (Kind(operand) == "IntegerLiteral")
        {
            if (Str(operand, "value") != "0")
                ReportPlaceholder(new("proto", GetFunctionName(), "integer literal"), at, to);
            return;
        }
        if (GetPlaceholder(operand) is { } p)
            ReportPlaceholder(p, at, to);
        else
            Add(at, Severity.Error, "raw-offset", $"integer cast to '{to}'; give the value its pointer type");
    }

    /// A declaration that belongs in a unit header; a warning once a relay row names it.
    void ReportLocalDeclaration(Loc at, string what, string name, string relayKind)
    {
        bool listed = relayed.Contains(name);
        Add(at, listed ? Severity.Warn : Severity.Error, "fakematch",
            $"{what} '{name}' in src; it belongs in the unit header, {(listed ? "relayed" : $"add a {relayKind} relay row")}");
    }

    void ReportPlaceholder(Placeholder p, Loc at, string to)
    {
        bool listed = relayed.Contains(p.Name);
        Add(at, listed ? Severity.Warn : Severity.Error, "raw-offset",
            $"{p.What} '{p.Name}' used as '{to}'; placeholder type, {(listed ? "relayed" : $"add a {p.Kind} relay row")}");
    }

    /// The placeholder an integer expression comes from: a 64-bit member, call result or parameter, a local
    /// initialized from one, or one of those plus an offset.
    Placeholder? GetPlaceholder(JsonElement n)
    {
        n = Strip(n);
        if (IsExplicitCast(n) && GetPointee(GetCanonicalType(n)) is null)
            return GetPlaceholder(GetCastOperand(n));
        if (!Is64BitInteger(GetCanonicalType(n)))
            return null;
        switch (Kind(n))
        {
            case "MemberExpr":
                return new("member", GetMemberName(n), "s64 member");
            case "CallExpr" or "CXXMemberCallExpr":
                var callee = Inner(n).Select(Strip).FirstOrDefault();
                var name = Kind(callee) == "MemberExpr" ? GetMemberName(callee)
                         : callee.TryGetProperty("referencedDecl", out var d) ? Str(d, "name") : "";
                return new("proto", name, "s64 return of");
            case "DeclRefExpr" when n.TryGetProperty("referencedDecl", out var r):
                if (Kind(r) == "ParmVarDecl")
                    return new("proto", GetFunctionName(), $"s64 parameter '{Str(r, "name")}' of");
                return locals.GetValueOrDefault(Str(r, "id"));
            case "BinaryOperator" when Str(n, "opcode") is "+" or "-":
                return Inner(n).Select(GetPlaceholder).FirstOrDefault(p => p is not null);
        }
        return null;
    }

    /// p + N where p is a byte pointer cast from a struct pointer, or any byte pointer when cast back to a typed one.
    static bool IsByteOffset(JsonElement n)
    {
        n = Strip(n);
        if (Kind(n) != "BinaryOperator" || Str(n, "opcode") is not ("+" or "-"))
            return false;
        return Inner(n).Any(c => IsBytePointer(GetCanonicalType(c)));
    }

    void CheckBinary(JsonElement n, Loc at)
    {
        var op = Str(n, "opcode");
        var sides = Inner(n).Select(Strip).ToList();
        if (sides.Count != 2)
            return;
        if (op is "+" or "-" && sides.Any(s => IsExplicitCast(s) && IsBytePointer(GetCanonicalType(s)) && IsRecordPointer(GetCanonicalType(GetCastOperand(s)))))
            Add(at, Severity.Error, "raw-offset", "byte offset into a struct; use the member");
        if (op == "=" && GetKey(sides[0]) is { } left && left == GetKey(sides[1]))
            Add(at, Severity.Error, "fakematch", "self assignment");
    }

    /// Identity of a variable or this-member reference, for the self-assignment check.
    static string? GetKey(JsonElement n) => Kind(n) switch
    {
        "DeclRefExpr" when n.TryGetProperty("referencedDecl", out var d) => d.TryGetProperty("id", out var id) ? id.GetString() : null,
        "MemberExpr" when Inner(n).Any() && GetKey(Strip(Inner(n).First())) is { } b => b + "." + Str(n, "name"),
        "MemberExpr" when Inner(n).Any() && Kind(Strip(Inner(n).First())) == "CXXThisExpr" => "this." + Str(n, "name"),
        _ => null,
    };

    void CheckReturn(JsonElement n, Loc at)
    {
        if (functions.Count == 0 || !Regex.IsMatch(GetQualType(functions.Peek()) + GetCanonicalType(functions.Peek()), @"^(bool|_Bool) \("))
            return;
        var value = Inner(n).FirstOrDefault();
        if (value.ValueKind == JsonValueKind.Undefined || Kind(value) != "ImplicitCastExpr" || Str(value, "castKind") != "IntegralToBoolean")
            return;
        var literal = Strip(value);
        if (Kind(literal) == "IntegerLiteral" && !IsFromMacro(literal))
            Add(at, Severity.Warn, "style", $"returns {Str(literal, "value")} from a bool function; write true or false");
    }

    static bool IsFromMacro(JsonElement n) =>
        n.TryGetProperty("range", out var r) && r.TryGetProperty("begin", out var b) && b.TryGetProperty("spellingLoc", out _);
}

// Contributor tool for a plain clone: what is left per unit, claims, and relay row checks (configure.cs publishes it
// as tools/bin/contrib). Run from the repo root; todo needs the split, the checks need only the tracked files.
//     contrib todo [--out FILE] [--min N]      per unit: functions, in C, NON_MATCHING, asm left, insns left,
//                                              claim; writes markdown (default stdout)
//     contrib claims check                     claims.tsv rows: unit exists, not claimed twice, not expired
//     contrib claims expired [--today D]       claims past their expiry (yyyy-mm-dd), one unit per line
//     contrib claims units                     unit names under a live claim
//     contrib relay check FILE...              relay rows: 5 columns (kind name current proposed evidence),
//                                              kind known, evidence given, function name in symbol_addrs.txt,
//                                              signatures.tsv or include/
#:property PublishAot=true
#:property InvariantGlobalization=true
#:property Nullable=enable

using System.Globalization;
using System.Text;
using System.Text.RegularExpressions;

try
{
    return args switch
    {
        ["todo", .. var rest] => Todo.Run(rest),
        ["claims", "check"] => Claims.Check(),
        ["claims", "expired", .. var rest] => Claims.PrintExpired(rest),
        ["claims", "units"] => Claims.PrintLive(),
        ["relay", "check", .. var files] when files.Length > 0 => Relay.Check(files),
        _ => Usage(),
    };
}
catch (ToolException e)
{
    Console.Error.WriteLine($"contrib: {e.Message}");
    return 1;
}

static int Usage()
{
    Console.Error.WriteLine("usage: contrib todo [--out FILE] [--min N] | claims check|expired|units | relay check FILE...");
    return 2;
}

sealed class ToolException(string message) : Exception(message);

/// One unit of config/splat.yaml with its functions from asm/unit_functions.txt.
sealed record Unit(string Name, string Lang, List<string> Files);

static class Repo
{
    public const string ClaimsPath = "config/claims.tsv";

    /// Unit name to language ("c" or "cpp") from config/splat.yaml.
    public static Dictionary<string, string> ReadUnitLangs()
    {
        var lang = new Dictionary<string, string>();
        foreach (Match m in Regex.Matches(File.ReadAllText("config/splat.yaml"), @"type: asmtu, name: ([^,}]+)(?:, lang: (\w+))?"))
            lang[m.Groups[1].Value.Trim()] = m.Groups[2].Success ? m.Groups[2].Value : "c";
        return lang;
    }

    public static List<Unit> ReadUnits()
    {
        if (!File.Exists("asm/unit_functions.txt"))
            throw new ToolException($"{nameof(ReadUnits)}: no asm/unit_functions.txt; run dotnet configure.cs first");
        var lang = ReadUnitLangs();
        return File.ReadLines("asm/unit_functions.txt").Select(l => l.Split(' '))
            .Select(w => new Unit(w[0], lang.GetValueOrDefault(w[0], "c"), w[1..].ToList())).ToList();
    }

    public static string GetSourcePath(Unit u) => $"src/{u.Name}.{(u.Lang == "cpp" ? "cpp" : "c")}";

    /// Instruction count of a split function: lines with an address comment.
    public static int CountInsns(string unit, string file)
    {
        var path = $"asm/nonmatchings/{unit}/{file}.s";
        return File.Exists(path) ? File.ReadLines(path).Count(l => l.StartsWith("    /* ", StringComparison.Ordinal)) : 0;
    }
}

/// config/claims.tsv: unit, owner (GitHub login), claimed (yyyy-mm-dd), expires (yyyy-mm-dd), pr (number or -).
sealed record Claim(string Unit, string Owner, DateOnly Claimed, DateOnly Expires, string Pr, int Line);

static class Claims
{
    public static List<Claim> Read()
    {
        var list = new List<Claim>();
        if (!File.Exists(Repo.ClaimsPath))
            return list;
        int n = 0;
        foreach (var line in File.ReadLines(Repo.ClaimsPath))
        {
            n++;
            if (line.Length == 0 || line.StartsWith('#') || line.StartsWith("unit\t", StringComparison.Ordinal))
                continue;
            var c = line.Split('\t');
            if (c.Length != 5 || !TryDate(c[2], out var claimed) || !TryDate(c[3], out var expires))
                throw new ToolException($"{nameof(Read)}: {Repo.ClaimsPath}:{n}: want unit, owner, claimed, expires, pr");
            list.Add(new(c[0], c[1], claimed, expires, c[4], n));
        }
        return list;
    }

    static bool TryDate(string s, out DateOnly d) =>
        DateOnly.TryParseExact(s, "yyyy-MM-dd", CultureInfo.InvariantCulture, DateTimeStyles.None, out d);

    static DateOnly GetToday(string[] a)
    {
        int i = Array.IndexOf(a, "--today");
        if (i < 0)
            return DateOnly.FromDateTime(DateTime.UtcNow);
        return TryDate(a[i + 1], out var d) ? d : throw new ToolException($"{nameof(GetToday)}: bad date {a[i + 1]}");
    }

    public static int Check()
    {
        var units = Repo.ReadUnitLangs().Keys.ToHashSet();
        var today = DateOnly.FromDateTime(DateTime.UtcNow);
        int errors = 0;
        var seen = new Dictionary<string, Claim>();
        foreach (var c in Read())
        {
            string at = $"{Repo.ClaimsPath}:{c.Line}";
            if (!units.Contains(c.Unit))
                errors += Report($"{at}: no unit {c.Unit}");
            if (seen.TryGetValue(c.Unit, out var first))
                errors += Report($"{at}: {c.Unit} already claimed by {first.Owner} (line {first.Line})");
            seen.TryAdd(c.Unit, c);
            if (c.Expires < c.Claimed || c.Expires.DayNumber - c.Claimed.DayNumber > 60)
                errors += Report($"{at}: expiry must be within 60 days of the claim");
            if (c.Expires < today)
                Console.WriteLine($"{at}: warning: {c.Unit} expired {c.Expires:yyyy-MM-dd}");
        }
        Console.WriteLine($"{seen.Count} claims, {errors} errors");
        return errors == 0 ? 0 : 1;
    }

    static int Report(string message)
    {
        Console.WriteLine(message);
        return 1;
    }

    public static int PrintExpired(string[] a)
    {
        var today = GetToday(a);
        foreach (var c in Read().Where(c => c.Expires < today))
            Console.WriteLine($"{c.Unit}\t{c.Owner}\t{c.Expires:yyyy-MM-dd}");
        return 0;
    }

    public static int PrintLive()
    {
        var today = DateOnly.FromDateTime(DateTime.UtcNow);
        foreach (var c in Read().Where(c => c.Expires >= today))
            Console.WriteLine(c.Unit);
        return 0;
    }
}

static partial class Todo
{
    [GeneratedRegex(@"^INCLUDE_ASM\((\w+)\);", RegexOptions.Multiline)]
    private static partial Regex IncludeAsm();

    [GeneratedRegex(@"^#ifdef NON_MATCHING\s*\n// (\d+)/(\d+) words differ", RegexOptions.Multiline)]
    private static partial Regex NonMatching();

    sealed record Row(string Unit, int Funcs, int Asm, int NonMatching, int InsnsLeft, string Claim);

    public static int Run(string[] a)
    {
        int min = a.Contains("--min") ? int.Parse(a[Array.IndexOf(a, "--min") + 1]) : 1;
        string? outPath = a.Contains("--out") ? a[Array.IndexOf(a, "--out") + 1] : null;
        var claims = Claims.Read().ToDictionary(c => c.Unit, c => $"{c.Owner} until {c.Expires:yyyy-MM-dd}");
        var rows = new List<Row>();
        foreach (var u in Repo.ReadUnits())
        {
            var text = File.Exists(Repo.GetSourcePath(u)) ? File.ReadAllText(Repo.GetSourcePath(u)) : "";
            // an INCLUDE_ASM under #else of NON_MATCHING counts as a nonmatch, not as asm left
            var asm = IncludeAsm().Matches(text).Select(m => m.Groups[1].Value).ToList();
            int nonMatching = NonMatching().Matches(text).Count;
            int insns = asm.Sum(f => Repo.CountInsns(u.Name, f));
            rows.Add(new(u.Name, u.Files.Count, asm.Count - nonMatching, nonMatching, insns, claims.GetValueOrDefault(u.Name, "-")));
        }
        var sb = new StringBuilder();
        int funcs = rows.Sum(r => r.Funcs), left = rows.Sum(r => r.Asm), nm = rows.Sum(r => r.NonMatching);
        sb.Append($"# Progress\n\n{funcs - left - nm} of {funcs} functions in matching C, {nm} NON_MATCHING, {left} asm. ");
        sb.Append($"{rows.Count(r => r.Asm == 0 && r.NonMatching == 0)} of {rows.Count} units done.\n\n");
        sb.Append("Units with work left, fewest instructions first. Claim a unit in config/claims.tsv before you start.\n\n");
        sb.Append("| unit | functions | asm | NON_MATCHING | insns left | claim |\n| --- | ---: | ---: | ---: | ---: | --- |\n");
        foreach (var r in rows.Where(r => r.Asm + r.NonMatching >= min).OrderBy(r => r.InsnsLeft).ThenBy(r => r.Unit, StringComparer.Ordinal))
            sb.Append($"| {r.Unit} | {r.Funcs} | {r.Asm} | {r.NonMatching} | {r.InsnsLeft} | {r.Claim} |\n");
        if (outPath is null)
            Console.Write(sb);
        else
            File.WriteAllText(outPath, sb.ToString());
        return 0;
    }
}

static partial class Relay
{
    static readonly HashSet<string> Kinds = ["proto", "member", "type", "decl", "func", "name"];

    public static int Check(string[] files)
    {
        var symbols = GetFunctionNames();
        var declared = GetDeclaredNames();
        int errors = 0, rows = 0;
        foreach (var file in files)
        {
            int n = 0;
            foreach (var line in File.ReadLines(file))
            {
                n++;
                if (line.Length == 0 || line.StartsWith('#') || line.StartsWith("kind\t", StringComparison.Ordinal))
                    continue;
                rows++;
                var c = line.Split('\t');
                string at = $"{file}:{n}";
                if (c.Length != 5)
                    errors += Report($"{at}: {c.Length} columns, want kind, name, current, proposed, evidence");
                else if (!Kinds.Contains(c[0]))
                    errors += Report($"{at}: kind {c[0]} is not one of {string.Join(' ', Kinds)}");
                else if (c[4].Length < 10)
                    errors += Report($"{at}: evidence must name the instructions or callers that show the change");
                else if (c[0] is "proto" or "func" or "name" && !symbols.Contains(c[1]) && !declared.Contains(GetLastComponent(c[1])))
                    errors += Report($"{at}: {c[1]} is not in config/symbol_addrs.txt or include/");
            }
        }
        Console.WriteLine($"{rows} rows, {errors} errors");
        return errors == 0 ? 0 : 1;
    }

    static int Report(string message)
    {
        Console.WriteLine(message);
        return 1;
    }

    /// Symbol names, and the qualified and last-component names of config/signatures.tsv, as lint prints them.
    static HashSet<string> GetFunctionNames()
    {
        var names = File.ReadLines("config/symbol_addrs.txt").Select(l => l[..l.IndexOf(' ')]).ToHashSet();
        foreach (var line in File.ReadLines("config/signatures.tsv"))
        {
            var proto = line.Split('\t')[2];
            int paren = proto.IndexOf('(');
            if (paren >= 0)
                AddQualified(names, proto[..paren].Split(' ')[^1].TrimStart('*', '&'));
            if (DeclaredName().Match(proto) is { Success: true } m)
                AddQualified(names, m.Value);
        }
        return names;
    }

    /// Unqualified names of the functions declared in include/, for virtuals that have no address.
    static HashSet<string> GetDeclaredNames()
    {
        var names = new HashSet<string>();
        foreach (var header in Directory.EnumerateFiles("include", "*.h", SearchOption.AllDirectories))
            foreach (Match m in DeclaredName().Matches(File.ReadAllText(header)))
                names.Add(GetLastComponent(m.Value));
        return names;
    }

    static string GetLastComponent(string name) => name[(name.LastIndexOf("::", StringComparison.Ordinal) + 1)..].TrimStart(':');

    static void AddQualified(HashSet<string> names, string qualified)
    {
        names.Add(qualified);
        names.Add(GetLastComponent(qualified));
    }

    /// The first name followed by its parameter list; skips the parentheses of a function pointer return type.
    [GeneratedRegex(@"(?:\w+::)*~?\w+(?=\()")]
    private static partial Regex DeclaredName();
}

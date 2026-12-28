// Progress report and site (configure.cs publishes it as tools/bin/progress). Run from the repo root after ninja.
//
//     progress report [OUTDIR]     runs objdiff-cli on objdiff.json, then sorts every function into a tier and writes
//                                  OUTDIR (build/progress) report.json, the objdiff report with credit for matched
//                                  functions only, and tiers.json; prints the category table
//     progress site [OUTDIR] [--report DIR] [--history FILE] [--repo URL] [--commit SHA] [--date ISO]
//                                  the static site in OUTDIR (build/site): index.html, units.json, history.json
//                                  (FILE with this commit added), report.json and badges/*.json
//
// Tiers: matched (C in the normal build and the unit's check in build/unit passed), draft (INCLUDE_ASM in the normal
// build with a C body behind #ifdef NON_MATCHING) and asm (INCLUDE_ASM only). objdiff's own scores cannot tell them
// apart: its base object holds the INCLUDE_ASM fallbacks, so it scores nearly everything as matched.
#:property PublishAot=true
#:property Nullable=enable

using System.Diagnostics;
using System.Globalization;
using System.Net;
using System.Security.Cryptography;
using System.Text;
using System.Text.Encodings.Web;
using System.Text.Json;
using System.Text.Json.Nodes;
using System.Text.RegularExpressions;

try
{
    var rest = args.Skip(1).ToArray();
    return (args.Length > 0 ? args[0] : "") switch
    {
        "report" => Report.Run(rest),
        "site" => Site.Run(rest),
        _ => Usage(),
    };
}
catch (ProgressException e)
{
    Console.Error.WriteLine(e.Message);
    return 1;
}

static int Usage()
{
    Console.Error.WriteLine("usage: progress report [OUTDIR]\n" +
                            "       progress site [OUTDIR] [--report DIR] [--history FILE] [--repo URL] [--commit SHA] [--date ISO]");
    return 2;
}

class ProgressException(string message) : Exception(message);

enum Tier { Matched, Draft, Asm }

/// Functions and code bytes of each tier.
class Counts
{
    public long[] Functions = new long[3];
    public long[] Bytes = new long[3];

    public void Add(Tier tier, long size)
    {
        Functions[(int)tier]++;
        Bytes[(int)tier] += size;
    }

    public void Add(Counts other)
    {
        for (int i = 0; i < 3; i++)
        {
            Functions[i] += other.Functions[i];
            Bytes[i] += other.Bytes[i];
        }
    }

    public long TotalFunctions => Functions.Sum();
    public long TotalBytes => Bytes.Sum();

    public JsonObject ToJson() => new()
    {
        ["matched_functions"] = Functions[0], ["draft_functions"] = Functions[1], ["asm_functions"] = Functions[2],
        ["matched_code"] = Bytes[0], ["draft_code"] = Bytes[1], ["asm_code"] = Bytes[2],
        ["total_functions"] = TotalFunctions, ["total_code"] = TotalBytes,
    };

    public static Counts FromJson(JsonNode node)
    {
        var c = new Counts();
        string[] names = ["matched", "draft", "asm"];
        for (int i = 0; i < 3; i++)
        {
            c.Functions[i] = (long)node[$"{names[i]}_functions"]!;
            c.Bytes[i] = (long)node[$"{names[i]}_code"]!;
        }
        return c;
    }
}

static partial class Source
{
    [GeneratedRegex(@"^\s*INCLUDE_ASM\((\w+)\)")]
    private static partial Regex IncludeAsm();

    [GeneratedRegex(@"^\s*#\s*(ifdef|ifndef|if|elif|else|endif)\b\s*(\w*)")]
    private static partial Regex Directive();

    /// The INCLUDE_ASM functions the normal build (NON_MATCHING undefined) takes, each with whether a NON_MATCHING
    /// draft surrounds it.
    public static Dictionary<string, bool> ReadAsm(string path)
    {
        var asm = new Dictionary<string, bool>();
        // per open #if: whether its current branch is taken without NON_MATCHING, and whether it tests NON_MATCHING
        var stack = new List<(bool Taken, bool NonMatching)>();
        int number = 0;
        foreach (var line in File.ReadLines(path))
        {
            number++;
            var d = Directive().Match(line);
            if (d.Success)
            {
                bool nonMatching = d.Groups[2].Value == "NON_MATCHING";
                switch (d.Groups[1].Value)
                {
                    case "ifdef":
                        stack.Add((!nonMatching, nonMatching));
                        break;
                    case "ifndef":
                        stack.Add((true, nonMatching));
                        break;
                    case "if":
                        stack.Add((true, false));
                        break;
                    case "elif" or "else" when stack.Count > 0:
                        stack[^1] = (stack[^1].NonMatching ? !stack[^1].Taken : true, stack[^1].NonMatching);
                        break;
                    case "endif" when stack.Count > 0:
                        stack.RemoveAt(stack.Count - 1);
                        break;
                    default:
                        throw new ProgressException($"{path}:{number}: unbalanced #{d.Groups[1].Value}");
                }
                continue;
            }
            var m = IncludeAsm().Match(line);
            if (m.Success && stack.All(f => f.Taken))
                asm[m.Groups[1].Value] = stack.Any(f => f.NonMatching);
        }
        if (stack.Count > 0)
            throw new ProgressException($"{path}: #if without #endif");
        return asm;
    }

    [GeneratedRegex(@"[^A-Za-z0-9_]")]
    private static partial Regex NotWord();

    const int MaxFileName = 200;

    /// The asm file name of a function (Split.GetFileName in nso.cs), the name INCLUDE_ASM takes.
    public static string GetFileName(string name)
    {
        var file = NotWord().Replace(name, "_");
        if (file.Length <= MaxFileName)
            return file;
        var hash = Convert.ToHexStringLower(SHA1.HashData(Encoding.UTF8.GetBytes(name)));
        return $"{file[..(MaxFileName - 9)]}_{hash[..8]}";
    }
}

static class Report
{
    public static int Run(string[] args)
    {
        var outDir = args.Length > 0 ? args[0] : "build/progress";
        Directory.CreateDirectory(outDir);
        var rawPath = Path.Combine(outDir, "objdiff.json");
        RunObjdiff(rawPath);
        var report = JsonNode.Parse(File.ReadAllText(rawPath))!.AsObject();
        var project = JsonNode.Parse(File.ReadAllText("objdiff.json"))!;
        var sources = project["units"]!.AsArray().ToDictionary(u => (string)u!["name"]!, u => (string)u!["base_path"]!);

        var categories = report["categories"]!.AsArray().Select(c => ((string)c!["id"]!, (string)c["name"]!)).ToList();
        var byCategory = categories.ToDictionary(c => c.Item1, _ => new Counts());
        var unitsOut = new JsonArray();
        var failedUnits = new List<string>();
        int objdiffBelow100 = 0;
        foreach (var unit in report["units"]!.AsArray().Select(u => u!.AsObject()))
        {
            var name = (string)unit["name"]!;
            var category = (string)unit["metadata"]!["progress_categories"]![0]!;
            // build/src/<unit>.o -> src/<unit>.c|cpp
            var source = Path.ChangeExtension(Path.GetRelativePath("build", sources[name]), null);
            source = File.Exists(source + ".cpp") ? source + ".cpp" : source + ".c";
            var asm = Source.ReadAsm(source);
            bool checkPassed = File.Exists($"build/unit/{name}.txt");
            if (!checkPassed)
                failedUnits.Add(name);
            var counts = new Counts();
            var functions = new JsonArray();
            foreach (var f in unit["functions"]!.AsArray().Select(f => f!.AsObject()))
            {
                var symbol = (string)f["name"]!;
                long size = long.Parse((string)f["size"]!, CultureInfo.InvariantCulture);
                var tier = asm.TryGetValue(Source.GetFileName(symbol), out var draft)
                    ? draft ? Tier.Draft : Tier.Asm
                    : checkPassed ? Tier.Matched : Tier.Asm;
                if (tier == Tier.Matched && (double?)f["fuzzy_match_percent"] != 100.0)
                    objdiffBelow100++;
                counts.Add(tier, size);
                // only matched functions keep credit
                if (tier == Tier.Matched)
                    f["fuzzy_match_percent"] = 100.0;
                else
                    f.Remove("fuzzy_match_percent");
                functions.Add(new JsonArray(symbol, size, (int)tier));
            }
            SetMeasures(unit["measures"]!.AsObject(), counts, 1);
            RemoveData(unit);
            byCategory[category].Add(counts);
            unitsOut.Add(new JsonObject
            {
                ["name"] = name, ["category"] = category, ["source"] = source,
                ["counts"] = counts.ToJson(), ["functions"] = functions,
            });
        }
        var total = new Counts();
        foreach (var c in byCategory.Values)
            total.Add(c);
        foreach (var c in report["categories"]!.AsArray())
        {
            var id = (string)c!["id"]!;
            SetMeasures(c["measures"]!.AsObject(), byCategory[id], unitsOut.Count(u => (string)u!["category"]! == id));
        }
        SetMeasures(report["measures"]!.AsObject(), total, unitsOut.Count);

        var tiers = new JsonObject
        {
            ["total"] = total.ToJson(),
            ["categories"] = new JsonArray(categories.Select(c => (JsonNode)new JsonObject
            {
                ["id"] = c.Item1, ["name"] = c.Item2,
                ["units"] = unitsOut.Count(u => (string)u!["category"]! == c.Item1),
                ["counts"] = byCategory[c.Item1].ToJson(),
            }).ToArray()),
            ["units"] = unitsOut,
        };
        File.WriteAllText(Path.Combine(outDir, "report.json"), report.ToJsonString());
        File.WriteAllText(Path.Combine(outDir, "tiers.json"), tiers.ToJsonString());

        Console.Write(FormatTable(categories.Select(c => (c.Item2, byCategory[c.Item1])).Append(("Total", total))));
        Console.WriteLine($"{objdiffBelow100} matched functions are below 100% in objdiff (its base object is not the " +
                          "linked code); the unit check matched them");
        if (failedUnits.Count > 0)
        {
            Console.Error.WriteLine($"{failedUnits.Count} units have no passing check in build/unit (run ninja first), " +
                                    $"their C counts as asm: {string.Join(' ', failedUnits.Take(5))}");
            return 1;
        }
        return 0;
    }

    static void RunObjdiff(string output)
    {
        var start = new ProcessStartInfo("tools/bin/objdiff-cli", ["report", "generate", "-p", ".", "-o", output])
        {
            RedirectStandardError = true,
        };
        using var process = Process.Start(start) ?? throw new ProgressException($"{nameof(RunObjdiff)}: cannot start objdiff-cli");
        var log = process.StandardError.ReadToEnd();
        process.WaitForExit();
        if (process.ExitCode != 0)
            throw new ProgressException($"{nameof(RunObjdiff)}: objdiff-cli failed with exit code {process.ExitCode}\n{log}");
    }

    /// objdiff's measures with code credit from the matched tier only; 64-bit counts are strings as objdiff writes them.
    static void SetMeasures(JsonObject m, Counts c, int units)
    {
        double codePercent = Percent(c.Bytes[0], c.TotalBytes);
        m["fuzzy_match_percent"] = codePercent;
        m["total_code"] = c.TotalBytes.ToString(CultureInfo.InvariantCulture);
        m["matched_code"] = c.Bytes[0].ToString(CultureInfo.InvariantCulture);
        m["matched_code_percent"] = codePercent;
        m["total_functions"] = c.TotalFunctions;
        m["matched_functions"] = c.Functions[0];
        m["matched_functions_percent"] = Percent(c.Functions[0], c.TotalFunctions);
        m["total_units"] = units;
        // data is not split: objdiff's 100% of no data is not a measurement
        m.Remove("matched_data_percent");
        m.Remove("complete_data_percent");
    }

    static void RemoveData(JsonObject unit)
    {
        foreach (var s in unit["sections"]?.AsArray() ?? [])
            s!.AsObject().Remove("fuzzy_match_percent");
    }

    public static double Percent(long part, long total) => total == 0 ? 0 : 100.0 * part / total;

    /// The README table: functions and code bytes of each tier per category.
    public static string FormatTable(IEnumerable<(string Name, Counts Counts)> rows)
    {
        var s = new StringBuilder();
        s.AppendLine("| Category | Matched functions | Matched code | Draft functions | Draft code | Asm functions | Asm code |");
        s.AppendLine("|---|---:|---:|---:|---:|---:|---:|");
        foreach (var (name, c) in rows)
        {
            s.Append($"| {name} ");
            for (int i = 0; i < 3; i++)
                s.Append($"| {c.Functions[i]:N0} / {c.TotalFunctions:N0} ({Percent(c.Functions[i], c.TotalFunctions):F2}%) " +
                         $"| {c.Bytes[i]:N0} / {c.TotalBytes:N0} ({Percent(c.Bytes[i], c.TotalBytes):F2}%) ");
            s.AppendLine("|");
        }
        return s.ToString();
    }
}

static class Site
{
    public static int Run(string[] args)
    {
        string outDir = "build/site", reportDir = "build/progress";
        string? historyPath = null, commit = null, date = null;
        var repoEnv = Environment.GetEnvironmentVariable("GITHUB_REPOSITORY");
        string? repo = repoEnv is null ? null : $"{Environment.GetEnvironmentVariable("GITHUB_SERVER_URL") ?? "https://github.com"}/{repoEnv}";
        for (int i = 0; i < args.Length; i++)
        {
            string Next() => ++i < args.Length ? args[i] : throw new ProgressException($"{args[i - 1]} needs a value");
            switch (args[i])
            {
                case "--report": reportDir = Next(); break;
                case "--history": historyPath = Next(); break;
                case "--repo": repo = Next(); break;
                case "--commit": commit = Next(); break;
                case "--date": date = Next(); break;
                default: outDir = args[i]; break;
            }
        }
        var tiersPath = Path.Combine(reportDir, "tiers.json");
        if (!File.Exists(tiersPath))
            throw new ProgressException($"{tiersPath} is missing: run tools/bin/progress report first");
        var tiers = JsonNode.Parse(File.ReadAllText(tiersPath))!;
        commit ??= Git("rev-parse", "HEAD");
        date ??= Git("show", "-s", "--format=%cI", commit);

        var categories = tiers["categories"]!.AsArray()
            .Select(c => (Id: (string)c!["id"]!, Name: (string)c["name"]!, Units: (int)c["units"]!, Counts: Counts.FromJson(c["counts"]!)))
            .Where(c => c.Counts.TotalFunctions > 0).ToList();
        var total = Counts.FromJson(tiers["total"]!);
        var game = categories.First(c => c.Id == "game").Counts;

        var history = historyPath is not null && File.Exists(historyPath)
            ? JsonNode.Parse(File.ReadAllText(historyPath))!.AsArray().Select(e => e!.AsObject()).ToList()
            : [];
        history.RemoveAll(e => (string)e["commit"]! == commit);
        var entry = new JsonObject { ["commit"] = commit, ["date"] = date };
        foreach (var (key, value) in game.ToJson())
            entry[key] = value!.DeepClone();
        entry["all"] = total.ToJson();
        history.Add(entry);
        history.Sort((a, b) => DateTimeOffset.Parse((string)a["date"]!, CultureInfo.InvariantCulture)
                                   .CompareTo(DateTimeOffset.Parse((string)b["date"]!, CultureInfo.InvariantCulture)));

        Directory.CreateDirectory(Path.Combine(outDir, "badges"));
        WriteBadge(outDir, "code", "code", game.Bytes[0], game.TotalBytes);
        WriteBadge(outDir, "functions", "functions", game.Functions[0], game.TotalFunctions);
        foreach (var c in categories.Where(c => c.Id != "game"))
            WriteBadge(outDir, c.Id, c.Name, c.Counts.Bytes[0], c.Counts.TotalBytes);
        WriteBadge(outDir, "total", "all code", total.Bytes[0], total.TotalBytes);
        File.WriteAllText(Path.Combine(outDir, "history.json"),
                          new JsonArray(history.Select(e => e.DeepClone()).ToArray()).ToJsonString(new JsonSerializerOptions { WriteIndented = true, Encoder = JavaScriptEncoder.UnsafeRelaxedJsonEscaping }) + "\n");
        File.Copy(Path.Combine(reportDir, "report.json"), Path.Combine(outDir, "report.json"), true);

        // function lists load on demand: all of them inline would make the page several megabytes
        var units = tiers["units"]!.AsArray();
        var functions = new JsonObject();
        foreach (var u in units)
            functions[(string)u!["name"]!] = u["functions"]!.DeepClone();
        File.WriteAllText(Path.Combine(outDir, "units.json"), functions.ToJsonString());
        File.WriteAllText(Path.Combine(outDir, "index.html"), Render(categories, total, game, history, units, repo, commit, date));
        Console.WriteLine($"wrote {outDir}: game {Report.Percent(game.Bytes[0], game.TotalBytes):F3}% code, " +
                          $"{Report.Percent(game.Functions[0], game.TotalFunctions):F3}% functions, {history.Count} history entries");
        return 0;
    }

    static string Git(params string[] args)
    {
        var start = new ProcessStartInfo("git", args) { RedirectStandardOutput = true };
        using var process = Process.Start(start) ?? throw new ProgressException($"{nameof(Git)}: cannot start git");
        var output = process.StandardOutput.ReadToEnd().Trim();
        process.WaitForExit();
        if (process.ExitCode != 0)
            throw new ProgressException($"{nameof(Git)}: git {string.Join(' ', args)} failed");
        return output;
    }

    /// A shields.io endpoint badge.
    static void WriteBadge(string outDir, string file, string label, long part, long total) =>
        File.WriteAllText(Path.Combine(outDir, "badges", file + ".json"), new JsonObject
        {
            ["schemaVersion"] = 1, ["label"] = label, ["message"] = $"{Report.Percent(part, total):F2}%", ["color"] = "blue",
        }.ToJsonString() + "\n");

    static string E(string s) => WebUtility.HtmlEncode(s);
    static string N(long n) => n.ToString("N0", CultureInfo.InvariantCulture);
    static string P(long part, long total) => Report.Percent(part, total).ToString("F2", CultureInfo.InvariantCulture) + "%";
    static string F(double v) => v.ToString("F1", CultureInfo.InvariantCulture);

    /// A bar of matched, then drafts, on the track that stands for asm.
    static string Bar(long matched, long draft, long total, string title)
    {
        string W(long v) => Report.Percent(v, total).ToString("F3", CultureInfo.InvariantCulture);
        return $"<span class=\"bar\" title=\"{E(title)}\"><span class=\"m\" style=\"width:{W(matched)}%\"></span>" +
               $"<span class=\"d\" style=\"width:{W(draft)}%\"></span></span>";
    }

    static string Cell(long part, long total) => $"<td class=\"num\">{N(part)}<small>{P(part, total)}</small></td>";

    /// Inline SVG of the game percentages over time.
    static string Chart(List<JsonObject> history)
    {
        if (history.Count < 2)
            return "<p class=\"muted\">The chart starts once a second commit is published.</p>";
        const int width = 900, height = 260, left = 44, right = 12, top = 12, bottom = 28;
        var times = history.Select(e => DateTimeOffset.Parse((string)e["date"]!, CultureInfo.InvariantCulture).ToUnixTimeSeconds()).ToList();
        var series = new (string Class, string Label, List<double> Values)[]
        {
            ("code", "code bytes", history.Select(e => Report.Percent((long)e["matched_code"]!, (long)e["total_code"]!)).ToList()),
            ("functions", "functions", history.Select(e => Report.Percent((long)e["matched_functions"]!, (long)e["total_functions"]!)).ToList()),
        };
        double ceiling = Math.Max(10, Math.Ceiling(series.Max(s => s.Values.Max()) / 10) * 10);
        double span = Math.Max(1, times[^1] - times[0]);
        double X(long t) => left + (t - times[0]) / span * (width - left - right);
        double Y(double v) => top + (1 - v / ceiling) * (height - top - bottom);
        var s = new StringBuilder($"<svg class=\"chart\" viewBox=\"0 0 {width} {height}\" role=\"img\" aria-label=\"Game progress over time\">");
        for (double step = 0; step <= ceiling; step += ceiling / 5)
            s.Append($"<line class=\"grid\" x1=\"{left}\" x2=\"{width - right}\" y1=\"{F(Y(step))}\" y2=\"{F(Y(step))}\"/>" +
                     $"<text x=\"{left - 6}\" y=\"{F(Y(step) + 4)}\" text-anchor=\"end\">{step:0}%</text>");
        s.Append($"<text x=\"{F(X(times[0]))}\" y=\"{height - 8}\">{E(((string)history[0]["date"]!)[..10])}</text>");
        s.Append($"<text x=\"{F(X(times[^1]))}\" y=\"{height - 8}\" text-anchor=\"end\">{E(((string)history[^1]["date"]!)[..10])}</text>");
        foreach (var (cls, label, values) in series)
        {
            s.Append($"<polyline class=\"{cls}\" points=\"{string.Join(' ', values.Select((v, i) => $"{F(X(times[i]))},{F(Y(v))}"))}\"/>");
            for (int i = 0; i < values.Count; i++)
                s.Append($"<circle class=\"{cls}\" cx=\"{F(X(times[i]))}\" cy=\"{F(Y(values[i]))}\" r=\"4\">" +
                         $"<title>{E(((string)history[i]["commit"]!)[..8])} {E(((string)history[i]["date"]!)[..10])}: {label} {values[i]:F2}%</title></circle>");
        }
        return s.Append("</svg>").ToString();
    }

    static string Render(List<(string Id, string Name, int Units, Counts Counts)> categories, Counts total, Counts game,
                         List<JsonObject> history, JsonArray units, string? repo, string commit, string date)
    {
        string Link(string path, string text) =>
            repo is null ? E(text) : $"<a href=\"{E(repo)}/blob/{commit}/{E(path)}\">{E(text)}</a>";
        var commitText = repo is null ? E(commit[..12]) : $"<a href=\"{E(repo)}/commit/{commit}\">{E(commit[..12])}</a>";

        var cards = new StringBuilder();
        foreach (var (title, matched, draft, all, unit) in new[]
                 {
                     ("Game code bytes", game.Bytes[0], game.Bytes[1], game.TotalBytes, "bytes"),
                     ("Game functions", game.Functions[0], game.Functions[1], game.TotalFunctions, "functions"),
                 })
            cards.Append($"<div class=\"card\"><h2>{title}</h2><p class=\"big\">{P(matched, all)}</p>" +
                         Bar(matched, draft, all, $"{N(matched)} matched, {N(draft)} drafts") +
                         $"<p class=\"muted\">{N(matched)} / {N(all)} {unit} matched</p></div>");
        long asmFunctions = game.Functions[1] + game.Functions[2];
        cards.Append($"<div class=\"card\"><h2>Game non-matching drafts</h2><p class=\"big\">{N(game.Functions[1])}</p>" +
                     Bar(0, game.Functions[1], asmFunctions, "drafts of the functions still in asm") +
                     $"<p class=\"muted\">of {N(asmFunctions)} functions still in asm ({N(game.Bytes[1])} bytes), credited as none</p></div>");
        cards.Append($"<div class=\"card\"><h2>All code</h2><p class=\"big\">{P(total.Bytes[0], total.TotalBytes)}</p>" +
                     Bar(total.Bytes[0], total.Bytes[1], total.TotalBytes, "game and libraries") +
                     $"<p class=\"muted\">{N(total.Bytes[0])} / {N(total.TotalBytes)} bytes, {N(total.Functions[0])} / {N(total.TotalFunctions)} functions</p></div>");

        var rows = new StringBuilder();
        foreach (var (name, count, c, cls) in categories.Select(c => (c.Name, c.Units, c.Counts, ""))
                                                        .Append(("All code", categories.Sum(c => c.Units), total, " class=\"total\"")))
        {
            rows.Append($"<tr{cls}><td>{E(name)}</td><td class=\"num\">{N(count)}</td>" +
                        $"<td>{Bar(c.Bytes[0], c.Bytes[1], c.TotalBytes, "code bytes: matched, drafts, asm")}</td>");
            for (int i = 0; i < 3; i++)
                rows.Append(Cell(c.Functions[i], c.TotalFunctions)).Append(Cell(c.Bytes[i], c.TotalBytes));
            rows.Append("</tr>");
        }

        var list = new StringBuilder();
        foreach (var u in units.OrderBy(u => (string)u!["name"]!, StringComparer.Ordinal))
        {
            var name = (string)u!["name"]!;
            var c = Counts.FromJson(u["counts"]!);
            double share = Report.Percent(c.Bytes[0], c.TotalBytes);
            list.Append($"<details data-name=\"{E(name)}\" data-category=\"{E((string)u["category"]!)}\" " +
                        $"data-code=\"{share.ToString("F4", CultureInfo.InvariantCulture)}\" data-size=\"{c.TotalBytes}\"><summary>" +
                        $"<span class=\"name\">{E(name)}</span><span>{Bar(c.Bytes[0], c.Bytes[1], c.TotalBytes, "")} {P(c.Bytes[0], c.TotalBytes)}</span>" +
                        $"<span class=\"num\">{N(c.Functions[0])} / {N(c.TotalFunctions)}</span>" +
                        $"<span class=\"num\">{N(c.Functions[1])}</span></summary>" +
                        $"<p>{Link((string)u["source"]!, (string)u["source"]!)}</p><ol class=\"functions\"></ol></details>");
        }
        var options = string.Concat(categories.Select(c => $"<option value=\"{E(c.Id)}\">{E(c.Name)}</option>"));

        return Template
            .Replace("{commit}", commitText)
            .Replace("{date}", E(date))
            .Replace("{docs}", Link("docs/progress.md", "how progress is measured"))
            .Replace("{cards}", cards.ToString())
            .Replace("{chart}", Chart(history))
            .Replace("{categories}", rows.ToString())
            .Replace("{options}", options)
            .Replace("{units}", list.ToString());
    }

    const string Template = """
        <!doctype html>
        <html lang="en">
        <head>
        <meta charset="utf-8">
        <meta name="viewport" content="width=device-width, initial-scale=1">
        <title>Persona 5 Royal (Switch) decompilation progress</title>
        <style>
        :root { color-scheme: light dark; --fg: #191919; --muted: #666666; --border: #d0d7de; --surface: #ffffff;
          --card: #f6f8fa; --accent: #0969da; --matched: #257de0; --draft: #f47230; --functions: #008a17; }
        @media (prefers-color-scheme: dark) { :root { --fg: #efefef; --muted: #9c9c9c; --border: #30363d;
          --surface: #191919; --card: #202124; --accent: #4493f8; --matched: #338ced; --draft: #e76624; --functions: #0aac23; } }
        body { font: 15px/1.5 system-ui, sans-serif; color: var(--fg); background: var(--surface); max-width: 1200px;
          margin: 0 auto; padding: 24px; }
        a { color: var(--accent); }
        h1 { margin: 0 0 4px; font-size: 1.6em; }
        .muted, small { color: var(--muted); }
        small { display: block; font-size: 0.8em; }
        .cards { display: grid; grid-template-columns: repeat(auto-fit, minmax(240px, 1fr)); gap: 16px; margin: 24px 0; }
        .card { border: 1px solid var(--border); border-radius: 8px; padding: 16px; background: var(--card); }
        .card h2 { margin: 0; font-size: 1em; color: var(--muted); font-weight: 500; }
        .big { font-size: 2.2em; font-weight: 600; margin: 4px 0 8px; }
        .card .bar { display: flex; width: 100%; height: 10px; }
        .bar { display: inline-flex; gap: 2px; width: 120px; height: 8px; background: var(--border); border-radius: 4px;
          overflow: hidden; vertical-align: middle; }
        .bar span { display: block; height: 100%; }
        .bar .m { background: var(--matched); }
        .bar .d { background: var(--draft); }
        .key { display: inline-block; width: 10px; height: 10px; border-radius: 2px; vertical-align: baseline; }
        .key.m { background: var(--matched); } .key.f { background: var(--functions); } .key.d { background: var(--draft); } .key.a { background: var(--border); }
        .chart { width: 100%; height: auto; }
        .chart text { fill: var(--muted); font-size: 12px; }
        .chart .grid { stroke: var(--border); stroke-width: 1; }
        .chart polyline { fill: none; stroke-width: 2; stroke-linejoin: round; stroke-linecap: round; }
        .chart circle { stroke: var(--surface); stroke-width: 2; }
        .chart polyline.code { stroke: var(--matched); } .chart circle.code { fill: var(--matched); }
        .chart polyline.functions { stroke: var(--functions); } .chart circle.functions { fill: var(--functions); }
        .table { overflow-x: auto; }
        table { border-collapse: collapse; width: 100%; }
        th, td { text-align: left; padding: 6px 8px; border-bottom: 1px solid var(--border); vertical-align: top; }
        th { font-weight: 600; }
        .total td { font-weight: 600; }
        .num { text-align: right; font-variant-numeric: tabular-nums; white-space: nowrap; }
        .controls { display: flex; gap: 8px; margin: 8px 0; flex-wrap: wrap; }
        input, select { font: inherit; color: inherit; background: var(--card); border: 1px solid var(--border);
          border-radius: 6px; padding: 4px 8px; }
        .units summary, .units .head { display: grid; grid-template-columns: 1fr 190px 130px 70px; gap: 8px;
          padding: 6px 8px; border-bottom: 1px solid var(--border); cursor: pointer; }
        .units .head { font-weight: 600; cursor: default; }
        .units .name { overflow: hidden; text-overflow: ellipsis; white-space: nowrap; }
        .units details > p { margin: 8px 16px; }
        .functions { columns: 2 420px; margin: 0 16px 16px; padding: 0; list-style: none; font: 13px/1.6 ui-monospace, monospace; }
        .functions li { display: flex; justify-content: space-between; gap: 8px; break-inside: avoid; padding-right: 16px; }
        .functions li span:first-child { overflow: hidden; text-overflow: ellipsis; white-space: nowrap; }
        .functions .t0::before { content: "matched "; color: var(--matched); }
        .functions .t1::before { content: "draft "; color: var(--draft); }
        .functions .t2 { color: var(--muted); }
        .functions .t2::before { content: "asm "; }
        </style>
        </head>
        <body>
        <h1>Persona 5 Royal (Switch)</h1>
        <p class="muted">Matching decompilation of <code>main</code>, update v65536 &middot; commit {commit} &middot; {date}</p>
        <p>A function counts as matched only when the normal build takes it from C and the unit check finds its bytes equal
        to the original. Functions still built from split assembly earn nothing, and so do non-matching drafts.
        See {docs}.</p>
        <div class="cards">{cards}</div>
        <h2>Game history</h2>
        <p class="muted"><span class="key m"></span> code bytes &nbsp; <span class="key f"></span> functions</p>
        {chart}
        <h2>Categories</h2>
        <p class="muted"><span class="key m"></span> matched &nbsp; <span class="key d"></span> non-matching draft
        &nbsp; <span class="key a"></span> asm. Each tier is counted on its own: drafts are part of what is still asm.</p>
        <div class="table"><table>
        <thead><tr><th>Category</th><th class="num">Units</th><th>Code bytes</th>
        <th class="num">Matched functions</th><th class="num">Matched bytes</th>
        <th class="num">Draft functions</th><th class="num">Draft bytes</th>
        <th class="num">Asm functions</th><th class="num">Asm bytes</th></tr></thead>
        <tbody>{categories}</tbody>
        </table></div>
        <h2>Units</h2>
        <div class="controls">
        <input id="filter" type="search" placeholder="Filter units" aria-label="Filter units">
        <select id="category" aria-label="Category"><option value="">All categories</option>{options}</select>
        <select id="sort" aria-label="Sort units">
        <option value="name">Sort by name</option>
        <option value="code">Sort by matched share</option>
        <option value="size">Sort by size</option>
        </select>
        </div>
        <div class="units">
        <div class="head"><span>Unit</span><span>Matched code bytes</span><span class="num">Matched functions</span>
        <span class="num">Drafts</span></div>
        <div id="units">{units}</div>
        </div>
        <script>
        const list = document.getElementById("units");
        const filter = document.getElementById("filter");
        const category = document.getElementById("category");
        function apply() {
          const text = filter.value.toLowerCase();
          for (const unit of list.children)
            unit.hidden = !unit.dataset.name.toLowerCase().includes(text) || (category.value && unit.dataset.category !== category.value);
        }
        filter.addEventListener("input", apply);
        category.addEventListener("change", apply);
        document.getElementById("sort").addEventListener("change", (event) => {
          const key = event.target.value;
          const units = [...list.children];
          units.sort(key === "name"
            ? (a, b) => a.dataset.name.localeCompare(b.dataset.name)
            : (a, b) => Number(b.dataset[key]) - Number(a.dataset[key]));
          list.append(...units);
        });
        let functions = null;
        list.addEventListener("toggle", async (event) => {
          const unit = event.target;
          const ol = unit.querySelector("ol");
          if (!unit.open || ol.childElementCount) return;
          functions ??= fetch("units.json").then((r) => r.json());
          for (const [name, size, tier] of (await functions)[unit.dataset.name]) {
            const li = document.createElement("li");
            li.className = "t" + tier;
            li.title = name;
            li.append(Object.assign(document.createElement("span"), { textContent: name }),
                      Object.assign(document.createElement("span"), { className: "num", textContent: size.toLocaleString("en") }));
            ol.append(li);
          }
        }, true);
        </script>
        </body>
        </html>

        """;
}

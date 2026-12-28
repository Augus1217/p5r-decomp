# Contributing

## Setup

You need Linux x86-64 or WSL2, the .NET 11 SDK and your own copy of the game: the `main` NSO from the exefs of
title `01005CA01580E000`, update v65536 (SHA-1 `17d666a1ca7a20d770ec0ae8f0787ebabbe04c65`). Place it at
`orig/main`, then:

```
dotnet configure.cs
tools/bin/ninja
```

configure needs clang 11.1.0 with the frame pointer patch; [building.md](building.md#the-compiler) says how to
build it and point `$P5R_LLVM` at it. `ninja` ends with `text 0x13189f0 bytes match`.

## Find work

`tools/bin/contrib todo --out todo.md` writes a table of the units with work left, fewest instructions first,
with the functions still in asm, the NON_MATCHING drafts and the current claim. Start with small units. One
unit per pull request.

## Claim a unit

A claim is a row in `config/claims.tsv`, added by a pull request (a draft PR with your work can carry it):

```
unit	owner	claimed	expires	pr
app/field/fldWipe	your-github-login	2027-01-05	2027-02-04	-
```

Columns are tab separated, dates are `yyyy-mm-dd`. A claim lasts 30 days by default and at most 60; extend it
by bumping `expires`. The first merged row wins. Expired rows are removed. `tools/bin/contrib claims check` runs
the CI checks (known unit, no second claim, expiry in range). Landing the unit removes its row.

## Match

`src/<unit>.c` or `.cpp` starts as a stub with an `INCLUDE_ASM(name);` line per function. Replace a line with the
C for that function, then:

- `tools/bin/ninja unit-<unit>` compiles the unit and compares each function with the original
  (`N of N functions match` or `MISMATCH <func>`).
- objdiff: open the repo in the objdiff GUI (it reads `objdiff.json`) for a per-instruction diff. The target is
  the original asm, the base is your build of the unit.
- The asm of each function is in `asm/nonmatchings/<unit>/<name>.s`; the prototypes are in the unit header.

When a draft does the same as the original but you can't get the same instructions, keep it behind
`#ifdef NON_MATCHING` with the distance, as [matching.md](matching.md#non_matching) shows. objdiff only sees the
draft while the `#ifdef` is removed. No fakematches: the rules are in [matching.md](matching.md#lint), and
`tools/bin/ninja lint-<unit>` checks them.

## Types

`include/` and the files in `config/` other than `claims.tsv` and `relays.tsv` are generated from the
maintainers' database. Don't edit them: the next regeneration overwrites the change. When a header is wrong
(a member type, a prototype, a missing declaration), add a row to `config/relays.tsv`:

```
kind	name	current	proposed	evidence
```

`kind` is one of `proto`, `member`, `type`, `decl`, `func`, `name`; `name` is the function, member or type as the
lint message prints it; `evidence` names the instructions or callers that show the change. A placeholder
named in a row is a lint warning instead of an error, so a draft that needs the fix can land as NON_MATCHING.
The maintainers apply the rows to the database, regenerate the headers and delete the rows.
`tools/bin/contrib relay check config/relays.tsv` checks the format.

## Pull request checklist

- `tools/bin/ninja` passes (`text 0x13189f0 bytes match`).
- `tools/bin/ninja lint-<unit>` reports no errors.
- Your claim row is removed when the unit is done, or `expires` is current.
- No game code or data: nothing from `orig/`, `asm/` or `build/`, and no pseudocode from a decompiler.

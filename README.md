# Persona 5 Royal (Switch) decompilation

[![Build Status]][actions]
[![code]][progress] [![functions]][progress]

[Build Status]: https://github.com/Megami-Decomps/p5r-decomp/actions/workflows/build.yml/badge.svg
[actions]: https://github.com/Megami-Decomps/p5r-decomp/actions/workflows/build.yml
[code]: https://img.shields.io/endpoint?url=https%3A%2F%2Fmegami-decomps.github.io%2Fp5r-decomp%2Fbadges%2Fcode.json
[functions]: https://img.shields.io/endpoint?url=https%3A%2F%2Fmegami-decomps.github.io%2Fp5r-decomp%2Fbadges%2Ffunctions.json
[progress]: https://megami-decomps.github.io/p5r-decomp/

A work-in-progress matching decompilation of `main` of *Persona 5 Royal* for Nintendo Switch (title
`01005CA01580E000`, update v65536). The C is rebuilt with the original compiler (clang 11.1.0) and checked
against the retail executable byte for byte.

> [!IMPORTANT]
> This repository does not contain or distribute game code or data, and cannot be used to play the game.
> Building needs your own copy: the `main` NSO from the exefs of the game. The asm and build output that
> configure derives from it stay on your machine (`asm/`, `build/`, both ignored by git); never commit or
> share them.

## Status

The code segment (`.text`, 0x13189f0 bytes, 45,558 functions in 2,307 units) builds and links byte-identical
to the original. Functions not decompiled yet are built from assembly split from the original, so a matching
build does not mean the decompilation is done. The read-only and data segments are not split yet.

## Progress

A function counts as matched when the normal build compiles it from C and its bytes equal the original.
Non-matching drafts (C behind `#ifdef NON_MATCHING`) and functions built from split asm earn no credit. The badges
are game code; the [progress site][progress] tracks every category per commit. See
[Reading progress](docs/progress.md) for what counts.

At `47a32c80`, functions and code bytes per tier:

| Category | Matched functions | Matched code | Drafts | Draft code | Asm only | Asm code |
|---|---:|---:|---:|---:|---:|---:|
| Game | 9,485 (29.90%) | 467,704 (2.79%) | 1,885 | 294,700 | 20,348 | 15,985,348 |
| needle | 189 (13.62%) | 8,036 (1.97%) | 63 | 5,696 | 1,136 | 395,184 |
| Bullet | 88 (17.15%) | 3,880 (2.20%) | 21 | 3,868 | 404 | 168,540 |
| NEX | 32 (0.97%) | 232 (0.03%) | 0 | 0 | 3,256 | 809,440 |
| libcurl and zlib | 26 (2.87%) | 164 (0.06%) | 0 | 0 | 881 | 263,848 |
| Pia | 105 (3.11%) | 552 (0.08%) | 0 | 0 | 3,266 | 709,332 |
| CRI | 127 (3.33%) | 612 (0.08%) | 0 | 0 | 3,688 | 727,136 |
| nn::gfx | 0 | 0 | 0 | 0 | 680 | 40,564 |
| All code | 10,052 (22.01%) | 481,180 (2.42%) | 1,969 | 304,264 | 33,659 | 19,099,392 |

## Quickstart

```
# place the main NSO of the exefs at orig/main
dotnet configure.cs
tools/bin/ninja
```

`ninja` fails if the linked code differs from the original.

## Documentation

- [Building](docs/building.md): requirements, configure options, the check, the compiler.
- [Reading progress](docs/progress.md): the matching tiers, categories, the report and the site.
- [Matching](docs/matching.md): match tiers, NON_MATCHING, lint rules.
- [Contributing](docs/contributing.md): finding and claiming work, header fixes, the PR checklist.

## License

[CC0 1.0](LICENSE), except `tools/llvm11_fp.patch` (LLVM's license).

## Acknowledgements

- [objdiff](https://github.com/encounter/objdiff) and the [LLVM project](https://llvm.org).

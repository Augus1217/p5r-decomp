# Reading progress

How progress is measured, and what the last local run measured. CI publishes the same numbers to the
[progress site](https://megami-decomps.github.io/p5r-decomp/).

## What counts

Every function of `.text` is in exactly one tier:

| Tier | In the source | In the normal build | Credit |
|---|---|---|---|
| matched | C, no `INCLUDE_ASM` | compiled from C, and the unit check (`build/unit/<unit>.txt`) found its bytes equal to the original | yes |
| draft | `INCLUDE_ASM` with a C body behind `#ifdef NON_MATCHING` | assembled from the split asm | none |
| asm | `INCLUDE_ASM` only | assembled from the split asm | none |

Functions and code bytes are counted per tier. A short and a long function each count once in the function
count and by size in the byte count, so the function percentage runs well ahead of the byte percentage.

Things that look like progress and do not count:

- **A matching build.** `text.bin` equals the original from the first configure, because every function without C
  is assembled from the original code. The check proves the build is faithful, not that anything is decompiled.
- **A non-matching draft.** It compiles only with `NON_MATCHING` defined; the normal build takes the asm. Drafts
  are reported as a share of what is still asm and are never added to the matched totals.
- **objdiff's own scores.** `objdiff-cli report generate` compares each unit's C object, which still holds the
  `INCLUDE_ASM` fallbacks, with the split asm, so it scores nearly the whole binary as matched (99.99% at
  `47a32c80`). `tools/bin/progress report` keeps objdiff's unit and function list and sizes but replaces its
  credit with the matched tier. Thirteen matched functions score below 100% in objdiff (nine constructors it
  does not pair, four atomics at 90%); the unit check, which links the object at the original addresses, matches
  them.

A unit whose check has not passed (no `build/unit/<unit>.txt`) counts all its functions as asm, and the report
exits 1. Data is not split, so only code is measured.

## Categories

Units get a category from their path in `configure.cs` (`GetCategory`), and objdiff.json lists only categories
that have units, since objdiff reports an empty category as 100%.

| Category | Units | Range |
|---|---|---|
| Game | `app/`, `target/`, `sdk/rocrt` | `0x0..0x10a7314`, except needle and Bullet |
| needle | `lib/needle/`, `lib/needleRenderContext`, `lib/FreelistHeap`, `lib/TlsfHeap` | inside the game range |
| Bullet | `lib/bullet/`, `lib/bt*`, `lib/bulletCompoundShape` and the other Bullet classes at the top of `lib/` | inside the game range |
| NEX | `lib/nex/`, `lib/wslay/` | from `0x10a7314` |
| libcurl and zlib | `lib/curl/`, `lib/zlib/` | |
| Pia | `lib/pia/` | |
| CRI | `lib/cri/` | |
| nn::gfx | `lib/nn/` | up to `0x1316b60` |

The headline numbers and the README badges are the Game category. "All code" is every category together.

## Reports

```sh
tools/bin/ninja                    # the unit checks the report reads
tools/bin/progress report          # build/progress/report.json and tiers.json, prints the table below
tools/bin/progress site            # build/site/
python3 -m http.server -d build/site
```

`build/progress/report.json` is the objdiff report format with matched-tier credit; CI uploads it as the
`p5r_report` artifact for decomp.dev. `build/progress/objdiff.json` is the unmodified objdiff report.
`tiers.json` holds the three tiers per category, per unit and per function.

| Site file | Contents |
|---|---|
| `index.html` | headline, history chart, categories by tier, every unit (function lists load from `units.json`) |
| `history.json` | one entry per published commit: game tiers and the all-code tiers |
| `report.json` | the report the page was rendered from |
| `badges/*.json` | [shields.io endpoint](https://shields.io/badges/endpoint-badge) badges: `code` and `functions` (game), `total` (all code), one per library category by code bytes |

On a push to `main` with the retail executable available, the `Build` workflow fetches the `history.json` the
site serves, renders the site with the new commit added and deploys it to GitHub Pages from a separate job that
holds the only `pages: write` token. Pushes to `main` publish one at a time; a fetch that fails with anything but
404 stops the publish instead of restarting the history.

## Measured at `47a32c80`

`text 0x13189f0 bytes match`; the unit checks pass for all 2,529 units (45,700 sections, 45,680 functions in
the report). 35,628 `INCLUDE_ASM` lines in `src/` equal the draft plus asm functions.

| Category | Matched functions | Matched code | Draft functions | Draft code | Asm functions | Asm code |
|---|---:|---:|---:|---:|---:|---:|
| Game | 9,485 / 31,718 (29.90%) | 467,704 / 16,747,752 (2.79%) | 1,885 (5.94%) | 294,700 (1.76%) | 20,348 (64.15%) | 15,985,348 (95.45%) |
| needle | 189 / 1,388 (13.62%) | 8,036 / 408,916 (1.97%) | 63 (4.54%) | 5,696 (1.39%) | 1,136 (81.84%) | 395,184 (96.64%) |
| Bullet | 88 / 513 (17.15%) | 3,880 / 176,288 (2.20%) | 21 (4.09%) | 3,868 (2.19%) | 404 (78.75%) | 168,540 (95.60%) |
| NEX | 32 / 3,288 (0.97%) | 232 / 809,672 (0.03%) | 0 | 0 | 3,256 (99.03%) | 809,440 (99.97%) |
| libcurl and zlib | 26 / 907 (2.87%) | 164 / 264,012 (0.06%) | 0 | 0 | 881 (97.13%) | 263,848 (99.94%) |
| Pia | 105 / 3,371 (3.11%) | 552 / 709,884 (0.08%) | 0 | 0 | 3,266 (96.89%) | 709,332 (99.92%) |
| CRI | 127 / 3,815 (3.33%) | 612 / 727,748 (0.08%) | 0 | 0 | 3,688 (96.67%) | 727,136 (99.92%) |
| nn::gfx | 0 / 680 | 0 / 40,564 | 0 | 0 | 680 (100%) | 40,564 (100%) |
| All code | 10,052 / 45,680 (22.01%) | 481,180 / 19,884,836 (2.42%) | 1,969 (4.31%) | 304,264 (1.53%) | 33,659 (73.68%) | 19,099,392 (96.05%) |

The matched library functions are mostly the short ones the matching pipeline drafts first, which is why their
byte shares are near zero.

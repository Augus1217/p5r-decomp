# Matching

## Tiers

1. Function: `tools/bin/ninja unit-<unit>` compiles one unit, links it alone and compares each function
   with the original (`MISMATCH <func>: N of M words differ`, or `N of N functions match`). About 0.15 s.
2. Text: `tools/bin/ninja` links every unit and checks the whole `.text`. The md5 of `build/text.bin`
   is `c78d2d75b50ee712d9810530cc952daf`.

A function counts as matched when tier 1 passes for its unit and tier 2 still passes for the tree.

## NON_MATCHING

A draft that compiles to the same behaviour but not the same words stays in the unit behind
`NON_MATCHING`, with the distance in a comment; the default build keeps the original asm:

```c
#ifdef NON_MATCHING
// 1/25 words differ
bool appLocalVisitSave::Save()
{
    ...
}
#else
INCLUDE_ASM(_ZN17appLocalVisitSave4SaveEv);
#endif
```

No fakematches: no raw offsets into typed structs, no dead stores or dummy uses, no inline asm, no
local prototypes. Declarations come from the generated unit headers in `include/`; a wrong declaration
is fixed in the source data the headers are generated from, not in the header.

## Lint

`tools/bin/ninja lint-<unit>` checks one unit, `tools/bin/ninja lint` all of them (also in CI). `tools/lint.cs`
reads clang's AST of the unit with `NON_MATCHING` defined, so the rules see types; only code in the source file
is checked. An error fails the target, a warning is only printed.

| Rule | Error | Warning |
| --- | --- | --- |
| `raw-offset` | byte offset into a struct (`(u8 *)p + N`, `*(T *)((char *)p + N)`), struct read as a scalar pointer, integer cast to a pointer, an unrelayed placeholder used as a pointer | relayed placeholder (s64 member, return or parameter) used as a pointer, pointer cast to an integer, cast between unrelated classes |
| `placeholder-cast` | a placeholder member (`unk<hex>`, a byte array, a member of a generated b/w/f/q union, or an element of one) cast to another pointer type, e.g. `(fldUnit_t *)&pWork->emyInfo.q[18]`; type the member with a relay row | a cast listed in `config/placeholder_casts.tsv` (function, access, type), code from before the rule |
| `ida-types` | `__int64`, `_DWORD`, `LODWORD`, `__fastcall` and the like, `a1`/`v12` locals, an explicit `this` parameter, `sub_`/`dword_`/`off_` names | `a0` parameter names from the header, `field_<hex>`/`unk<hex>` members |
| `fakematch` | inline asm, volatile, dead stores, `(void)x`, self assignment, prototypes, externs and types defined in src, `#pragma`, `register` | `goto`; a relayed declaration still in src |
| `style` | useless cast | `NULL` or `0` for a pointer in C++, `0`/`1` returned from a bool function, explicit `this->`, `struct` on a C++ type |

A placeholder comes from the maintainers' database (an `s64` member that holds a pointer, an `s64` return). Its uses
stay errors until a row in `config/relays.tsv` (kind, name, current, proposed, evidence; name as in the message)
asks for the fix; then they are warnings until the regenerated header has the real type.

## Workflow

Work is claimed by whole units (`config/claims.tsv`, [contributing.md](contributing.md)), so two people never
edit the same file. A unit lands when its unit check and lint pass and the full `.text` check still passes.

Similar functions (the same code under another name, or the same template instance) often share a body: after
matching one, try the same C on the others, so one match can land many functions.

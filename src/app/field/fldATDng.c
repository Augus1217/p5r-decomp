#include "include_asm.h"
#include "app/field/fldATDng.h"

INCLUDE_ASM(fldATDngCheckAreaChangePartsNo);
bool fldLocalCheckKind204(u16 kind)
{
    return kind == 204;
}

s32 fldLocalCheckKind160(u16 kind)
{
    return (kind & 0xFFFE) == 160;
}

INCLUDE_ASM(fldLocalNop_0);
INCLUDE_ASM(fldATDngTBoxCreate);
INCLUDE_ASM(j_gfdMemFree_5);
INCLUDE_ASM(appResrcGetTboxModelId);

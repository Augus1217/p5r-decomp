#include "include_asm.h"
#include "app/field/fldATDng.h"

INCLUDE_ASM(fldATDngCheckAreaChangePartsNo);
#ifdef NON_MATCHING
// 2/4 words differ
bool fldLocalCheckKind204(u16 kind)
{
    return kind == 204;
}
#else
INCLUDE_ASM(fldLocalCheckKind204);
#endif

#ifdef NON_MATCHING
// 2/4 words differ
s32 fldLocalCheckKind160(u16 kind)
{
    return (kind & 0xFFFE) == 160;
}
#else
INCLUDE_ASM(fldLocalCheckKind160);
#endif

INCLUDE_ASM(fldLocalNop_0);
INCLUDE_ASM(fldATDngTBoxCreate);
INCLUDE_ASM(j_gfdMemFree_5);
INCLUDE_ASM(appResrcGetTboxModelId);

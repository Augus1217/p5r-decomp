#include "include_asm.h"
#include "app/field/fldATDng.h"

#ifdef NON_MATCHING
// 7/11 words differ
s32 fldATDngCheckAreaChangePartsNo(u16 no)
{
    s16 index = no - 200;

    if ((u16)index > 9) {
        return -1;
    }
    return checkFuncTable[index];
}

#else
#ifdef NON_MATCHING
// 3/12 words differ
s32 fldATDngCheckAreaChangePartsNo(u16 no)
{
    s16 index = no - 200;

    if ((u16)index <= 9) {
        return checkFuncTable[index];
    }
    return -1;
}
#else
INCLUDE_ASM(fldATDngCheckAreaChangePartsNo);
#endif

#endif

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
s32 appResrcGetTboxModelId(u16 id, u16 count)
{
    u16 index = id - 191;
    s32 result;

    if (index > 8) {
        return 0xFFFF;
    }
    result = appResrcTboxModelIdTable[index];
    if (count > 50) {
        result++;
    }
    return result;
}

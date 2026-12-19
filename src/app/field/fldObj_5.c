#include "include_asm.h"
#include "app/field/fldObj_5.h"

INCLUDE_ASM(fldObjUpdateVisibility);
INCLUDE_ASM(fldObjSetFlagById);
#ifdef NON_MATCHING
// 6/7 words differ
void fldCtxSetDrawEnabled(fldCtxDrawFlags *a0, char a1)
{
    s32 flags = a0->drawFlags & ~8;

    if (a1 & 1) {
        a0->drawFlags = flags;
    } else {
        a0->drawFlags = flags | 8;
    }
}
#else
INCLUDE_ASM(fldCtxSetDrawEnabled);
#endif

#ifdef NON_MATCHING
// 3/4 words differ
void fldCtxSetBit40(fldCtxFlags *a0, char a1)
{
    s32 flags = a0->flags;
    s32 bit = (a1 & 1) ? 0x40 : 0;

    a0->flags = (flags & ~0x40) | bit;
}
#else
INCLUDE_ASM(fldCtxSetBit40);
#endif

INCLUDE_ASM(fldSpdInitRandomOffsetAll);
INCLUDE_ASM(fldSpdInitRandomOffset);
INCLUDE_ASM(fldObjSetBit8);
#ifdef NON_MATCHING
// 7/8 words differ
void fldObjSetShown(u32 *a0, char a1)
{
    if (a0 != NULL) {
        u32 flags = *a0;
        u32 bit = (a1 & 1) ? 0 : 4;

        *a0 = (flags & ~4) | bit;
    }
}
#else
INCLUDE_ASM(fldObjSetShown);
#endif

#ifdef NON_MATCHING
// 3/5 words differ
bool fldObjIsShown(u8 *flags)
{
    if (flags == NULL) {
        return false;
    }
    if (*flags & 4) {
        return false;
    }
    return true;
}
#else
INCLUDE_ASM(fldObjIsShown);
#endif

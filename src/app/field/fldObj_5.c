#include "include_asm.h"
#include "app/field/fldObj_5.h"
#include "app/field/fldSpd.h"

INCLUDE_ASM(fldObjUpdateVisibility);
INCLUDE_ASM(fldObjSetFlagById);
void fldCtxSetDrawEnabled(fldCtxDrawFlags *pCtx, bool bEnable)
{
    s32 flags = pCtx->drawFlags & ~8;

    if (bEnable & 1) {
        pCtx->drawFlags = flags;
    } else {
        pCtx->drawFlags = flags | 8;
    }
}

void fldCtxSetBit40(fldCtxFlags *pCtx, bool bSet)
{
    s32 flags = pCtx->flags;
    s32 bit = (bSet & 1) ? 0x40 : 0;

    pCtx->flags = (flags & ~0x40) | bit;
}

#ifdef NON_MATCHING
// 1/24 words differ
void fldSpdInitRandomOffsetAll(fldSpdPlayerObjects *pObjs)
{
    s32 i;

    for (i = 0; i < pObjs->objNum; i++)
    {
        fldSpdInitRandomOffset(&pObjs->pObjInit[i]);
    }
}
#else
INCLUDE_ASM(fldSpdInitRandomOffsetAll);
#endif

INCLUDE_ASM(fldSpdInitRandomOffset);
INCLUDE_ASM(fldObjSetBit8);
void fldObjSetShown(u32 *pFlags, bool bShown)
{
    if (pFlags != NULL) {
        u32 flags = *pFlags;
        u32 bit = bShown ? 0 : 4;

        *pFlags = (flags & ~4) | bit;
    }
}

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

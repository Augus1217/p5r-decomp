#include "include_asm.h"
#include "app/graphics/gameTaskOwner.h"

void fldIconTextureSetRequestEnd(fldIconTextureSetEnd *pEnd)
{
    pEnd->done = 1;
}

s64 gameIconPreviewCtxFlushIfValid(s64 a1, s64 pCtx)
{
    if (pCtx)
    {
        return gameIconPreviewCtxFlushQueue((void *)pCtx);
    }
    return a1;
}

INCLUDE_ASM(gameIconTextureSetReleaseUnused);
INCLUDE_ASM(gameIconPreviewCtxFlushQueue);
INCLUDE_ASM(itfPreviewDraw);
INCLUDE_ASM(gfdRenderSlotPreview);
INCLUDE_ASM(itfGetKeyName);
INCLUDE_ASM(gfdCollectModelSlots);
INCLUDE_ASM(gameIconTextureContextInit);
INCLUDE_ASM(gfdKeyHelpSlotsInit);
INCLUDE_ASM(subButtonInfoLoadTaskGet);
INCLUDE_ASM(_ZN17gameSubButtonTaskD1Ev);
INCLUDE_ASM(_ZN13gameTaskOwner7DestroyEv);
INCLUDE_ASM(subButtonInfoCreate);
INCLUDE_ASM(subButtonInfoDestroy);
INCLUDE_ASM(subButtonInfoLoadUpdate);
INCLUDE_ASM(subButtonInfoParse);

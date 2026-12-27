#include "include_asm.h"
#include "app/graphics/gameTaskOwner.h"
#include "app/device/pakFile.h"
#include "app/graphics/sprite/sprMainButton.h"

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
#ifdef NON_MATCHING
// 2/46 words differ
void subButtonInfoLoadUpdate(sprMainSpriteSet *pSet, long double deltaTime)
{
    s32 state = pSet->state;

    if (state != 2)
    {
        if (state != 1)
        {
            return;
        }
        existPakFile((char *)"button/SpdButtonList.dat", 0);
        if (pSet->pPakFile == 0)
        {
            pSet->pPakFile = readReqPakFile((s64)"button/SpdButtonList.dat", 0);
        }
        existPakFile((char *)"button/SpdButtonList_nx.dat", 0);
        if (pSet->pPakFileNx == 0)
        {
            pSet->pPakFileNx = readReqPakFile((s64)"button/SpdButtonList_nx.dat", 0);
        }
        pSet->state = 2;
    }
    else if (readCheckPakFile((soundWidgetPakFile *)pSet->pPakFile) && readCheckPakFile((soundWidgetPakFile *)pSet->pPakFileNx))
    {
        subButtonInfoParse(pSet);
        pSet->state = 3;
    }
}
#else
INCLUDE_ASM(subButtonInfoLoadUpdate);
#endif

INCLUDE_ASM(subButtonInfoParse);

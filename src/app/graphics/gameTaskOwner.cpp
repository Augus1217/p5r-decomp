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
        if (pSet->pPakFile == nullptr)
        {
            pSet->pPakFile = (soundWidgetPakFile *)readReqPakFile("button/SpdButtonList.dat", 0);
        }
        existPakFile((char *)"button/SpdButtonList_nx.dat", 0);
        if (pSet->pPakFileNx == nullptr)
        {
            pSet->pPakFileNx = (soundWidgetPakFile *)readReqPakFile("button/SpdButtonList_nx.dat", 0);
        }
        pSet->state = 2;
    }
    else if (readCheckPakFile(pSet->pPakFile) && readCheckPakFile(pSet->pPakFileNx))
    {
        subButtonInfoParse(pSet);
        pSet->state = 3;
    }
}

#else
void subButtonInfoLoadUpdate(sprMainSpriteSet *pSet, f32 deltaTime)
{
    s32 state = pSet->state;

    if (state != 2)
    {
        if (state != 1)
        {
            return;
        }
        existPakFile((char *)"button/SpdButtonList.dat", 0);
        if (pSet->pPakFile == NULL)
        {
            pSet->pPakFile = (soundWidgetPakFile *)readReqPakFile("button/SpdButtonList.dat", 0);
        }
        existPakFile((char *)"button/SpdButtonList_nx.dat", 0);
        if (pSet->pPakFileNx == NULL)
        {
            pSet->pPakFileNx = (soundWidgetPakFile *)readReqPakFile("button/SpdButtonList_nx.dat", 0);
        }
        state = 2;
    }
    else
    {
        if (!readCheckPakFile(pSet->pPakFile) || !readCheckPakFile(pSet->pPakFileNx))
        {
            return;
        }
        subButtonInfoParse(pSet);
        state = 3;
    }
    pSet->state = state;
}

#endif

INCLUDE_ASM(subButtonInfoParse);

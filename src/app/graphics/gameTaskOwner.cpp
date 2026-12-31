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


INCLUDE_ASM(subButtonInfoParse);

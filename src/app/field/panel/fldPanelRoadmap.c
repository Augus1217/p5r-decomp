#include "include_asm.h"
#include "app/field/panel/fldPanelRoadmap.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/battle/btlAction_types.h"
#include "app/utility/utlTableInfo.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"

INCLUDE_ASM(fldPanelRoadmapGetIndependentHndl);
INCLUDE_ASM(fldPanelRoadmapGetTask);
INCLUDE_ASM(fldPanelRoadmapFindActive);
INCLUDE_ASM(fldPanelRoadmapInit);
INCLUDE_ASM(fldPanelRoadmapRelease);
INCLUDE_ASM(fldPanelRoadmapPollInput);
fldPanelRoadmapParts_t *fldPanelRoadmapGetPartsWork(fldPanelRoadmapObject *a0)
{
    return (fldPanelRoadmapParts_t *)&a0->pRef;
}

INCLUDE_ASM(fldPanelRoadmapRefAssign);
#ifdef NON_MATCHING
// 7/8 words differ
gfdTask *fldPanelRoadmapCreate(gfdTask *pParent)
{
    return fldPanelRoadmapCustomCreate(pParent, 0, 0, 0, 0, 0, 0, 0);
}
#else
INCLUDE_ASM(fldPanelRoadmapCreate);
#endif

INCLUDE_ASM(fldPanelRoadmapCustomCreate);
INCLUDE_ASM(roadmapUpdate);
INCLUDE_ASM(roadmapShutdown);
void fldPanelRoadmapDestroy(gfdTask *id)
{
    if (id)
    {
        gfdTaskKill(id);
    }
}

bool fldPanelRoadmapIsSyncDone(gfdTask *a1)
{
    return (u32)(s64)a1->workData->pRes > 4;
}

INCLUDE_ASM(fldPanelRoadmapSyncSetupAll);
bool fldPanelRoadmapIsReady(fldPanelMap *a0)
{
    return a0->pRecord->kind == 8;
}

INCLUDE_ASM(sub_C2F160);
INCLUDE_ASM(fldPanelRoadmapRequestEntry);
INCLUDE_ASM(fldPanelRoadmapRequestEntryRapid);
INCLUDE_ASM(fldPanelRoadmapRequestExit);
INCLUDE_ASM(fldPanelRoadmapRequestExitRapid);
INCLUDE_ASM(fldPanelRoadmapIsAnimDone);
INCLUDE_ASM(fldPanelRoadmapRequestWhole);
INCLUDE_ASM(fldPanelRoadmapIsSynced);
INCLUDE_ASM(fldPanelRoadmapWholeSet);
INCLUDE_ASM(fldPanelRoadmapScaleSet);
INCLUDE_ASM(fldPanelRoadmapCheckClose);
INCLUDE_ASM(fldPanelRoadmapSetArea);
INCLUDE_ASM(fldPanelRoadmapSyncParts);
INCLUDE_ASM(fldPanelRoadmapSelectSet);
INCLUDE_ASM(fldPanelRoadmapStart);
INCLUDE_ASM(fldPanelRoadmapSetLocation);
INCLUDE_ASM(fldPanelRoadmapGetLayerNum);
INCLUDE_ASM(fldPanelRoadMapSetLayerNum);
INCLUDE_ASM(fldPanelRoadMapMask);
INCLUDE_ASM(fldPanelRoadmapMaskSetClipRadius);
INCLUDE_ASM(fldPanelRoadmapMaskSetClipCenter);
INCLUDE_ASM(removerUpdate);
INCLUDE_ASM(fldPanelRoadmapShutdown);
INCLUDE_ASM(fldPanelQuickRoadmapGetTaskHandle);
INCLUDE_ASM(fldPanelRoadmapLoadTable);
INCLUDE_ASM(fldPanelRoadmapFreeBuffers);
INCLUDE_ASM(fldPanelRoadmapAllocBuffers);
INCLUDE_ASM(fldPanelRoadmapGetTask_0);
INCLUDE_ASM(fldPanelQuickRoadmapCreate);
INCLUDE_ASM(quickRoadmapUpdate);
INCLUDE_ASM(quickRoadmapShutdown);
INCLUDE_ASM(fldPanelTextureDrawCreate);
INCLUDE_ASM(texdispUpdate);
INCLUDE_ASM(fldPanelRoadmapDebugShutdown);
INCLUDE_ASM(texRemover);
#ifdef NON_MATCHING
// 2/10 words differ
gfdTask *fldPanelRoadmapClearTarget(void)
{
    gfdTask *result;

    result = gfdTaskFindByName("road map(FLD)");
    if (result != NULL)
    {
        result->workData->pMotion = NULL;
    }
    return result;
}
#else
INCLUDE_ASM(fldPanelRoadmapClearTarget);
#endif

INCLUDE_ASM(fldPanelRoadmapObjectDestroy);
INCLUDE_ASM(fldPanelRoadmapDelete);
INCLUDE_ASM(fldPanelRoadmapGetData);
INCLUDE_ASM(fldPanelRoadmapSetScatterVelocity);
INCLUDE_ASM(fldPanelRoadmapGetPlaceName);
INCLUDE_ASM(fldPanelRoadmapGetSlotIndex);
INCLUDE_ASM(fldPanelRoadmapUpdateCursor);
INCLUDE_ASM(fldPanelRoadmapRefresh);
INCLUDE_ASM(fldPanelRoadmapDrawDayLight);
INCLUDE_ASM(fldPanelRoadmapSetRenderState);
INCLUDE_ASM(fldPanelRoadmapSortParts);
INCLUDE_ASM(fldPanelRoadmapMergeCopy);
INCLUDE_ASM(fldPanelRoadmapMergeInPlace);
INCLUDE_ASM(fldPanelRoadmapRender);
INCLUDE_ASM(fldPanelRoadmapUpdatePlayerPos);
INCLUDE_ASM(fldPanelRoadmapDrawRectParts);
INCLUDE_ASM(fldPanelRoadmapDrawTexParts);
INCLUDE_ASM(fldPanelRoadmapDrawMaskRects);
INCLUDE_ASM(fldPanelRoadmapDrawLayerParts);
INCLUDE_ASM(fldPanelRoadmapDrawAnimIconParts);
INCLUDE_ASM(fldPanelRoadmapDrawIconParts);
INCLUDE_ASM(fldPanelRoadmapDrawBreadCrumbs);
INCLUDE_ASM(fldPanelRoadmapDrawEnemies);
INCLUDE_ASM(fldPanelRoadmapDrawIcons);
INCLUDE_ASM(fldPanelRoadmapDrawPlayerSymbol);
INCLUDE_ASM(fldPanelRoadmapDrawSymbols);
INCLUDE_ASM(fldPanelRoadmapDrawRotSprite);
INCLUDE_ASM(fldPanelRoadmapDrawIcon);
INCLUDE_ASM(fldPanelRoadmapDrawSprite);
INCLUDE_ASM(fldPanelRoadmapClipPart);
INCLUDE_ASM(fldPanelRoadmapUpdateBlink);
INCLUDE_ASM(fldPanelRoadmapCheckPoint);
INCLUDE_ASM(mapPartsDrawOT_callback);
#ifdef NON_MATCHING
// 11/64 words differ
void quick_primitiveDrawOT_callback(void *data, fldPanelRoadmapQuickDrawArg *a1)
{
    gfdRect rect;

    rect.w = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)((gfdTexture *)a1->pTexture)->handle);
    rect.h = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)((gfdTexture *)a1->pTexture)->handle);
    rect.x = ((f32)gfdDeviceRenderGetScreenWidth() - rect.w) * 0.5f;
    rect.y = ((f32)gfdDeviceRenderGetScreenHeight() - rect.h) * 0.5f;
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    shdPrimSprite2D(&fldPanelRoadmapQuickColor, &rect, &fldPanelRoadmapQuickRect, 0.0f, (gfdTexture *)a1->pTexture, 0);
}
#else
INCLUDE_ASM(quick_primitiveDrawOT_callback);
#endif

INCLUDE_ASM(texdisp_primitiveDrawOT_callback);
u32 *fldPanelRoadmapReleaseRefs(fldPanelRoadmapRefs *refs)
{
    utlRefCounted2 *pRef;

    pRef = refs->pTail;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pAux;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pCore;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pRight;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pLeft;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pBottom;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pTop;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pSide;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pMain;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = refs->pBase;
    if (pRef)
    {
        return utlRefCountedRelease(pRef);
    }
    return NULL;
}

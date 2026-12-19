#include "include_asm.h"
#include "app/field/panel/fldPanelRoadmap.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/battle/btlAction_types.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(fldPanelRoadmapGetIndependentHndl);
INCLUDE_ASM(fldPanelRoadmapGetTask);
INCLUDE_ASM(fldPanelRoadmapFindActive);
INCLUDE_ASM(fldPanelRoadmapInit);
INCLUDE_ASM(fldPanelRoadmapRelease);
INCLUDE_ASM(fldPanelRoadmapPollInput);
INCLUDE_ASM(fldPanelRoadmapGetPartsWork);
INCLUDE_ASM(fldPanelRoadmapRefAssign);
INCLUDE_ASM(fldPanelRoadmapCreate);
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

INCLUDE_ASM(fldPanelRoadmapIsSyncDone);
INCLUDE_ASM(fldPanelRoadmapSyncSetupAll);
INCLUDE_ASM(fldPanelRoadmapIsReady);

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
INCLUDE_ASM(fldPanelRoadmapClearTarget);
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
INCLUDE_ASM(quick_primitiveDrawOT_callback);
INCLUDE_ASM(texdisp_primitiveDrawOT_callback);
#ifdef NON_MATCHING
// 5/37 words differ
u32 *fldPanelRoadmapReleaseRefs(fldPanelRoadmapRefs *refs)
{
    utlRefCounted2 *pRef;
    u32 *result;

    pRef = (utlRefCounted2 *)refs->pTail;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)refs->pAux;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)refs->pCore;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)refs->pRight;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)refs->pLeft;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)refs->pBottom;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)refs->pTop;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)refs->pSide;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)refs->pMain;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    result = (u32 *)refs->pBase;
    if (result)
    {
        return (u32 *)utlRefCountedRelease((utlRefCounted2 *)result);
    }
    return result;
}
#else
INCLUDE_ASM(fldPanelRoadmapReleaseRefs);
#endif

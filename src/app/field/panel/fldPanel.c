#include "include_asm.h"
#include "app/field/panel/fldPanel.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldMission_2.h"
#include "app/field/panel/fldPanelWire.h"
#include "app/data/datUnitFlutter.h"
#include "app/field/panel/fldPanelSearchObj.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(fldPanelInitSelectButton);
INCLUDE_ASM(fldPanelCreate);
INCLUDE_ASM(fldPanelUpdate);
INCLUDE_ASM(fldPanelShutdown);
INCLUDE_ASM(fldPanelSetLock);
INCLUDE_ASM(fldPanelKillTasks);
s32 fldPanelCheckHidden(gfdTask *a0)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a0->workData;
    return (pWork->dirtyFlags >> 6) & 1;
}

INCLUDE_ASM(fldPanelSetVisible);
INCLUDE_ASM(fldPanelRequestVisibility);
INCLUDE_ASM(fldPanelSetVisibleImd);
INCLUDE_ASM(fldPanelReqPlaceName);

void fldPanelResetPCResrc()
{
}

#ifdef NON_MATCHING
// 1/4 words differ
s32 fldPanelCheckVisible(gfdTask *a0)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a0->workData;
    return pWork->flags & 1;
}
#else
INCLUDE_ASM(fldPanelCheckVisible);
#endif

INCLUDE_ASM(fldPanelSyncTaskExist);
INCLUDE_ASM(fldPanelGetSpriteHandle);
INCLUDE_ASM(fldPanelGetPlgHandle);
INCLUDE_ASM(fldPanelSetShowFlag);
INCLUDE_ASM(fldPanelCheckDrawReady);
INCLUDE_ASM(fldPanelMapMaskUpdate);
INCLUDE_ASM(fldPanelCheckIdle);
INCLUDE_ASM(fldPanelRequestWholeMap);
INCLUDE_ASM(fldPanelSyncWholeMap);
INCLUDE_ASM(fldPanelCheckWholeMapClose);
INCLUDE_ASM(fldPanelWholeMapCloseUpdate);
INCLUDE_ASM(fldPanelWholeMapOpen);
INCLUDE_ASM(fldPanelRoadmapSyncCheck);
INCLUDE_ASM(fldPanelRoadmapChange);
INCLUDE_ASM(fldPanelRoadmapClose);
INCLUDE_ASM(fldPanelRoadmapRequestRefresh);
INCLUDE_ASM(fldPanelRoadmapStop);
INCLUDE_ASM(fldPanelResetMap);
INCLUDE_ASM(fileReadSync);
INCLUDE_ASM(fldPanelRoadmapSetup);
INCLUDE_ASM(fldPanelSetPlaceNo);
INCLUDE_ASM(fldPanelGetPlaceNo);
INCLUDE_ASM(fldPanelInitSubState);
INCLUDE_ASM(fldPanelInitParticles);
INCLUDE_ASM(fldPanelSetEffectEnable);
INCLUDE_ASM(fldPanelRequestSlide);
INCLUDE_ASM(fldPanelSetShown);
INCLUDE_ASM(fldPanelSetState);
INCLUDE_ASM(fldPanelGuideSetState);
INCLUDE_ASM(fldPanelSetVisibleFlag);
INCLUDE_ASM(fldPanelCheckVisibleFlag);
INCLUDE_ASM(fldPanelCheckCoinVisible);
INCLUDE_ASM(fldPanelCoinSetVisible);
void fldPanelSetCoinVisible(gfdTask *result, bool a1)
{
    fldPanelCoin *pLink;

    if (result)
    {
        pLink = ((fldPanelUpdateWorkData *)result->workData)->pCoin;
        if (pLink)
        {
            fldPanelApplyVisible(pLink, a1 & 1);
        }
    }
}

INCLUDE_ASM(fldPanelCheckCoinEnable);
#ifdef NON_MATCHING
// 1/7 words differ
void fldPanelSetCoinEnable(gfdTask *result, bool a1)
{
    fldPanelCoin *pLink;

    if (result)
    {
        pLink = ((fldPanelUpdateWorkData *)result->workData)->pCoin;
        if (pLink)
        {
            fldPanelSetReadyFlag(pLink, a1 & 1);
        }
    }
}

#else
void fldPanelSetCoinEnable(gfdTask *result, bool a1)
{
    if (result)
    {
        fldPanelCoin *pLink = ((fldPanelUpdateWorkData *)result->workData)->pCoin;
        if (pLink)
        {
            fldPanelSetReadyFlag(pLink, a1 & 1);
        }
    }
}

#endif

INCLUDE_ASM(fldPanelSetCoinType);
INCLUDE_ASM(fldPanelCheckLockOnEnable);
INCLUDE_ASM(fldPanelSetLockOnEnable);
INCLUDE_ASM(fldPanelReqSearchObject);
INCLUDE_ASM(fldPanelRequestMapSlide);
INCLUDE_ASM(fldPanelInitCPosIcon);
INCLUDE_ASM(fldBGObjClearAllCPosIcon);
INCLUDE_ASM(fldPanelClearLockOnTarget);
INCLUDE_ASM(fldPanelReqClose);
INCLUDE_ASM(fldPanelSetMissionListVisible);
INCLUDE_ASM(fldPanelSetMissionListHidden);
INCLUDE_ASM(fldPanelUpdateMissionListHidden);
INCLUDE_ASM(fldPanelHideAllMissionList);
INCLUDE_ASM(fldPanelGetMissionFlag);
INCLUDE_ASM(fldPanelSetMissionFlag);
s64 fldPanelClearWantedPnt(void)
{
    return fldPanelClearWantedPntWork();
}

#ifdef NON_MATCHING
// 7/7 words differ
s32 fldPanelSwapMissionListTbl(gfdTask *a1)
{
    fldPanelMissionListToggle *toggle = ((fldPanelUpdateWorkData *)a1->workData)->pMissionList;

    return fldToggleMode(toggle);
}

#else
s32 fldPanelSwapMissionListTbl(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    return fldToggleMode(pWork->pMissionList);
}

#endif

INCLUDE_ASM(fldPanelMissionListGetItem);
INCLUDE_ASM(fldPanelMissionListGetVisible);
INCLUDE_ASM(fldPanelMissionListGetInvisible);
INCLUDE_ASM(fldPanelMissionListSyncVisible);
INCLUDE_ASM(fldPanelSearchObjectRecreate);
INCLUDE_ASM(fldPanelSearchObjectRequest);
INCLUDE_ASM(j_fldPanelSearchObjectTaskExist);
s64 fldPanelSetMessage(gfdTask *a1, s64 a2, s64 a3, s64 a4)
{
    return fldPanelSetMessageSe(a1, a2, a3, (fldPanelMessage *)a4, 1);
}

INCLUDE_ASM(fldPanelSetMessageSe);
INCLUDE_ASM(fldPanelSearchObjectClear);
s32 fldPanelGetState(fldPanelHandle *a0)
{
    return a0->pStateData->curState;
}

INCLUDE_ASM(fldPanelSetWirePos);
INCLUDE_ASM(fldPanelReleaseWire);
INCLUDE_ASM(fldPanelLocalTaskStart);
INCLUDE_ASM(fldPanelLocalTaskSetFlag);
INCLUDE_ASM(fldPanelWireTaskSetValue);
INCLUDE_ASM(fldPanelSetTargetNode);
INCLUDE_ASM(fldPanelResetScale);
INCLUDE_ASM(fldPanelResetTargetScale);
INCLUDE_ASM(fldPanelSetHeartVisible);
INCLUDE_ASM(fldPanelDokidokiSetEnable);
INCLUDE_ASM(fldPanelDokidokiSetVisible);
INCLUDE_ASM(fldPanelMmtMapSetEffect);
INCLUDE_ASM(fldPanelCoinClear);
INCLUDE_ASM(fldPanelDrawLockOn);
INCLUDE_ASM(fldPanelRenderCallbackHigh);
INCLUDE_ASM(fldPanelRenderOverlay);
s64 fldPanelRenderStateDefault(void)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 0);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

INCLUDE_ASM(fldPanelIconInitAngles);
INCLUDE_ASM(fldPanelQuickRoadmapSpriteUpdate);
INCLUDE_ASM(fldPanelCanDrawPlain);
INCLUDE_ASM(fldPanelCanDrawFlagged);
INCLUDE_ASM(fldRiskMeterDrawGauge);
INCLUDE_ASM(fldRiskMeterDrawArc);
INCLUDE_ASM(fldRiskMeterDrawStrip);
INCLUDE_ASM(_ZN11fldUiObjectD1Ev);
u32 *fldPanelReleaseRefs(u32 **a1)
{
    if (a1[11])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[11]);
    }
    if (a1[10])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[10]);
    }
    if (a1[9])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[9]);
    }
    if (a1[8])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[8]);
    }
    if (a1[7])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[7]);
    }
    if (a1[6])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[6]);
    }
    if (a1[5])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[5]);
    }
    if (a1[4])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[4]);
    }
    if (a1[3])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[3]);
    }
    if (a1[2])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[2]);
    }
    if (a1[1])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[1]);
    }
    if (a1[0])
    {
        return utlRefCountedRelease((utlRefCounted2 *)a1[0]);
    }
    return a1[0];
}

INCLUDE_ASM(fldUiObjDelete);
INCLUDE_ASM(fldPanelAssistClear);
INCLUDE_ASM(fldPanelAssistSetState);
INCLUDE_ASM(fldPanelAssistBindButtons);
INCLUDE_ASM(fldPanelAssistLoadSwitches);
INCLUDE_ASM(fldPanelAssistTaskStart);
INCLUDE_ASM(fldPanelAssistUpdate);
INCLUDE_ASM(fldTaskDestroy);
void fldObjSetFlag(fldObjFlag_t *a0)
{
    if (a0)
    {
        a0->pExtra->flags |= 4;
    }
}

INCLUDE_ASM(fldPanelAssistApplyState);

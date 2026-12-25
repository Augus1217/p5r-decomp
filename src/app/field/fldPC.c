#include "include_asm.h"
#include "app/field/fldPC.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fldPCInfoInit);
INCLUDE_ASM(fldPCInfoRelease);
INCLUDE_ASM(fldPCUpdate);
INCLUDE_ASM(fldPCUpdateHitObject);
INCLUDE_ASM(fldPCUpdateMapMask);
INCLUDE_ASM(fldPCUpdateSearchMode);
INCLUDE_ASM(breadCrumbUpdate);
INCLUDE_ASM(fldPCUpdateBFieldResource);
INCLUDE_ASM(fldPCUpdateSwing);
INCLUDE_ASM(fldPCUpdateVisual);
INCLUDE_ASM(fldPCCheckWallNormalHit);
INCLUDE_ASM(fldPCUpdateDngMapMask);
INCLUDE_ASM(fldPCResetBufferState);
INCLUDE_ASM(cameraUpdate);
INCLUDE_ASM(fldPCCameraHitUpdateFromPose);
INCLUDE_ASM(cameraHitCheck);
INCLUDE_ASM(fldPCUpdateCameraPreset);
INCLUDE_ASM(fldPCSetupSubjectUnit);
INCLUDE_ASM(fldPCSetSubjectMode);
char fldPCCheckSubjectMode(fldPCInfo_t *pPCInfo)
{
    return (pPCInfo->field_5e4 >> 5) & 1;
}

INCLUDE_ASM(fldPCUpdateNearBGHit);
INCLUDE_ASM(fldPCReleaseBGObj);
INCLUDE_ASM(fldPCSetSegment);
INCLUDE_ASM(fldPCCheckSearchLightHit);
s32 fldPCCheckSearchLightBlock(fldPCSearchLightWork *a0)
{
    return (a0->flags >> 2) & 1;
}

void fldPCClearSearchLightCount(fldPCLookAroundWork *a0)
{
    if (a0->state != 1 || (a0->flags & 0x40) == 0)
    {
        a0->timer = 0;
    }
}

s32 fldPCCheckSearchLightHold(fldPCMoveState *a0)
{
    if (a0->moveState == 1)
    {
        return (a0->moveFlags >> 6) & 1;
    }
    return 0;
}

void fldPCSyncCopyToSave(fldPCSync *a0)
{
    if (a0->state == 1)
    {
        a0->prevTick = a0->curTick;
    }
}

bool fldPCIsIdle(fldUnitView5E8A *a0)
{
    return a0->mode == 1;
}

void fldPCSyncCopyFromSave(fldPCSync *a0)
{
    if (a0->state == 1)
    {
        a0->curTick = a0->prevTick;
    }
}

s32 fldPCGetEnemyLockOnNo(fldPCInfo_t *pPCInfo)
{
    u32 value = pPCInfo->lastValue;
    if (value >> 28 == 2)
    {
        return value & 0xFFFFFFF;
    }
    return -1;
}

bool fldPCIsFlagSet(fldPCFlagWork *a0)
{
    return a0->active != 0;
}

s32 fldPCIsStealth(fldPCStealthWork *a0)
{
    return a0->flags & 1;
}

INCLUDE_ASM(fldPCResetPause);
INCLUDE_ASM(fldPCIsTranslucent);
bool fldPCIsActionIdle(fldPCActionState *a0)
{
    return a0->isIdle == 0;
}

s32 fldPCGetMoveFlag(fldPCMoveState *a0)
{
    if (a0->moveState == 1)
    {
        return a0->moveFlags >> 7;
    }
    return 0;
}

bool fldPCIsHidden(fldPCHiddenWork *a0)
{
    return a0->state == 1 && a0->mode == 5;
}

bool fldPCCheckFrameOut(fldPCHiddenWork *a0)
{
    return a0->state == 1 && (u32)((u16)a0->mode - 7) > 1;
}

s32 fldPCIsEnabled()
{
    return 1;
}

char fldPCCheckCoverMoved(fldPCInfo_t *pPCInfo)
{
    if (pPCInfo->state == 1)
    {
        return (pPCInfo->flags >> 1) & 1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 5/12 words differ
void fldPCSetStatusFlag(fldPCStatus *a0, char a1)
{
    if (a0->state == 1)
    {
        a0->flags = (a0->flags & ~0x40) | ((a1 & 1) ? 0x40 : 0);
    }
}
#else
INCLUDE_ASM(fldPCSetStatusFlag);
#endif

#ifdef NON_MATCHING
// 8/8 words differ
void fldPCSetMoveFlag(fldPCMoveFlags *a0, char a1)
{
    s16 bit;
    if (a1 & 1)
    {
        bit = 0;
    }
    else
    {
        bit = 2;
    }
    a0->moveFlags = (a0->moveFlags & ~2) | bit;
}

#else
#ifdef NON_MATCHING
// 8/8 words differ
void fldPCSetMoveFlag(fldPCMoveFlags *a0, char a1)
{
    bool clear = a1 & 1;
    s16 value = clear ? 0 : 2;
    a0->moveFlags = a0->moveFlags & 0xFFFD | value;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void fldPCSetMoveFlag(fldPCMoveFlags *a0, char a1)
{
    a0->moveFlags = (a0->moveFlags & ~2) | ((a1 & 1) ? 0 : 2);
}
#else
INCLUDE_ASM(fldPCSetMoveFlag);
#endif

#endif

#endif

INCLUDE_ASM(fldPCTaskUpdate);
INCLUDE_ASM(fldPCResetPos);
INCLUDE_ASM(fldPCCheckCoverEnable);
INCLUDE_ASM(fldPCIsInputActive);
bool fldPCIsStopped(fldUnitView5E8A *a0)
{
    return a0->mode == 11;
}

INCLUDE_ASM(fldPCTaskClearCover);
INCLUDE_ASM(fldPCReqEnvChange);
INCLUDE_ASM(fldPCCheckWireMove);
void fldPCSetWireSpeed(fldPCWireSpeed *a0, f32 a1, f32 a2)
{
    if (a0->state == 11)
    {
        a0->wireSpeedX = a1;
        a0->wireSpeedY = a2;
    }
}

bool fldPCIsSpecialState(fldPCStateView *a0)
{
    return a0->state == 9;
}

INCLUDE_ASM(checkCPosTarget);
s32 fldPCCheckSearchFlag(fldUnitView5E6 *a0)
{
    return (a0->flags >> 6) & 1;
}

s32 fldPCGetFieldFlag(fldPCFieldFlags * a0)
{
    return (a0->flags >> 5) & 1;
}

void fldPCClearCtrlFlag(fldPCCtrlFlags *a0)
{
    a0->flags &= ~0x2000;
}

INCLUDE_ASM(fldPCCheckEnemyAppear);
INCLUDE_ASM(fldPCCheckTargetEnemy);
INCLUDE_ASM(fldPCCheckMoveable);
#ifdef NON_MATCHING
// 6/12 words differ
s32 fldPCIsBusy(fldPCStateWork *a0)
{
    u32 state = (u16)a0->state;
    if (state <= 9) {
        return (0xFCu >> state) & 1;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
s32 fldPCIsBusy(fldPCStateWork *a0)
{
    bool busy;

    switch ((u16)a0->state)
    {
    case 0:
    case 1:
    case 8:
    case 9:
        busy = false;
        break;
    default:
        busy = true;
        break;
    }
    return busy;
}
#else
INCLUDE_ASM(fldPCIsBusy);
#endif

#endif

bool fldPCIsDown(fldUnitView5E2C *a0)
{
    return a0->mode == 8;
}

INCLUDE_ASM(fldPCIsStealthMoveState);
#ifdef NON_MATCHING
// 14/15 words differ
bool fldPCCheckEncountBit8(fldPCInputState *a0)
{
    if (!(a0->flags & 1))
    {
        return false;
    }
    if (a0->mode != 2)
    {
        return false;
    }
    if (!(a0->flags & 8))
    {
        return false;
    }
    return (u8)(a0->subMode & ~1) == 2;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit8(fldPCInputState *a0)
{
    return (a0->flags & 1) != 0 && a0->mode == 2 && (a0->flags & 8) != 0 && (a0->subMode & 0xFE) == 2;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
bool fldPCCheckEncountBit8(fldPCInputState *a0)
{
    return (a0->flags & 1) != 0 && a0->mode == 2 && (a0->flags & 8) != 0 && (u8)(a0->subMode & ~1) == 2;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit8(fldPCInputState *a0)
{
    if (!(a0->flags & 1))
    {
        return false;
    }
    if (a0->mode != 2)
    {
        return false;
    }
    if (!(a0->flags & 8))
    {
        return false;
    }
    return (u8)(a0->subMode & ~1) == 2;
}
#else
INCLUDE_ASM(fldPCCheckEncountBit8);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 14/15 words differ
bool fldPCCheckEncountBit10(fldPCInputState *a0)
{
    if (!(a0->flags & 1))
    {
        return false;
    }
    if (a0->mode != 2)
    {
        return false;
    }
    if (!(a0->flags & 0x10))
    {
        return false;
    }
    return (u8)(a0->subMode & ~1) == 2;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit10(fldPCInputState *a0)
{
    return (a0->flags & 1) != 0 && a0->mode == 2 && (a0->flags & 0x10) != 0 && (a0->subMode & 0xFE) == 2;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
bool fldPCCheckEncountBit10(fldPCInputState *a0)
{
    return (a0->flags & 1) != 0 && a0->mode == 2 && (a0->flags & 0x10) != 0 && (u8)(a0->subMode & ~1) == 2;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
bool fldPCCheckEncountBit10(fldPCInputState *a0)
{
    u8 flags = a0->flags;

    if ((flags & 1) && a0->mode == 2 && (flags & 0x10) && (s8)(a0->subMode & 0xFE) == 2)
    {
        return true;
    }
    return false;
}
#else
INCLUDE_ASM(fldPCCheckEncountBit10);
#endif

#endif

#endif

#endif

bool fldPCCheckHitReady(fldPCCoverFlags *a0)
{
    return (~a0->flags & 0x21) == 0;
}

s32 fldPCGetCposTargetId(fldPCCposTarget *a0)
{
    u32 value = a0->cposTarget;
    if (value >> 28 == 6)
    {
        return value & 0xFFFFFFF;
    }
    return -1;
}

void fldPCClearCoverBits(fldPCCoverCtrl *a0)
{
    a0->flags &= 0xC7;
}

bool fldPCCheckAttackFlag(fldPCAttackFlags *a0)
{
    if (a0->state == 11 && (a0->flags & 0x40)) {
        return true;
    }
    return false;
}

INCLUDE_ASM(checkWalkStopCondition);
s32 fldPCGetSneakFlag(fldPCSneakFlags *a0)
{
    return a0->flags & 1;
}

s32 fldPCGetCPosID(fldPCInfo_t *pPCInfo)
{
    if (pPCInfo->state == 1)
    {
        return pPCInfo->index;
    }
    return 0;
}

INCLUDE_ASM(fldPCResetBreadCrumb);
s64 fldPCBreadCrumbUpdate(gfdTask *a1)
{
    breadCrumbUpdate((fldMainWork_t *)a1->workData);
}

INCLUDE_ASM(fldPCInitSearchBC);
INCLUDE_ASM(searchBCUpdate);
INCLUDE_ASM(fldPCSearchBCUpdate);
INCLUDE_ASM(fldPCGetClosestBCPos);
INCLUDE_ASM(fldPCGetBreadCrumb);
INCLUDE_ASM(fldPCFindBreadCrumbNear);
INCLUDE_ASM(fldPCFindBreadCrumbNearDist);
INCLUDE_ASM(fldPCSetCrouchOnly);
INCLUDE_ASM(fldPCSetWalkOnly);
#ifdef NON_MATCHING
// 8/8 words differ
void fldPCReqLookAround(fldPCLookAround_t *a0, s16 a1)
{
    a0->timer = 0;
    a0->step = 0;
    a0->mode = a1;
    a0->flags = a0->flags | 1;
}

#else
#ifdef NON_MATCHING
// 8/8 words differ
void fldPCReqLookAround(fldPCLookAround_t *a0, s16 a1)
{
    a0->timer = 0;
    a0->step = 0;
    a0->mode = a1;
    a0->flags |= 1;
}
#else
INCLUDE_ASM(fldPCReqLookAround);
#endif

#endif

INCLUDE_ASM(fldPCClearWalkLookAt);
#ifdef NON_MATCHING
// 5/6 words differ
void fldPCSetGlimpse(fldPCGlimpse *a0, char a1)
{
    s32 flags = a0->flags & 0xFFFBFFFF;
    if ((a1 & 1) == 0)
    {
        flags |= 0x40000;
    }
    a0->flags = flags;
}

#else
INCLUDE_ASM(fldPCSetGlimpse);
#endif

INCLUDE_ASM(fldPCSetCoverEnable);
s32 fldPCIsFloating(fldPCFloatingState *a0)
{
    return a0->flags & 1;
}

INCLUDE_ASM(fldPCSetPassGate);
INCLUDE_ASM(fldPCGetFloatingEntry);
INCLUDE_ASM(fldPCEnableControl);
INCLUDE_ASM(fldPCDisableControl);
INCLUDE_ASM(fldPCPanelOpen);
s32 fldPCIsPanelOpen(gfdTask *a1)
{
    return ((fldPCPanelWork *)a1->workData)->panelFlags & 1;
}

INCLUDE_ASM(fldPCPanelClose);
INCLUDE_ASM(fldPCSetHandItemAnim);
INCLUDE_ASM(fldPCGetHandItemUnit);
s32 fldPCCheckHideFlag(fldPCHideUnit *a0)
{
    return (a0->flags >> 2) & 1;
}

INCLUDE_ASM(fldPCCheckCarMode);
INCLUDE_ASM(fldPCResetTask);
INCLUDE_ASM(fldPCCheckStateHit);
INCLUDE_ASM(checkStateHit_0);
INCLUDE_ASM(fldPCSetSearchModeEnable);
INCLUDE_ASM(fldPCSetClockStop);
INCLUDE_ASM(fldPCClearInputState);
INCLUDE_ASM(fldPCGetPendingEventId);
INCLUDE_ASM(fldPCGetActionValue);
INCLUDE_ASM(fldPCGetCPosVec);
INCLUDE_ASM(fldPCResetCount);
INCLUDE_ASM(fldPCGetResrcNode);
INCLUDE_ASM(fldPCSetCoverState);
INCLUDE_ASM(fldPCUpdateCoverCPos);
INCLUDE_ASM(fldPCSearchCoverPos);
INCLUDE_ASM(fldPCCheckCoverPos);
INCLUDE_ASM(stealthMoveInit);
INCLUDE_ASM(fldPCSetAttackEff);
#ifdef NON_MATCHING
// 1/5 words differ
s32 fldPCCheckAttackEff(gfdTask *a1)
{
    return ((fldPCPanelWork *)a1->workData)->attackEffFlags & 1;
}

#else
s32 fldPCCheckAttackEff(gfdTask *a1)
{
    fldPCPanelWork *pWork = (fldPCPanelWork *)a1->workData;
    return pWork->attackEffFlags & 1;
}

#endif

INCLUDE_ASM(fldPCSetAttackPreEff);
s32 fldPCCheckAttackPreEff(gfdTask *a1)
{
    return (a1->workData->pcFlags >> 1) & 1;
}

INCLUDE_ASM(fldPCSetMeshAttach);
s32 fldPCCheckHitEff(gfdTask *a1)
{
    return ((fldPCPanelWork *)a1->workData)->hitEffFlags & 1;
}

INCLUDE_ASM(fldPCSetSubMeshAttach);
#ifdef NON_MATCHING
// 1/5 words differ
s32 fldPCCheckHitPreEff(gfdTask *a1)
{
    return ((u8)a1->workData->pcState.state >> 1) & 1;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 fldPCCheckHitPreEff(gfdTask *a1)
{
    return (a1->workData->pcState.state >> 1) & 1;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 fldPCCheckHitPreEff(gfdTask *a1)
{
    return ((u8)a1->workData->pcState.state >> 1) & 1;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 fldPCCheckHitPreEff(gfdTask *a1)
{
    return ((u8)a1->workData->pcState.state >> 1) & 1;
}
#else
INCLUDE_ASM(fldPCCheckHitPreEff);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPCSetEffectAttach);
#ifdef NON_MATCHING
// 1/5 words differ
s32 fldPCCheckHoldFlag(gfdTask *a1)
{
    return ((u8)a1->workData->pcState.state >> 2) & 1;
}

#else
INCLUDE_ASM(fldPCCheckHoldFlag);
#endif

INCLUDE_ASM(fldPCSetModelAttach);
s32 fldPCCheckAttachFlag(gfdTask *a1)
{
    return ((fldPCPanelWork *)a1->workData)->attachFlags & 1;
}

INCLUDE_ASM(fldPCChangeAttachMesh);
INCLUDE_ASM(fldPCCheckApproachEnemy);
f32 fldPCGetRateLinear(gfdTask *a1)
{
    return fldCalcRateLinear(a1->workData->rateFrom, 0.0f, a1->workData->rateTo);
}

s32 fldPCCheckLockFlag(gfdTask *a1)
{
    return a1->workData->sizePivot & 1;
}

s32 fldPCCheckPauseFlag(gfdTask *a1)
{
    return (a1->workData->uiFlags >> 2) & 1;
}

INCLUDE_ASM(fldPCClearPauseFlag);
INCLUDE_ASM(fldPCStartSearchObject);
INCLUDE_ASM(fldPCGetLocalValue);
void fldPCClearStopFlag(fldPCPauseWork *a0)
{
    a0->pauseFlags &= ~2;
}

INCLUDE_ASM(fldPCCameraEventEnd);
INCLUDE_ASM(fldPCSetInfoFlag);
INCLUDE_ASM(fldPCStartSyncCover);
INCLUDE_ASM(fldPCSyncCoverUpdate);
INCLUDE_ASM(fldPCStartAction);
INCLUDE_ASM(climbCheck);
INCLUDE_ASM(fldPCStartJumpMove);
INCLUDE_ASM(fallCheck_0);
INCLUDE_ASM(fallCheck);
INCLUDE_ASM(jumpCheck_0);
INCLUDE_ASM(jumpCheck);
INCLUDE_ASM(jumpInit);
INCLUDE_ASM(slidingCheck);
INCLUDE_ASM(fldPCCheckSlide);
INCLUDE_ASM(rollInit_0);
INCLUDE_ASM(rollInit);
#ifdef NON_MATCHING
// 11/17 words differ
void fldPCInitSlide(fldPCActionWork *a0)
{
    if ((a0->flags & 1) == 0)
    {
        gfdDevMemSetZero(a0[1].workBuf, 0x50);
    }
    a0->actKind = 7;
}

#else
INCLUDE_ASM(fldPCInitSlide);
#endif

INCLUDE_ASM(fldPCSearchGoal);
INCLUDE_ASM(fldPCResetMoveState);
INCLUDE_ASM(fldPCUpdateAlert);
INCLUDE_ASM(fldPCActionUpdate);
INCLUDE_ASM(fldPCSetSlidingEffect);
INCLUDE_ASM(fldPCSlidingEffectUpdate);
INCLUDE_ASM(fldPCStartWireMove);
INCLUDE_ASM(fldPCSetupFloorHit);
INCLUDE_ASM(fldPCSetupWire);
INCLUDE_ASM(fldPCNeckUpdate);
INCLUDE_ASM(fldPCStartWireAnim);
INCLUDE_ASM(fldPCStartCoverRun);
INCLUDE_ASM(fldPCUpdate_0);
s32 fldPCCheckFlagSet(fldPCFlag *a0)
{
    return (u32)a0->flags >> 31;
}

INCLUDE_ASM(fldPCSetWireTarget);
INCLUDE_ASM(fldPCGetWireTarget);
INCLUDE_ASM(fldPCStartActSe);
INCLUDE_ASM(fldPCUpdateAnimEvents);
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPCSetFlagBit20(gfdTask *result, char a1)
{
    bool set = a1 & 1;
    s32 value = set ? 0x100000 : 0;
    result->workData->unitFlags = result->workData->unitFlags & 0xFFEFFFFF | value;
    return result;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
gfdTask *fldPCSetFlagBit20(gfdTask *result, char a1)
{
    result->workData->unitFlags = (result->workData->unitFlags & ~0x100000) | ((a1 & 1) ? 0x100000 : 0);
    return result;
}
#else
INCLUDE_ASM(fldPCSetFlagBit20);
#endif

#endif

INCLUDE_ASM(fldPCSetupToeNodes);
INCLUDE_ASM(fldPCUpdateInfoRes);
INCLUDE_ASM(fldPCInitWork);
INCLUDE_ASM(fldPCSetCartalkAnim);
INCLUDE_ASM(fldPCClearAnim);
INCLUDE_ASM(fldPCSetFadeFlag);
INCLUDE_ASM(fldPCUpdateMove);
INCLUDE_ASM(cposMoveUpdate);
INCLUDE_ASM(climbMoveUpdate);
INCLUDE_ASM(fallMoveUpdate);
INCLUDE_ASM(jumpMoveUpdate);
INCLUDE_ASM(slidingMoveUpdate);
INCLUDE_ASM(rollMoveUpdate);
INCLUDE_ASM(attackMoveUpdate);
INCLUDE_ASM(surpriseMoveUpdate);
INCLUDE_ASM(raidMoveUpdate);
INCLUDE_ASM(fldPCUpdateCamera);
INCLUDE_ASM(fldPCDropUpdate);
INCLUDE_ASM(stickInputUpdate);
INCLUDE_ASM(fldPCInvertMatrix4);
INCLUDE_ASM(fldPCUpdateFloor);
INCLUDE_ASM(stealthActionUpdate);
INCLUDE_ASM(fldPCUpdateCPosList);
INCLUDE_ASM(fldPCReqCamTarget);
INCLUDE_ASM(cameraHitUpdate);
s32 fldPCCompareKey(fldPCSortKey *a0, fldPCSortItem *a1)
{
    return a0->value - a1->sortKey;
}

INCLUDE_ASM(fldPCUpdateAreaPos);
INCLUDE_ASM(fldPCCalcCPosPos);
INCLUDE_ASM(stealthAttackInit);
INCLUDE_ASM(checkActionHitExist);
INCLUDE_ASM(reqRippleFlare);
INCLUDE_ASM(fldPCUpdateRotate);
INCLUDE_ASM(fldPCUpdateModel);
INCLUDE_ASM(fldPCSetMatrix);
INCLUDE_ASM(fldPCMatrixMul);
INCLUDE_ASM(mapMaskUpdate);
INCLUDE_ASM(fldMapCheckObjMaskEnable);
INCLUDE_ASM(fldPCSlideOnWall);
INCLUDE_ASM(checkGoalSpace);
INCLUDE_ASM(fldPCCheckGoalRay);
INCLUDE_ASM(checkGoalSpaceCenter);

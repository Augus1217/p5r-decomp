#include "include_asm.h"
#include "app/field/fldPC.h"
#include "app/shared/shdPersona.h"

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
INCLUDE_ASM(fldPCCheckSubjectMode);
INCLUDE_ASM(fldPCUpdateNearBGHit);
INCLUDE_ASM(fldPCReleaseBGObj);
INCLUDE_ASM(fldPCSetSegment);
INCLUDE_ASM(fldPCCheckSearchLightHit);
INCLUDE_ASM(fldPCCheckSearchLightBlock);
INCLUDE_ASM(fldPCClearSearchLightCount);
INCLUDE_ASM(fldPCCheckSearchLightHold);
INCLUDE_ASM(fldPCSyncCopyToSave);
INCLUDE_ASM(fldPCIsIdle);
INCLUDE_ASM(fldPCSyncCopyFromSave);
INCLUDE_ASM(fldPCGetEnemyLockOnNo);
INCLUDE_ASM(fldPCIsFlagSet);
#ifdef NON_MATCHING
// 1/3 words differ
s64 fldPCIsStealth(fldPCStealthWork *a0)
{
    return a0->flags & 1;
}
#else
INCLUDE_ASM(fldPCIsStealth);
#endif

INCLUDE_ASM(fldPCResetPause);
INCLUDE_ASM(fldPCIsTranslucent);
INCLUDE_ASM(fldPCIsActionIdle);
INCLUDE_ASM(fldPCGetMoveFlag);
INCLUDE_ASM(fldPCIsHidden);
INCLUDE_ASM(fldPCCheckFrameOut);
s32 fldPCIsEnabled()
{
    return 1;
}

INCLUDE_ASM(fldPCCheckCoverMoved);
INCLUDE_ASM(fldPCSetStatusFlag);
INCLUDE_ASM(fldPCSetMoveFlag);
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
INCLUDE_ASM(fldPCSetWireSpeed);
bool fldPCIsSpecialState(fldPCStateView *a0)
{
    return a0->state == 9;
}

INCLUDE_ASM(checkCPosTarget);
INCLUDE_ASM(fldPCCheckSearchFlag);
INCLUDE_ASM(fldPCGetFieldFlag);
INCLUDE_ASM(fldPCClearCtrlFlag);
INCLUDE_ASM(fldPCCheckEnemyAppear);
INCLUDE_ASM(fldPCCheckTargetEnemy);
INCLUDE_ASM(fldPCCheckMoveable);
INCLUDE_ASM(fldPCIsBusy);
bool fldPCIsDown(fldUnitView5E2C *a0)
{
    return a0->mode == 8;
}

INCLUDE_ASM(fldPCIsStealthMoveState);
INCLUDE_ASM(fldPCCheckEncountBit8);
INCLUDE_ASM(fldPCCheckEncountBit10);
INCLUDE_ASM(fldPCCheckHitReady);
INCLUDE_ASM(fldPCGetCposTargetId);
INCLUDE_ASM(fldPCClearCoverBits);
INCLUDE_ASM(fldPCCheckAttackFlag);
INCLUDE_ASM(checkWalkStopCondition);
s32 fldPCGetSneakFlag(fldPCSneakFlags *a0)
{
    return a0->flags & 1;
}

INCLUDE_ASM(fldPCGetCPosID);
INCLUDE_ASM(fldPCResetBreadCrumb);
INCLUDE_ASM(fldPCBreadCrumbUpdate);
INCLUDE_ASM(fldPCInitSearchBC);
INCLUDE_ASM(searchBCUpdate);
INCLUDE_ASM(fldPCSearchBCUpdate);
INCLUDE_ASM(fldPCGetClosestBCPos);
INCLUDE_ASM(fldPCGetBreadCrumb);
INCLUDE_ASM(fldPCFindBreadCrumbNear);
INCLUDE_ASM(fldPCFindBreadCrumbNearDist);
INCLUDE_ASM(fldPCSetCrouchOnly);
INCLUDE_ASM(fldPCSetWalkOnly);
INCLUDE_ASM(fldPCReqLookAround);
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
INCLUDE_ASM(fldPCIsFloating);
INCLUDE_ASM(fldPCSetPassGate);
INCLUDE_ASM(fldPCGetFloatingEntry);
INCLUDE_ASM(fldPCEnableControl);
INCLUDE_ASM(fldPCDisableControl);
INCLUDE_ASM(fldPCPanelOpen);
s32 fldPCIsPanelOpen(gfdTask *a1)
{
    return a1->workData->activeBits & 1;
}

INCLUDE_ASM(fldPCPanelClose);
INCLUDE_ASM(fldPCSetHandItemAnim);
INCLUDE_ASM(fldPCGetHandItemUnit);
INCLUDE_ASM(fldPCCheckHideFlag);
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
    return a1->workData->pcFlags & 1;
}
#else
INCLUDE_ASM(fldPCCheckAttackEff);
#endif

INCLUDE_ASM(fldPCSetAttackPreEff);
INCLUDE_ASM(fldPCCheckAttackPreEff);
INCLUDE_ASM(fldPCSetMeshAttach);
s32 fldPCCheckHitEff(gfdTask *a1)
{
    return a1->workData->pcState.state & 1;
}

INCLUDE_ASM(fldPCSetSubMeshAttach);
INCLUDE_ASM(fldPCCheckHitPreEff);
INCLUDE_ASM(fldPCSetEffectAttach);
INCLUDE_ASM(fldPCCheckHoldFlag);
INCLUDE_ASM(fldPCSetModelAttach);
s32 fldPCCheckAttachFlag(gfdTask *a1)
{
    return a1->workData->isShown & 1;
}

INCLUDE_ASM(fldPCChangeAttachMesh);
INCLUDE_ASM(fldPCCheckApproachEnemy);
INCLUDE_ASM(fldPCGetRateLinear);
INCLUDE_ASM(fldPCCheckLockFlag);
INCLUDE_ASM(fldPCCheckPauseFlag);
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
INCLUDE_ASM(fldPCInitSlide);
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
INCLUDE_ASM(fldPCCheckFlagSet);
INCLUDE_ASM(fldPCSetWireTarget);
INCLUDE_ASM(fldPCGetWireTarget);
INCLUDE_ASM(fldPCStartActSe);
INCLUDE_ASM(fldPCUpdateAnimEvents);
INCLUDE_ASM(fldPCSetFlagBit20);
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
#ifdef NON_MATCHING
// 3/6 words differ
s64 fldPCCompareKey(fldPCSortKey *a0, fldPCSortItem *a1)
{
    return (s32)(a0->value - a1->sortKey);
}
#else
INCLUDE_ASM(fldPCCompareKey);
#endif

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

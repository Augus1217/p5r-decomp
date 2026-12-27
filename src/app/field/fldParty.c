#include "include_asm.h"
#include "app/field/fldParty.h"
#include "app/field/fldUnit.h"
#include "target/core/src/utility/gfdMisc.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldLocal.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldFSM.h"
#include "app/unknown/appSave.h"
#include "app/field/fldPC.h"
#include "app/resource/resrcApp.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/anim/fldAnimCtrl.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldMisc.h"
#include "app/field/fldCamera.h"

INCLUDE_ASM(fldPartyInfoInit);
void fldPartyInfoRelease(fldPtyInfo_t *pPtyInfo)
{
    if (fldLocalCheckTaskRun(pPtyInfo->pTask, pPtyInfo->taskId) & 1)
    {
        gfdTaskKill(pPtyInfo->pTask);
        pPtyInfo->taskId = 0;
        pPtyInfo->pTask = 0;
    }
    if (pPtyInfo->pCoverTarget)
    {
        gfdMemFree(pPtyInfo->pCoverTarget);
        pPtyInfo->pCoverTarget = 0;
    }
    fldUnitRelease((fldUnit_t *)pPtyInfo);
    fldUnitReleaseResources((fldUnitReleaseWork *)pPtyInfo);
}

INCLUDE_ASM(fldPartyMoveUpdate_0);
INCLUDE_ASM(fldPartyGetRandomOrderArray);
INCLUDE_ASM(setAlyPosData);
INCLUDE_ASM(fldPartyUpdateUnitMoves);
INCLUDE_ASM(checkStateHit);
INCLUDE_ASM(fldPartyMoveUpdate);
INCLUDE_ASM(fldPartyAnimUpdate);
INCLUDE_ASM(fldPartyGetActiveOrder);
void fldPartyGetStandardPos(gfdTask *pTask, _VmathVector3 *pBasePos, _VmathQuat *pBaseRot, s32 index, f32 ofsRad, _VmathVector3 *pPos)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    s32 count = fldLocalGetPartyList((fldMainParam_t *)&pWork->frame, NULL);

    getStandardPos(pWork, pBasePos, pBaseRot, 0, index, count - 1, pPos, ofsRad);
}

INCLUDE_ASM(getStandardPos);
INCLUDE_ASM(fldPartySetStdPos);
INCLUDE_ASM(fldPartyForceUnitsWait);
#ifdef NON_MATCHING
// 8/14 words differ
void fldPartySetStopState(fldPtyInfo_t *pPtyInfo)
{
    s32 valid = fldUnitCheckValidAndFlagged((fldPartySlot *)pPtyInfo);
    if (valid & 1)
    {
        fldFSMSetState(&pPtyInfo->fsm, 3);
        return;
    }
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
void fldPartySetStopState(fldPtyInfo_t *pPtyInfo)
{
    bool bValid = fldUnitCheckValidAndFlagged((fldPartySlot *)pPtyInfo) & 1;

    if (bValid)
    {
        fldFSMSetState(&pPtyInfo->fsm, 3);
    }
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
void fldPartySetStopState(fldPtyInfo_t *pPtyInfo)
{
    bool bValid = fldUnitCheckValidAndFlagged((fldPartySlot *)pPtyInfo) & 1;

    if (bValid == true)
    {
        fldFSMSetState(&pPtyInfo->fsm, 3);
    }
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
void fldPartySetStopState(fldPtyInfo_t *pPtyInfo)
{
    if (!(fldUnitCheckValidAndFlagged((fldPartySlot *)pPtyInfo) & 1)) {
        return;
    }
    fldFSMSetState(&pPtyInfo->fsm, 3);
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
void fldPartySetStopState(fldPtyInfo_t *pPtyInfo)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)pPtyInfo) & 1)
    {
        fldFSMSetState(&pPtyInfo->fsm, 3);
    }
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
void fldPartySetStopState(fldPtyInfo_t *pPtyInfo)
{
    if (!(fldUnitCheckValidAndFlagged((fldPartySlot *)pPtyInfo) & 1)) {
        return;
    }
    fldFSMSetState(&pPtyInfo->fsm, 3);
}
#else
INCLUDE_ASM(fldPartySetStopState);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPartyMoveStandardPos);
INCLUDE_ASM(fldPartySetLinePos);
INCLUDE_ASM(fldPartyForceApproach);
INCLUDE_ASM(getLeaveDir);
INCLUDE_ASM(fldPartyForceHide);
INCLUDE_ASM(fldPartyUpdateFlags);
INCLUDE_ASM(fldPartyClearCoverState);
void fldPartyNop()
{
}

INCLUDE_ASM(fldPartySyncCoverState);
INCLUDE_ASM(fldPartyReqFrameOut);
INCLUDE_ASM(fldPartySetFsmDefault);
INCLUDE_ASM(fldPartyFsmRestart);
INCLUDE_ASM(fldPartyCheckUnitStateHit);
INCLUDE_ASM(fldPartyCheckStateHit);
void fldPartySetWalkOnly(fldPartyUnit *pUnit)
{
    fldUnitSetFlag((fldUnit_t *)pUnit, 1);
    pUnit->flags |= 0x20;
}

void fldPartySetCrouchOnly(fldPartyUnitCrouch *pUnit)
{
    fldUnitSetFlag((fldUnit_t *)pUnit, 8);
    pUnit->flags |= 0x20;
}

INCLUDE_ASM(fldPartyUpdateNearBGHit);
INCLUDE_ASM(fldPartyAdvanceBGObj);
void fldPartySetUnitAttach(fldPartyUnitAttach *pUnit, bool bAttach)
{
    if (bAttach & 1)
    {
        fldUnitAttachScene((fldUnit_t *)pUnit);
        fldUnitAttachPhysics((fldUnit_t *)pUnit);
        pUnit->flags &= ~0x80;
        return;
    }
    fldUnitRelease((fldUnit_t *)pUnit);
    fldUnitDetachPhysics((fldUnit_t *)pUnit);
    pUnit->flags |= 0x80;
}

#ifdef NON_MATCHING
// 3/4 words differ
bool fldPartyIsAttached(fldPartyUnitStatus *pUnit)
{
    u32 flags = pUnit->flags;

    return (flags & 0x80) == 0;
}

#else
#ifdef NON_MATCHING
// 3/4 words differ
bool fldPartyIsAttached(fldPartyUnitStatus *pUnit)
{
    return (pUnit->flags >> 7) == 0;
}

#else
#ifdef NON_MATCHING
// 3/4 words differ
bool fldPartyIsAttached(fldPartyUnitStatus *pUnit)
{
    if (pUnit->flags & 0x80)
    {
        return false;
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 3/4 words differ
bool fldPartyIsAttached(fldPartyUnitStatus *pUnit)
{
    bool bAttached = true;
    if (pUnit->flags & 0x80) {
        bAttached = false;
    }
    return bAttached;
}

#else
bool fldPartyIsAttached(fldPartyUnitStatus *pUnit)
{
    return (((fldPartyUnit *)pUnit)->flags & 0x80) == 0;
}

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPartyCheckStopState);
INCLUDE_ASM(fldPartyCheckHideState);
#ifdef NON_MATCHING
// 8/48 words differ
void fldPartySetPause(fldPartyUnitPause *pUnit, char bPause)
{
    bltCollisionWeight *pWeight = (bltCollisionWeight *)appResrcGetPhysicsCollision((appResrcUnit *)pUnit->pRes, 0);
    s16 flags = pUnit->flags;
    bltHitAttr_t hitAttr;
    if (!(bPause & 1)) {
        pUnit->flags = flags & 0xFFBF;
        if (pWeight == NULL) {
            return;
        }
        fldUnitGetHitAttr((fldUnit_t *)pUnit, &hitAttr);
        hitAttr.data[0] &= ~1;
        fldUnitSetHitAttr((fldUnit_t *)pUnit, &hitAttr);
        bltSystemCollisionSetWeight(pWeight, 0.0f);
    } else {
        pUnit->flags = flags | 0x40;
        if (pWeight == NULL) {
            return;
        }
        fldUnitGetHitAttr((fldUnit_t *)pUnit, &hitAttr);
        hitAttr.data[0] |= 1;
        fldUnitSetHitAttr((fldUnit_t *)pUnit, &hitAttr);
        bltSystemCollisionSetWeight(pWeight, 1.0f);
    }
}
#else
INCLUDE_ASM(fldPartySetPause);
#endif

s32 fldPartyIsPaused(fldPartyUnitPaused *pUnit)
{
    return (pUnit->flags >> 6) & 1;
}

INCLUDE_ASM(fldPartySetCoverLookAt);
INCLUDE_ASM(fldPartyGetFoundEnemyType);
INCLUDE_ASM(fldPartySetActive);
bool fldPartyIsActive(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (pWorkData->partySlot5.unk130[280] & 1) == 0;
}

INCLUDE_ASM(fldPartyCheckTalk);
INCLUDE_ASM(fldPartyTalkStart);
INCLUDE_ASM(fldPartyTalkUpdate);
INCLUDE_ASM(fldPartyTalkShutdown);
gfdTask *fldPartyInStart(gfdTask *pParent)
{
    sub_FB7E00_ret_t *pWork = (sub_FB7E00_ret_t *)gfdMemCalloc(1, 16);
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_party_in", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldPartyInRun, NULL, fldPartyInRelease, pWork, NULL);
    pWork->pCmrData = (appResrcCmrData *)pParent;
    return pTask;
}

INCLUDE_ASM(fldPartyInRun);
void fldPartyInRelease(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(fldPartyCPosUpdate);
INCLUDE_ASM(fldPartyFindLockUnit);
void fldPartyInfoSwap(fldPtyInfo_t *pPtyInfoA, fldPtyInfo_t *pPtyInfoB)
{
    u8 tmp[1664];

    gfdDevMemCopy(tmp, pPtyInfoA, 1664);
    gfdDevMemCopy(pPtyInfoA, pPtyInfoB, 1664);
    gfdDevMemCopy(pPtyInfoB, tmp, 1664);
    fldAnimCtrlSetUserData(&pPtyInfoA->animCtrlUserState, (s64)pPtyInfoA);
    fldAnimCtrlSetUserData(&pPtyInfoB->animCtrlUserState, (s64)pPtyInfoB);
    fldFSMSetData((fldFSMWork *)&pPtyInfoA->fsm, (s64)pPtyInfoA);
    fldFSMSetData((fldFSMWork *)&pPtyInfoB->fsm, (s64)pPtyInfoB);
    if (fldLocalCheckTaskRun(pPtyInfoA->pTask, pPtyInfoA->taskId) & 1)
    {
        fldLocalSetUnit(pPtyInfoA->pTask, (fldUnit_t *)pPtyInfoA);
    }
    if (fldLocalCheckTaskRun(pPtyInfoB->pTask, pPtyInfoB->taskId) & 1)
    {
        fldLocalSetUnit(pPtyInfoB->pTask, (fldUnit_t *)pPtyInfoB);
    }
}

INCLUDE_ASM(fldPartyAddUnit);
INCLUDE_ASM(fldPartyBufReset);
INCLUDE_ASM(fldPartySetMeshCulled);
INCLUDE_ASM(fldPartyInfoSetRes);
INCLUDE_ASM(fldPartyDungeonMaskSet);
INCLUDE_ASM(fldMaskCheckOBB);
INCLUDE_ASM(fldPartyTimerReset);
s32 fldPartyTimerAdd(fldPartyTimedObj *pObj, f32 dt)
{
    fldPartyTimer *pTimer = pObj->pTimer;
    pTimer->timer = pTimer->timer + dt;
    return 0;
}


#ifdef NON_MATCHING
// 1/5 words differ
s32 fldPartyClearFlag_0(fldPartyFlagOwner *pOwner)
{
    pOwner->flags &= ~1;
    return 0;
}

#else
s32 fldPartyClearFlag_0(fldPartyFlagOwner *pOwner)
{
    pOwner->flags &= ~1;
    return 0;
}

#endif

INCLUDE_ASM(waitTrans);
s32 turnEntry(fldUnit_t *pUnit)
{
    fldUnitSetFlag(pUnit, 0x80);
    return 0;
}

INCLUDE_ASM(turnRun);
s32 turnExit(fldUnit_t *pUnit)
{
    fldUnitClearFlag(pUnit, 0x80);
    return 0;
}

INCLUDE_ASM(turnTrans);
INCLUDE_ASM(fldPartyStopEntry);
#ifdef NON_MATCHING
// 10/32 words differ
s32 stopRun(fldPartyCoverState *a0, f32 deltaTime)
{
    fldPartyStopRunWork *pWork = a0->pCurWork;
    fldUnit_t *pUnit = &a0->pMainWork->pcUnit;

    pWork->stopTime += deltaTime;
    if (fldUnitCheckWait(pUnit) & 1) {
        pWork->runTime = 0.0f;
        return 0;
    }
    if (pWork->runTime < (1.0f / 3.0f)) {
        pWork->runTime += deltaTime;
    }
    return 0;
}

#else
INCLUDE_ASM(stopRun);
#endif

INCLUDE_ASM(stopTrans);
INCLUDE_ASM(fldPartyMoveEntry);
INCLUDE_ASM(approachRun_0);
INCLUDE_ASM(fldPartyClearFlag);
INCLUDE_ASM(approachTrans);
INCLUDE_ASM(leaveEntry);
INCLUDE_ASM(leaveRun);
INCLUDE_ASM(leaveTrans);
s32 avoidEntry(fldPartyUnitAttach *pUnit)
{
    pUnit->flags |= 2;
    return 0;
}

INCLUDE_ASM(avoidRun);
s32 avoidExit(fldPartyUnitAttach *pUnit)
{
    pUnit->flags &= ~2;
    return 0;
}

s32 avoidTrans(fldPartyUnitAttach *pUnit)
{
    s16 flags = pUnit->flags;
    if (flags & 2)
    {
        return -1;
    }
    pUnit->flags = flags | 8;
    return 1;
}

INCLUDE_ASM(fldPartyFadeOutStart);
INCLUDE_ASM(fldPartyFadeOutUpdate);
s32 fldPartyColorShow(fldPartyColorUnit *pUnit)
{
    gfdRGBA rgba;
    u32 color;

    gfdUInt32ToRGBA(pUnit->color, &rgba);
    color = (rgba.r << 24) | (rgba.g << 16) | (rgba.b << 8) | 0xFF;
    pUnit->color = color;
    fldUnitSetColor((fldUnit_t *)pUnit, color);
    return 0;
}


INCLUDE_ASM(fldPartyStopTrans);
INCLUDE_ASM(hideEntry);
INCLUDE_ASM(fldPartyStopRun);
INCLUDE_ASM(fldPartyRepopEntry);
INCLUDE_ASM(fldPartyGetState);
INCLUDE_ASM(fldPartyFadeInStart);
INCLUDE_ASM(fldPartyFadeInUpdate);
s32 fldPartyFadeInEnd(fldPartyFadeInUnit *pUnit)
{
    gfdRGBA rgba;
    u32 color;

    gfdUInt32ToRGBA(pUnit->colorRgba, &rgba);
    color = (rgba.r << 24) | (rgba.g << 16) | (rgba.b << 8) | 0xFF;
    pUnit->colorRgba = color;
    fldUnitSetColor((fldUnit_t *)pUnit, color);
    return 0;
}


INCLUDE_ASM(fldPartyCheckThreshold);
INCLUDE_ASM(fldPartySetupSearchBC);
INCLUDE_ASM(fldPartyUpdateRotation);
INCLUDE_ASM(fldPartyEndSearch);
INCLUDE_ASM(repopTrans);
INCLUDE_ASM(accessEntry);
INCLUDE_ASM(accessRun);
s32 accessExit(fldPartyTaskWork *pWork)
{
    if (fldLocalCheckTaskRun(pWork->pTask, pWork->taskUid) & 1)
    {
        gfdTaskKill(pWork->pTask);
    }
    fldUnitClearFlag((fldUnit_t *)pWork, 0x4000);
    fldUnitResetLookAt((fldUnit_t *)pWork);
    pWork->taskUid = 0;
    pWork->pTask = 0;
    return 0;
}

#ifdef NON_MATCHING
// 14/36 words differ
s32 accessTrans(fldPartyAccessState *pState)
{
    fldPartyMgr *pMgr = pState->pMainWork;
    fldPartyCPosState *pTarget = pState->pTarget;
    s32 cposId = fldPCGetCPosID((fldPCInfo_t *)&pMgr->pcUnit);

    if ((cposId < 0 || cposId != pTarget->cposId) && !(checkCoverEnd((fldMainWork_t *)pMgr, (fldPtyInfo_t *)pState) & 1))
    {
        return (fldLocalCheckTaskRun(pState->pTask, pState->uid) & 1) ? -1 : 12;
    }
    pTarget->cposId = 0;
    return 1;
}

#else
#ifdef NON_MATCHING
// 14/36 words differ
s32 accessTrans(fldPartyAccessState *a0)
{
    fldPartyMgr *pMainWork = a0->pMainWork;
    fldPartyCPosState *pTarget = a0->pTarget;
    s32 cposId = fldPCGetCPosID((fldPCInfo_t *)&pMainWork->pcUnit);
    bool bEnd = false;

    if (cposId >= 0 && cposId == pTarget->cposId) {
        bEnd = true;
    } else if (checkCoverEnd((fldMainWork_t *)pMainWork, (fldPtyInfo_t *)a0) & 1) {
        bEnd = true;
    }
    if (bEnd) {
        pTarget->cposId = 0;
        return 1;
    }
    if (fldLocalCheckTaskRun(a0->pTask, a0->uid) & 1) {
        return -1;
    }
    return 12;
}

#else
#ifdef NON_MATCHING
// 14/36 words differ
s32 accessTrans(fldPartyAccessState *pState)
{
    fldPartyMgr *pMgr = pState->pMainWork;
    fldPartyCPosState *pTarget = pState->pTarget;
    s32 cposId = fldPCGetCPosID((fldPCInfo_t *)&pMgr->pcUnit);

    if ((cposId >= 0 && cposId == pTarget->cposId) || (checkCoverEnd((fldMainWork_t *)pMgr, (fldPtyInfo_t *)pState) & 1))
    {
        pTarget->cposId = 0;
        return 1;
    }
    if (fldLocalCheckTaskRun(pState->pTask, pState->uid) & 1)
    {
        return -1;
    }
    return 12;
}

#else
#ifdef NON_MATCHING
// 14/36 words differ
s32 accessTrans(fldPartyAccessState *pState)
{
    fldMainWork_t *pMainWork = (fldMainWork_t *)pState->pMainWork;
    fldPartyCPosState *pTarget = pState->pTarget;
    s32 cposId = fldPCGetCPosID((fldPCInfo_t *)&pState->pMainWork->pcUnit);
    if (cposId < 0 || cposId != pTarget->cposId) {
        if (!(checkCoverEnd(pMainWork, (fldPtyInfo_t *)pState) & 1)) {
            if (fldLocalCheckTaskRun(pState->pTask, pState->uid) & 1) {
                return -1;
            }
            return 12;
        }
    }
    pTarget->cposId = 0;
    return 1;
}
#else
INCLUDE_ASM(accessTrans);
#endif

#endif

#endif

#endif

INCLUDE_ASM(coverEntry);
INCLUDE_ASM(coverRun);
s32 coverExit(fldPartySlotUnit *pUnit)
{
    fldPartyExitWork *pState = pUnit->pState;

    fldUnitClearFlag((fldUnit_t *)pUnit, 0x4000);
    pState->pExitUnit = NULL;
    pState->exitState = 0;
    fldUnitResetLookAt((fldUnit_t *)pUnit);
    return 0;
}

INCLUDE_ASM(coverTrans);
INCLUDE_ASM(behindEntry);
INCLUDE_ASM(behindRun);
s32 behindExit(fldPartySlotUnit *pUnit)
{
    fldPartyExitWork *pState = pUnit->pState;

    fldUnitClearFlag((fldUnit_t *)pUnit, 0x8000);
    pState->pExitUnit = NULL;
    pState->exitState = 0;
    return 0;
}

INCLUDE_ASM(behindTrans);
INCLUDE_ASM(fldPartyStartRunEffect);
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPartyNoopInit(void)
{
    return 0;
}

#else
INCLUDE_ASM(fldPartyNoopInit);
#endif

INCLUDE_ASM(fldPartyReleaseTask);
INCLUDE_ASM(fldPartyCheckTaskState);
INCLUDE_ASM(fldPartyResetFollowerUnit);
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPartyNoopExit(void)
{
    return 0;
}

#else
INCLUDE_ASM(fldPartyNoopExit);
#endif

s32 fldPartyHideModel(fldUnit_t *unit)
{
    fldUnitDetachScene(unit, true);
    fldUnitAttachPhysics(unit);
    return 0;
}

INCLUDE_ASM(fldPartyGetNextState);
INCLUDE_ASM(fldPartyWaitStateDetach);
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPartyNoopEntry(void)
{
    return 0;
}

#else
INCLUDE_ASM(fldPartyNoopEntry);
#endif

s32 fldPartyHideModelNoAnim(fldUnit_t *unit)
{
    fldUnitDetachScene(unit, true);
    fldUnitAttachPhysics(unit);
    return 0;
}

INCLUDE_ASM(fldPartyGetMoveStateCode);
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPartyNoopRun(void)
{
    return 0;
}

#else
INCLUDE_ASM(fldPartyNoopRun);
#endif

INCLUDE_ASM(fldPartyUpdateMoveState);
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPartyNoopUpdate(void)
{
    return 0;
}

#else
INCLUDE_ASM(fldPartyNoopUpdate);
#endif

INCLUDE_ASM(fldPartyCheckPCBusy);
INCLUDE_ASM(searchCPos);
INCLUDE_ASM(checkAvoid);
INCLUDE_ASM(checkCPosAssign);
INCLUDE_ASM(fldPartyCheckLockOnEnemyClear);
INCLUDE_ASM(fldPartyCheckRayHit);
INCLUDE_ASM(fldPartyCalcTurnVec);
#ifdef NON_MATCHING
// 32/48 words differ
void fldPartySelectMoveSpd(fldPartyMoveWork *pWork)
{
    if (fldUnitCheckCrouch((fldUnit_t *)pWork) & 1)
    {
        pWork->moveSpd = fldUnitGetPosZ((fldUnitCrouchPos *)pWork);
    }
    else if (fldUnitCheckFlag((fldUnit_t *)pWork, 1) & 1)
    {
        pWork->moveSpd = fldUnitGetWalkSpeed((fldUnit_t *)pWork);
    }
    else if (fldUnitCheckFlag((fldUnit_t *)pWork, 0x2000000) & 1)
    {
        pWork->moveSpd = fldUnitGetPosY((fldUnitSpecialPos *)pWork);
    }
    else if (fldUnitCheckFlag((fldUnit_t *)pWork, 4) & 1)
    {
        pWork->moveSpd = fldUnitGetPosX((fldUnitSlowPos *)pWork);
    }
    else
    {
        pWork->moveSpd = fldUnitGetRunSpeed((fldUnit_t *)pWork);
    }
}

#else
#ifdef NON_MATCHING
// 32/48 words differ
void fldPartySelectMoveSpd(fldPartyMoveWork *pWork)
{
    if (fldUnitCheckCrouch((fldUnit_t *)pWork) & 1) {
        pWork->moveSpd = fldUnitGetPosZ((fldUnitCrouchPos *)pWork);
    } else if (fldUnitCheckFlag((fldUnit_t *)pWork, 1) & 1) {
        pWork->moveSpd = fldUnitGetWalkSpeed((fldUnit_t *)pWork);
    } else if (fldUnitCheckFlag((fldUnit_t *)pWork, 0x2000000) & 1) {
        pWork->moveSpd = fldUnitGetPosY((fldUnitSpecialPos *)pWork);
    } else if (fldUnitCheckFlag((fldUnit_t *)pWork, 4) & 1) {
        pWork->moveSpd = fldUnitGetPosX((fldUnitSlowPos *)pWork);
    } else {
        pWork->moveSpd = fldUnitGetRunSpeed((fldUnit_t *)pWork);
    }
}
#else
INCLUDE_ASM(fldPartySelectMoveSpd);
#endif

#endif

INCLUDE_ASM(fldPartyFindRepopPos);
INCLUDE_ASM(fldPartyFindNearHit);
INCLUDE_ASM(checkNearUnit);
INCLUDE_ASM(checkCoverEnd);
s32 fldPartyCollectActiveUnits(u64 *pParty, u64 *pOut)
{
    u32 count;
    u64 *pUnit = pParty + 2550;
    if (fldUnitCheckValid(pUnit) || (pUnit = pParty + 1716, fldUnitCheckValid(pUnit))) {
        *pOut = (u64)pUnit;
        count = 1;
    } else {
        count = 0;
    }
    pUnit = pParty + 2758;
    if (fldUnitCheckValid(pUnit) || (pUnit = pParty + 1924, fldUnitCheckValid(pUnit))) {
        pOut[count++] = (u64)pUnit;
    }
    pUnit = pParty + 2966;
    if (fldUnitCheckValid(pUnit) || (pUnit = pParty + 2132, fldUnitCheckValid(pUnit))) {
        pOut[count++] = (u64)pUnit;
    }
    pUnit = pParty + 3174;
    if (fldUnitCheckValid(pUnit) || (pUnit = pParty + 2340, fldUnitCheckValid(pUnit))) {
        pOut[count++] = (u64)pUnit;
    }
    return count;
}

INCLUDE_ASM(fldPartyAdjustStandardPos);

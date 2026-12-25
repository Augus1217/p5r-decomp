#include "include_asm.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/fldUnit.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldEffect.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "app/field/fldEnemyLocal.h"
#include "app/field/fldEnemyEmy.h"
#include "app/field/fldLocal.h"
#include "app/field/fldSupport.h"
#include "app/field/fldEnemy.h"
#include "app/resource/resrcApp.h"

INCLUDE_ASM(fldEmyBasePathEntry);
INCLUDE_ASM(fldEmyBasePathRun);
void fldEmyBaseUpdateStopTimer(fldEmyBaseStopState *a0, f32 a1)
{
    f32 stopTimer = a0->stopTimer;
    if (stopTimer > 0.0f) {
        f32 next = stopTimer - a1;
        a0->stopTimer = next;
        if (next <= 0.0f) {
            a0->flags |= 0x10;
        }
    }
}

INCLUDE_ASM(fldEmyBaseGreetUpdate);
s32 fldEmyBasePathExit(fldUnit_t *pData)
{
    fldUnitClearFlag(pData, 1);
    fldUnitSetMoveRatio((fldUnitMotionSlot *)pData, 2, 1.0f);
    return 0;
}

INCLUDE_ASM(fldEmyBasePathTrans);
INCLUDE_ASM(fldEmyBaseIsSighted);
INCLUDE_ASM(fldEmyBaseCheckTrans);
INCLUDE_ASM(fldEmyBaseAreaEntry);
INCLUDE_ASM(fldEmyBaseAreaRun);
s32 fldEmyBaseAreaExit(fldUnit_t *pData)
{
    fldUnitClearFlag(pData, 1);
    fldUnitSetMoveRatio((fldUnitMotionSlot *)pData, 2, 1.0f);
    return 0;
}

INCLUDE_ASM(fldEmyBaseAreaTrans_0);
INCLUDE_ASM(fldEmyBaseLockOnUpdate);
INCLUDE_ASM(fldEmyBaseWaitRun);
INCLUDE_ASM(fldEmyBaseWaitExit);
INCLUDE_ASM(fldEmyBaseWaitTrans);
INCLUDE_ASM(fldEmyBaseFindEntry);
s64 fldEmyBaseSetValue(fldEmyBaseValue *a0, f32 a1)
{
    a0->value = a1;
    return (s64)a0;
}

INCLUDE_ASM(fldEmyBaseFindRun);
INCLUDE_ASM(fldEmyBaseFindExit);
INCLUDE_ASM(fldEmyBaseFindTrans);
INCLUDE_ASM(fldEmyBaseHearEntry);
INCLUDE_ASM(fldEmyBaseHearRun);
INCLUDE_ASM(fldEmyBaseHearExit);
INCLUDE_ASM(lookAtUpdate);
INCLUDE_ASM(fldEmyBaseInitHitAttr);
INCLUDE_ASM(fldEmyBaseAreaTrans);
INCLUDE_ASM(fldEmyBaseNop);
INCLUDE_ASM(fldEmyBaseGetTransState);
INCLUDE_ASM(fldEmyBaseCheckApproachPos);
INCLUDE_ASM(fldEmyBaseInStart);
INCLUDE_ASM(fldEmyBaseNoopUpdate);
INCLUDE_ASM(fldEmyBaseNoopDraw);
INCLUDE_ASM(j_fldEmyMiscGetWalkState);
INCLUDE_ASM(fldEmyBaseExit);
INCLUDE_ASM(fldEmyBaseNoopEnter);
INCLUDE_ASM(fldEmyBaseShow);
INCLUDE_ASM(fldEmyBaseSummonTrans);
INCLUDE_ASM(fldEmyBaseMove);
INCLUDE_ASM(fldEmyBaseCheckNearBG);
INCLUDE_ASM(fldEmyBaseUpdateInOut);
INCLUDE_ASM(fldEmyBaseStartAppearEffect);
INCLUDE_ASM(fldEmyBaseInExit);
INCLUDE_ASM(fldEmyBaseInTrans);
s32 fldEmyBaseOutEntry(fldEmyBaseLeaveCtx *a0)
{
    fldEmyBaseTargetRef *pInOutWork = a0->pInOutWork;
    fldEmyBaseEffectWork *pEffectWork = a0->pEffectWork;
    gfdTask *pTask = fldLocalEnemyOpaqueCullingCallback((fldEnemyOpaqueCull *)pEffectWork, (gfdNode *)appResrcGetNode(a0->pResrcUnit));
    pInOutWork->pTarget = (s64)pTask;
    pInOutWork->uid = pTask->uid;
    fldUnitDetachPhysics((fldUnit_t *)a0);
    fldLocalEnemyCullingCallback(pEffectWork->pEffectTask, (fldEnemyUnit *)a0, false);
    return 0;
}

s32 fldEmyBaseOutRun(fldEmyBaseInitUnit *a0, f32 deltaTime)
{
    fldEmyBaseTargetTasks *pWork = a0->pWork;
    fldEmyBaseEffectWork *pMainWork = a0->pMainWork;
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) != 0
        && (fldEPLCheckRun((gfdTask *)pWork->pTask) & 1) == 0
        && (fldEPLCheckReady((gfdTask *)pWork->pTask) & 1) != 0
        && pWork->pTargetTask == 0) {
        fldEPLStart((gfdTask *)pWork->pTask);
        gfdTask *pTask = fldEmyMiscAlphaAnimStart((gfdTask *)pMainWork->pEffectTask, (appResrcUnit *)a0, 0.1f, 0.33333334f, 1.0f, 0.0f);
        pWork->pTargetTask = (s64)pTask;
        pWork->targetUid = pTask->uid;
        fldUnitSetMoveMode((fldUnitMoveState *)a0, 0x10);
        fldEmyBaseStartAppearEffect(pMainWork, (fldUnit_t *)a0, 0x104);
    }
    return 0;
}

INCLUDE_ASM(fldEmyBaseOutExit);
#ifdef NON_MATCHING
// 15/54 words differ
s32 fldEmyBaseOutTrans(fldEmyBaseInitUnit *a0)
{
    fldEmyBaseTargetTasks *pWork = a0->pWork;
    fldEnemySearchWork *pMainWork = (fldEnemySearchWork *)a0->pMainWork;
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) == 0) {
        pWork->pTask = 0;
        pWork->taskUid = 0;
    }
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTargetTask, pWork->targetUid) & 1) == 0) {
        pWork->pTargetTask = 0;
        pWork->targetUid = 0;
    }
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)a0) & 1) != 0 && fldEnemyCheckPathValid((gfdTask *)pMainWork->pPathTask)) {
        return -1;
    }
    if ((fldUnitCheckWait((fldUnit_t *)a0) & 1) == 0 || pWork->pTask != 0 || pWork->pTargetTask != 0) {
        return -1;
    }
    return (fldEnemyCheckSummon((fldEnemyEnableUnit *)a0) & 1) ? 8 : 9;
}

#else
#ifdef NON_MATCHING
// 41/56 words differ
s32 fldEmyBaseOutTrans(fldEmyBaseInitUnit *a0)
{
    fldEmyBaseTargetTasks *pWork = a0->pWork;
    fldEnemySearchWork *pMainWork = (fldEnemySearchWork *)a0->pMainWork;
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) != 0) {
        if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTargetTask, pWork->targetUid) & 1) == 0) {
            pWork->pTargetTask = 0;
            pWork->targetUid = 0;
        }
    } else {
        pWork->pTask = 0;
        pWork->taskUid = 0;
        if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTargetTask, pWork->targetUid) & 1) == 0) {
            pWork->pTargetTask = 0;
            pWork->targetUid = 0;
        }
    }
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)a0) & 1) != 0 && fldEnemyCheckPathValid((gfdTask *)pMainWork->pPathTask)) {
        return -1;
    }
    if ((fldUnitCheckWait((fldUnit_t *)a0) & 1) == 0 || pWork->pTask != 0 || pWork->pTargetTask != 0) {
        return -1;
    }
    bool summon = fldEnemyCheckSummon((fldEnemyEnableUnit *)a0) & 1;
    return summon ? 8 : 9;
}
#else
INCLUDE_ASM(fldEmyBaseOutTrans);
#endif

#endif

INCLUDE_ASM(fldEmyBaseApprEntry);
INCLUDE_ASM(fldEmyBaseApprRun);
INCLUDE_ASM(fldEmyBaseApprExit);
INCLUDE_ASM(fldEmyBaseApprTrans);
s32 fldEmyBaseLeaveEntry(fldEmyBaseLeaveCtx *a0)
{
    fldEmyBaseTargetRef *pInOutWork = a0->pInOutWork;
    fldEmyBaseEffectWork *pEffectWork = a0->pEffectWork;
    gfdTask *pTask = fldLocalEnemyOpaqueCullingCallback((fldEnemyOpaqueCull *)pEffectWork, (gfdNode *)appResrcGetNode(a0->pResrcUnit));
    pInOutWork->pTarget = (s64)pTask;
    pInOutWork->uid = pTask->uid;
    fldUnitDetachPhysics((fldUnit_t *)a0);
    fldLocalEnemyCullingCallback(pEffectWork->pEffectTask, (fldEnemyUnit *)a0, false);
    return 0;
}

s32 fldEmyBaseLeaveRun(fldEmyBaseInitUnit *a0, f32 deltaTime)
{
    fldEmyBaseTargetTasks *pWork = a0->pWork;
    fldEmyBaseEffectWork *pMainWork = a0->pMainWork;
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) != 0
        && (fldEPLCheckRun((gfdTask *)pWork->pTask) & 1) == 0
        && (fldEPLCheckReady((gfdTask *)pWork->pTask) & 1) != 0) {
        fldEPLStart((gfdTask *)pWork->pTask);
        gfdTask *pTask = fldEmyMiscAlphaAnimStart((gfdTask *)pMainWork->pEffectTask, (appResrcUnit *)a0, 0.1f, 0.33333334f, 1.0f, 0.0f);
        pWork->pTargetTask = (s64)pTask;
        pWork->targetUid = pTask->uid;
        fldUnitSetStateImd((fldUnit_t *)a0, 0x10);
        fldEmyBaseStartAppearEffect(pMainWork, (fldUnit_t *)a0, 0x104);
    }
    return 0;
}

INCLUDE_ASM(fldEmyBaseLeaveExit);
s32 fldEmyBaseLeaveTrans(fldEmyBaseInitUnit *a0)
{
    fldEmyBaseTargetTasks *pWork = a0->pWork;
    fldEnemySearchWork *pMainWork = (fldEnemySearchWork *)a0->pMainWork;
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) == 0) {
        pWork->pTask = 0;
        pWork->taskUid = 0;
    }
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTargetTask, pWork->targetUid) & 1) == 0) {
        pWork->pTargetTask = 0;
        pWork->targetUid = 0;
    }
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)a0) & 1) != 0 && fldEnemyCheckPathValid((gfdTask *)pMainWork->pPathTask)) {
        return -1;
    }
    if ((fldUnitCheckWait((fldUnit_t *)a0) & 1) == 0 && (fldUnitCheckAnimEnd((fldUnit_t *)a0) & 1) == 0) {
        return -1;
    }
    if (pWork->pTask == 0 && pWork->pTargetTask == 0) {
        return 0;
    }
    return -1;
}

INCLUDE_ASM(fldEmyBaseNtcEntry);
INCLUDE_ASM(fldEmyBaseNtcRun);
INCLUDE_ASM(fldEmyBaseNtcExit);
INCLUDE_ASM(fldEmyBaseNtcTrans);
INCLUDE_ASM(fldEmyBaseIdleEntry);
INCLUDE_ASM(fldEmyBaseIdleRun);
bool fldEmyBaseTickTimer(fldEmyBaseTimer *a0, f32 a1)
{
    f32 timer = a0->timer;
    if (timer < 30.0f) {
        timer = timer + a1;
        a0->timer = timer;
    }
    return timer >= 30.0f;
}

INCLUDE_ASM(fldEmyBaseStopTask);
INCLUDE_ASM(fldEmyBaseApproachTrans);
bool fldEmyBaseCheckTimeOver(fldEmyBaseTimeTimer *a0)
{
    return a0->timer >= 30.0f;
}

void fldEmyBaseClearTimer(fldEmyBaseTimerReset *a0)
{
    a0->timer = 0;
}

INCLUDE_ASM(fldEmyBaseAppear);
INCLUDE_ASM(fldEmyBaseUpdateAlertTimer);
INCLUDE_ASM(fldEmyBaseEndTask);
INCLUDE_ASM(fldEmyBaseUpdateState);
INCLUDE_ASM(fldEmyBaseNtcEntry_0);
INCLUDE_ASM(fldEmyBaseLookRun);
INCLUDE_ASM(fldEmyBaseDisableLayout);
INCLUDE_ASM(fldEmyBaseGreetTrans);
void fldEmyBaseInit(fldEmyBase_t *pEmyBase)
{
    pEmyBase->scale.w[1] = 1065353216;
    pEmyBase->hAppr = NULL;
    pEmyBase->iconUID = 0;
}

INCLUDE_ASM(fldEmyBaseTerm);
s64 fldEmyBaseSetPause(fldEmyBaseFlags * pLight, char enable)
{
    pLight->flags = (pLight->flags & ~1) | (enable & 1);
}

void fldEmyBaseClearStateBits(fldEmyBaseStateBits *a0)
{
    s16 flags = a0->flags;
    if ((flags & 1) != 0) {
        a0->flags = flags & 0xFFFC;
    }
}

#ifdef NON_MATCHING
// 7/20 words differ
void fldEmyBaseReleaseTask(fldEmyBaseTask *a0, bool a1)
{
    bool exists = fldLocalCheckTaskExist((gfdTask *)a0->pTask, a0->taskId) & 1;
    if (exists) {
        fldRingBufRelease((gfdTask *)a0->pTask, a1);
    }
}
#else
INCLUDE_ASM(fldEmyBaseReleaseTask);
#endif

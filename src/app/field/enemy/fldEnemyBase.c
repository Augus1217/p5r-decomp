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
#include "app/field/fldEnemyExt.h"
#include "app/field/fldEnemyEmy.h"
#include "app/field/fldCommon.h"
#include "app/field/fldEnemyEmy.h"
#include "app/field/fldLocal.h"

INCLUDE_ASM(fldEmyBasePathEntry);
INCLUDE_ASM(fldEmyBasePathRun);
void fldEmyBaseUpdateStopTimer(fldEmyBaseStopState *pEmyBaseStopState, f32 deltaTime)
{
    f32 stopTimer = pEmyBaseStopState->stopTimer;
    if (stopTimer > 0.0f) {
        f32 next = stopTimer - deltaTime;
        pEmyBaseStopState->stopTimer = next;
        if (next <= 0.0f) {
            pEmyBaseStopState->flags |= 0x10;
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
bool fldEmyBaseIsSighted(fldEmyBaseSight * a0)
{
    return (a0->flags >> 4) & 1;
}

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
s32 fldEmyBaseWaitExit(fldEmyBaseUnit *pUnit)
{
    fldEmyBaseFlags *pWork = (fldEmyBaseFlags *)pUnit->pWork;
    pWork->flags &= ~0x100;
    return 0;
}

INCLUDE_ASM(fldEmyBaseWaitTrans);
INCLUDE_ASM(fldEmyBaseFindEntry);
s64 fldEmyBaseSetValue(fldEmyBaseValue *pEmyBaseValue, f32 value)
{
    pEmyBaseValue->value = value;
    return (s64)pEmyBaseValue;
}

INCLUDE_ASM(fldEmyBaseFindRun);
s32 fldEmyBaseFindExit(fldEmyBaseUnit *pUnit)
{
    fldEnemyTask *pTask = pUnit->pWork;
    fldEmyBaseFlags *pFlags = (fldEmyBaseFlags *)pUnit->pWork;
    pTask->pTask = NULL;
    s32 flags = pFlags->flags & ~4;
    pTask->taskParam = 0;
    pFlags->flags = flags;
    return 0;
}

INCLUDE_ASM(fldEmyBaseFindTrans);
INCLUDE_ASM(fldEmyBaseHearEntry);
INCLUDE_ASM(fldEmyBaseHearRun);
s32 fldEmyBaseHearExit(fldEmyBaseUnit *pUnit)
{
    fldEnemyTask *pWork = pUnit->pWork;
    pWork->pTask = NULL;
    pWork->taskParam = 0;
    return 0;
}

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
s32 fldEmyBaseInExit(fldEmyBaseInitUnit *pUnit)
{
    fldEmyBaseTargetTasks *pWork = pUnit->pWork;
    fldEmyBaseFlags *pFlags = (fldEmyBaseFlags *)pUnit->pWork;
    fldEmyBaseEffectWork *pMainWork = pUnit->pMainWork;

    if (pWork->pTask != 0) {
        if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) != 0) {
            fldEPLEnd((gfdTask *)pWork->pTask, 0.33333334f);
        }
        pWork->pTask = 0;
        pWork->taskUid = 0;
    }
    if (pWork->pTargetTask != 0) {
        if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTargetTask, pWork->targetUid) & 1) != 0) {
            gfdTaskKill((gfdTask *)pWork->pTargetTask);
        }
        pWork->pTargetTask = 0;
        pWork->targetUid = 0;
    }
    fldUnitDetachScene((fldUnit_t *)pUnit, true);
    fldLocalEnemyCullingCallback(pMainWork->pEffectTask, (fldEnemyUnit *)pUnit, true);
    fldUnitAttachPhysics((fldUnit_t *)pUnit);
    fldEnemySetInOut((fldEnemyObj *)pUnit, false);
    pFlags->flags &= ~8;
    return 0;
}

INCLUDE_ASM(fldEmyBaseInTrans);
s32 fldEmyBaseOutEntry(fldEmyBaseLeaveCtx *pEmyBaseLeaveCtx)
{
    fldEmyBaseTargetRef *pInOutWork = pEmyBaseLeaveCtx->pInOutWork;
    fldEmyBaseEffectWork *pEffectWork = pEmyBaseLeaveCtx->pEffectWork;
    gfdTask *pTask = fldLocalEnemyOpaqueCullingCallback((fldEnemyOpaqueCull *)pEffectWork, appResrcGetNode(pEmyBaseLeaveCtx->pResrcUnit));
    pInOutWork->pTarget = (s64)pTask;
    pInOutWork->uid = pTask->uid;
    fldUnitDetachPhysics((fldUnit_t *)pEmyBaseLeaveCtx);
    fldLocalEnemyCullingCallback(pEffectWork->pEffectTask, (fldEnemyUnit *)pEmyBaseLeaveCtx, false);
    return 0;
}

s32 fldEmyBaseOutRun(fldEmyBaseInitUnit *pEmyBaseInitUnit, f32 deltaTime)
{
    fldEmyBaseTargetTasks *pWork = pEmyBaseInitUnit->pWork;
    fldEmyBaseEffectWork *pMainWork = pEmyBaseInitUnit->pMainWork;
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) != 0
        && (fldEPLCheckRun((gfdTask *)pWork->pTask) & 1) == 0
        && (fldEPLCheckReady((gfdTask *)pWork->pTask)) != 0
        && pWork->pTargetTask == 0) {
        fldEPLStart((gfdTask *)pWork->pTask);
        gfdTask *pTask = fldEmyMiscAlphaAnimStart((gfdTask *)pMainWork->pEffectTask, (appResrcUnit *)pEmyBaseInitUnit, 0.1f, 0.33333334f, 1.0f, 0.0f);
        pWork->pTargetTask = (s64)pTask;
        pWork->targetUid = pTask->uid;
        fldUnitSetMoveMode((fldUnitMoveState *)pEmyBaseInitUnit, 0x10);
        fldEmyBaseStartAppearEffect(pMainWork, (fldUnit_t *)pEmyBaseInitUnit, 0x104);
    }
    return 0;
}

#ifdef NON_MATCHING
// 1/44 words differ
s32 fldEmyBaseOutExit(fldEmyBaseInitUnit *pUnit)
{
    fldEmyBaseTargetTasks *pWork = pUnit->pWork;
    fldEnemySearchWork *pMainWork = (fldEnemySearchWork *)pUnit->pMainWork;
    if (pWork->pTargetTask != 0)
    {
        if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTargetTask, pWork->targetUid) & 1) != 0)
        {
            gfdTaskKill((gfdTask *)pWork->pTargetTask);
        }
        pWork->pTargetTask = 0;
        pWork->targetUid = 0;
    }
    if (pWork->pTask != 0)
    {
        if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) != 0)
        {
            fldEPLRelease((gfdTask *)pWork->pTask);
        }
        pWork->pTask = 0;
        pWork->taskUid = 0;
    }
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)pUnit) & 1) != 0)
    {
        fldProcGreetingSetRequest((gfdTask *)pMainWork->pPathTask, 0, 1);
        fldEmyClearStateFlag(pMainWork->pAlertTask, (fldEmyState *)pUnit);
    }
    fldLocalEnemyCullingCallback(pMainWork->pAlertTask, (fldEnemyUnit *)pUnit, true);
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/44 words differ
s32 fldEmyBaseOutExit(fldEmyBaseInitUnit *pUnit)
{
    fldEmyBaseTargetTasks *pWork = pUnit->pWork;
    fldEnemySearchWork *pMainWork = (fldEnemySearchWork *)pUnit->pMainWork;

    if (pWork->pTargetTask != 0) {
        if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTargetTask, pWork->targetUid) & 1) != 0) {
            gfdTaskKill((gfdTask *)pWork->pTargetTask);
        }
        pWork->pTargetTask = 0;
        pWork->targetUid = 0;
    }
    if (pWork->pTask != 0) {
        if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) != 0) {
            fldEPLRelease((gfdTask *)pWork->pTask);
        }
        pWork->pTask = 0;
        pWork->taskUid = 0;
    }
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)pUnit) & 1) != 0) {
        fldProcGreetingSetRequest((gfdTask *)pMainWork->pPathTask, 0, 1);
        fldEmyClearStateFlag(pMainWork->pAlertTask, (fldEmyState *)pUnit);
    }
    fldLocalEnemyCullingCallback(pMainWork->pAlertTask, (fldEnemyUnit *)pUnit, true);
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/44 words differ
s32 fldEmyBaseOutExit(fldEmyBaseInitUnit *pUnit)
{
    fldEmyBaseTargetTasks *pShowWork = pUnit->pWork;
    fldEnemySearchWork *pMainWork = (fldEnemySearchWork *)pUnit->pMainWork;

    if (pShowWork->pTargetTask != 0) {
        if ((fldLocalCheckTaskRun((gfdTask *)pShowWork->pTargetTask, pShowWork->targetUid) & 1) != 0) {
            gfdTaskKill((gfdTask *)pShowWork->pTargetTask);
        }
        pShowWork->pTargetTask = 0;
        pShowWork->targetUid = 0;
    }
    if (pShowWork->pTask != 0) {
        if ((fldLocalCheckTaskRun((gfdTask *)pShowWork->pTask, pShowWork->taskUid) & 1) != 0) {
            fldEPLRelease((gfdTask *)pShowWork->pTask);
        }
        pShowWork->pTask = 0;
        pShowWork->taskUid = 0;
    }
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)pUnit) & 1) != 0) {
        fldProcGreetingSetRequest((gfdTask *)pMainWork->pPathTask, 0, 1);
        fldEmyClearStateFlag(pMainWork->pAlertTask, (fldEmyState *)pUnit);
    }
    fldLocalEnemyCullingCallback(pMainWork->pAlertTask, (fldEnemyUnit *)pUnit, true);
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/44 words differ
s32 fldEmyBaseOutExit(fldEmyBaseInitUnit *pUnit)
{
    fldEmyBaseTargetTasks *pWork = pUnit->pWork;
    fldEnemySearchWork *pMainWork = (fldEnemySearchWork *)pUnit->pMainWork;
    if (pWork->pTargetTask != 0)
    {
        if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTargetTask, pWork->targetUid) & 1) != 0)
        {
            gfdTaskKill((gfdTask *)pWork->pTargetTask);
        }
        pWork->pTargetTask = 0;
        pWork->targetUid = 0;
    }
    if (pWork->pTask != 0)
    {
        if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) != 0)
        {
            fldEPLRelease((gfdTask *)pWork->pTask);
        }
        pWork->pTask = 0;
        pWork->taskUid = 0;
    }
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)pUnit) & 1) != 0)
    {
        fldProcGreetingSetRequest((gfdTask *)pMainWork->pPathTask, 0, 1);
        fldEmyClearStateFlag(pMainWork->pAlertTask, (fldEmyState *)pUnit);
    }
    fldLocalEnemyCullingCallback(pMainWork->pAlertTask, (fldEnemyUnit *)pUnit, true);
    return 0;
}
#else
INCLUDE_ASM(fldEmyBaseOutExit);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 15/54 words differ
s32 fldEmyBaseOutTrans(fldEmyBaseInitUnit *pEmyBaseInitUnit)
{
    fldEmyBaseTargetTasks *pWork = pEmyBaseInitUnit->pWork;
    fldEnemySearchWork *pMainWork = (fldEnemySearchWork *)pEmyBaseInitUnit->pMainWork;
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) == 0) {
        pWork->pTask = 0;
        pWork->taskUid = 0;
    }
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTargetTask, pWork->targetUid) & 1) == 0) {
        pWork->pTargetTask = 0;
        pWork->targetUid = 0;
    }
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)pEmyBaseInitUnit) & 1) != 0 && fldEnemyCheckPathValid((gfdTask *)pMainWork->pPathTask)) {
        return -1;
    }
    if ((fldUnitCheckWait((fldUnit_t *)pEmyBaseInitUnit) & 1) == 0 || pWork->pTask != 0 || pWork->pTargetTask != 0) {
        return -1;
    }
    return (fldEnemyCheckSummon((fldEnemyEnableUnit *)pEmyBaseInitUnit) & 1) ? 8 : 9;
}

#else
#ifdef NON_MATCHING
// 41/56 words differ
s32 fldEmyBaseOutTrans(fldEmyBaseInitUnit *pEmyBaseInitUnit)
{
    fldEmyBaseTargetTasks *pWork = pEmyBaseInitUnit->pWork;
    fldEnemySearchWork *pMainWork = (fldEnemySearchWork *)pEmyBaseInitUnit->pMainWork;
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
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)pEmyBaseInitUnit) & 1) != 0 && fldEnemyCheckPathValid((gfdTask *)pMainWork->pPathTask)) {
        return -1;
    }
    if ((fldUnitCheckWait((fldUnit_t *)pEmyBaseInitUnit) & 1) == 0 || pWork->pTask != 0 || pWork->pTargetTask != 0) {
        return -1;
    }
    bool summon = fldEnemyCheckSummon((fldEnemyEnableUnit *)pEmyBaseInitUnit) & 1;
    return summon ? 8 : 9;
}

#else
#ifdef NON_MATCHING
// 15/56 words differ
s32 fldEmyBaseOutTrans(fldEmyBaseInitUnit *pEmyBaseInitUnit)
{
    fldEmyBaseTargetTasks *pWork = pEmyBaseInitUnit->pWork;
    fldEnemySearchWork *pMainWork = (fldEnemySearchWork *)pEmyBaseInitUnit->pMainWork;
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) == 0) {
        pWork->pTask = 0;
        pWork->taskUid = 0;
    }
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTargetTask, pWork->targetUid) & 1) == 0) {
        pWork->pTargetTask = 0;
        pWork->targetUid = 0;
    }
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)pEmyBaseInitUnit) & 1) != 0 && fldEnemyCheckPathValid((gfdTask *)pMainWork->pPathTask)) {
        return -1;
    }
    if ((fldUnitCheckWait((fldUnit_t *)pEmyBaseInitUnit) & 1) == 0 || pWork->pTask != 0 || pWork->pTargetTask != 0) {
        return -1;
    }
    if (fldEnemyCheckSummon((fldEnemyEnableUnit *)pEmyBaseInitUnit) & 1) {
        return 8;
    }
    return 9;
}

#else
INCLUDE_ASM(fldEmyBaseOutTrans);
#endif

#endif

#endif

INCLUDE_ASM(fldEmyBaseApprEntry);
INCLUDE_ASM(fldEmyBaseApprRun);
s32 fldEmyBaseApprExit(fldEmyBaseInitUnit *pUnit)
{
    fldEmyBaseEffectWork *pMainWork = pUnit->pMainWork;
    fldEmyBaseTargetTasks *pWork = pUnit->pWork;
    if (pWork->pTask != 0)
    {
        if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) != 0)
        {
            fldEPLEnd((gfdTask *)pWork->pTask, 1.0f / 3.0f);
        }
        pWork->pTask = 0;
        pWork->taskUid = 0;
    }
    if (pWork->pTargetTask != 0)
    {
        if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTargetTask, pWork->targetUid) & 1) != 0)
        {
            gfdTaskKill((gfdTask *)pWork->pTargetTask);
        }
        pWork->pTargetTask = 0;
        pWork->targetUid = 0;
    }
    fldEmyMiscSetModelAlpha((fldUnit_t *)pUnit, 255);
    fldLocalEnemyCullingCallback(pMainWork->pEffectTask, (fldEnemyUnit *)pUnit, true);
    ((fldEmyBaseFlags *)pWork)->flags &= ~8;
    return 0;
}

INCLUDE_ASM(fldEmyBaseApprTrans);
s32 fldEmyBaseLeaveEntry(fldEmyBaseLeaveCtx *pEmyBaseLeaveCtx)
{
    fldEmyBaseTargetRef *pInOutWork = pEmyBaseLeaveCtx->pInOutWork;
    fldEmyBaseEffectWork *pEffectWork = pEmyBaseLeaveCtx->pEffectWork;
    gfdTask *pTask = fldLocalEnemyOpaqueCullingCallback((fldEnemyOpaqueCull *)pEffectWork, appResrcGetNode(pEmyBaseLeaveCtx->pResrcUnit));
    pInOutWork->pTarget = (s64)pTask;
    pInOutWork->uid = pTask->uid;
    fldUnitDetachPhysics((fldUnit_t *)pEmyBaseLeaveCtx);
    fldLocalEnemyCullingCallback(pEffectWork->pEffectTask, (fldEnemyUnit *)pEmyBaseLeaveCtx, false);
    return 0;
}

s32 fldEmyBaseLeaveRun(fldEmyBaseInitUnit *pEmyBaseInitUnit, f32 deltaTime)
{
    fldEmyBaseTargetTasks *pWork = pEmyBaseInitUnit->pWork;
    fldEmyBaseEffectWork *pMainWork = pEmyBaseInitUnit->pMainWork;
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) != 0
        && (fldEPLCheckRun((gfdTask *)pWork->pTask) & 1) == 0
        && (fldEPLCheckReady((gfdTask *)pWork->pTask)) != 0) {
        fldEPLStart((gfdTask *)pWork->pTask);
        gfdTask *pTask = fldEmyMiscAlphaAnimStart((gfdTask *)pMainWork->pEffectTask, (appResrcUnit *)pEmyBaseInitUnit, 0.1f, 0.33333334f, 1.0f, 0.0f);
        pWork->pTargetTask = (s64)pTask;
        pWork->targetUid = pTask->uid;
        fldUnitSetStateImd((fldUnit_t *)pEmyBaseInitUnit, 0x10);
        fldEmyBaseStartAppearEffect(pMainWork, (fldUnit_t *)pEmyBaseInitUnit, 0x104);
    }
    return 0;
}

#ifdef NON_MATCHING
// 1/48 words differ
s32 fldEmyBaseLeaveExit(fldEmyBaseShowUnit *pUnit)
{
    fldEmyBaseTargetTasks *pShowWork = pUnit->pShowWork;
    fldEnemySearchWork *pMainWork = pUnit->pMainWork;

    if (pShowWork->pTargetTask != 0) {
        if ((fldLocalCheckTaskRun((gfdTask *)pShowWork->pTargetTask, pShowWork->targetUid) & 1) != 0) {
            gfdTaskKill((gfdTask *)pShowWork->pTargetTask);
        }
        pShowWork->pTargetTask = 0;
        pShowWork->targetUid = 0;
    }
    if (pShowWork->pTask != 0) {
        if ((fldLocalCheckTaskRun((gfdTask *)pShowWork->pTask, pShowWork->taskUid) & 1) != 0) {
            fldEPLRelease((gfdTask *)pShowWork->pTask);
        }
        pShowWork->pTask = 0;
        pShowWork->taskUid = 0;
    }
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)pUnit) & 1) != 0) {
        fldProcGreetingSetRequest((gfdTask *)pMainWork->pPathTask, 0, 1);
    }
    fldEmyMiscSetModelAlpha((fldUnit_t *)pUnit, 255);
    fldLocalEnemyCullingCallback(pMainWork->pAlertTask, (fldEnemyUnit *)pUnit, true);
    fldLocalEnemyInfoRelease((fldMainWork_t *)pMainWork, pUnit->infoIndex);
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/48 words differ
s32 fldEmyBaseLeaveExit(fldEmyBaseShowUnit *pUnit)
{
    fldEmyBaseTargetTasks *pShowWork = pUnit->pShowWork;
    fldEnemySearchWork *pMainWork = pUnit->pMainWork;

    if (pShowWork->pTargetTask != 0) {
        if ((fldLocalCheckTaskRun((gfdTask *)pShowWork->pTargetTask, pShowWork->targetUid) & 1) != 0) {
            gfdTaskKill((gfdTask *)pShowWork->pTargetTask);
        }
        pShowWork->pTargetTask = 0;
        pShowWork->targetUid = 0;
    }
    if (pShowWork->pTask != 0) {
        if ((fldLocalCheckTaskRun((gfdTask *)pShowWork->pTask, pShowWork->taskUid) & 1) != 0) {
            fldEPLRelease((gfdTask *)pShowWork->pTask);
        }
        pShowWork->pTask = 0;
        pShowWork->taskUid = 0;
    }
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)pUnit) & 1) != 0) {
        fldProcGreetingSetRequest((gfdTask *)pMainWork->pPathTask, 0, 1);
    }
    fldEmyMiscSetModelAlpha((fldUnit_t *)pUnit, 255);
    fldLocalEnemyCullingCallback(pMainWork->pAlertTask, (fldEnemyUnit *)pUnit, true);
    fldLocalEnemyInfoRelease((fldMainWork_t *)pMainWork, pUnit->infoIndex);
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/48 words differ
s32 fldEmyBaseLeaveExit(fldEmyBaseShowUnit *pUnit)
{
    fldEmyBaseTargetTasks *pShowWork = pUnit->pShowWork;
    fldEnemySearchWork *pMainWork = pUnit->pMainWork;

    if (pShowWork->pTargetTask != 0) {
        if ((fldLocalCheckTaskRun((gfdTask *)pShowWork->pTargetTask, pShowWork->targetUid) & 1) != 0) {
            gfdTaskKill((gfdTask *)pShowWork->pTargetTask);
        }
        pShowWork->pTargetTask = 0;
        pShowWork->targetUid = 0;
    }
    if (pShowWork->pTask != 0) {
        if ((fldLocalCheckTaskRun((gfdTask *)pShowWork->pTask, pShowWork->taskUid) & 1) != 0) {
            fldEPLRelease((gfdTask *)pShowWork->pTask);
        }
        pShowWork->pTask = 0;
        pShowWork->taskUid = 0;
    }
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)pUnit) & 1) != 0) {
        fldProcGreetingSetRequest((gfdTask *)pMainWork->pPathTask, 0, 1);
    }
    fldEmyMiscSetModelAlpha((fldUnit_t *)pUnit, 255);
    fldLocalEnemyCullingCallback(pMainWork->pAlertTask, (fldEnemyUnit *)pUnit, true);
    fldLocalEnemyInfoRelease((fldMainWork_t *)pMainWork, pUnit->infoIndex);
    return 0;
}
#else
INCLUDE_ASM(fldEmyBaseLeaveExit);
#endif

#endif

#endif

s32 fldEmyBaseLeaveTrans(fldEmyBaseInitUnit *pEmyBaseInitUnit)
{
    fldEmyBaseTargetTasks *pWork = pEmyBaseInitUnit->pWork;
    fldEnemySearchWork *pMainWork = (fldEnemySearchWork *)pEmyBaseInitUnit->pMainWork;
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTask, pWork->taskUid) & 1) == 0) {
        pWork->pTask = 0;
        pWork->taskUid = 0;
    }
    if ((fldLocalCheckTaskRun((gfdTask *)pWork->pTargetTask, pWork->targetUid) & 1) == 0) {
        pWork->pTargetTask = 0;
        pWork->targetUid = 0;
    }
    if ((fldEnemyCheckAlertFlag((fldEnemyStatus *)pEmyBaseInitUnit) & 1) != 0 && fldEnemyCheckPathValid((gfdTask *)pMainWork->pPathTask)) {
        return -1;
    }
    if ((fldUnitCheckWait((fldUnit_t *)pEmyBaseInitUnit) & 1) == 0 && (fldUnitCheckAnimEnd((fldUnit_t *)pEmyBaseInitUnit) & 1) == 0) {
        return -1;
    }
    if (pWork->pTask == 0 && pWork->pTargetTask == 0) {
        return 0;
    }
    return -1;
}

INCLUDE_ASM(fldEmyBaseNtcEntry);
INCLUDE_ASM(fldEmyBaseNtcRun);
s32 fldEmyBaseNtcExit(fldEmyBaseUnit *pUnit)
{
    fldEnemyTask *pWork = pUnit->pWork;
    if (pWork->pTask != NULL)
    {
        pWork->pTask = NULL;
        pWork->taskParam = 0;
    }
    return 0;
}

#ifdef NON_MATCHING
// 1/12 words differ
s32 fldEmyBaseNtcTrans(fldEmyBaseExitUnit *pUnit)
{
    if (fldPCIsStealthMoveState((fldPCInputState *)&pUnit->pWork->unit))
    {
        return -1;
    }
    return 3;
}

#else
INCLUDE_ASM(fldEmyBaseNtcTrans);
#endif

INCLUDE_ASM(fldEmyBaseIdleEntry);
INCLUDE_ASM(fldEmyBaseIdleRun);
bool fldEmyBaseTickTimer(fldEmyBaseTimer *pEmyBaseTimer, f32 deltaTime)
{
    f32 timer = pEmyBaseTimer->timer;
    if (timer < 30.0f) {
        timer = timer + deltaTime;
        pEmyBaseTimer->timer = timer;
    }
    return timer >= 30.0f;
}

INCLUDE_ASM(fldEmyBaseStopTask);
INCLUDE_ASM(fldEmyBaseApproachTrans);
bool fldEmyBaseCheckTimeOver(fldEmyBaseTimeTimer *pEmyBaseTimeTimer)
{
    return pEmyBaseTimeTimer->timer >= 30.0f;
}

void fldEmyBaseClearTimer(fldEmyBaseTimerReset *pEmyBaseTimerReset)
{
    pEmyBaseTimerReset->timer = 0;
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

void fldEmyBaseTerm(fldEmyBase_t *pEmyBase)
{
    if (fldLocalCheckTaskExist((gfdTask *)pEmyBase->hAnim, pEmyBase->apprUID)) {
        fldEPLRelease((gfdTask *)pEmyBase->hAnim);
        pEmyBase->hAnim = NULL;
        pEmyBase->apprUID = 0;
    }
    if ((fldLocalCheckTaskRun((gfdTask *)pEmyBase->hAppr, pEmyBase->iconUID) & 1) != 0) {
        fldEPLRelease((gfdTask *)pEmyBase->hAppr);
    }
    pEmyBase->hAppr = NULL;
    pEmyBase->iconUID = 0;
    if ((fldLocalCheckTaskRun(pEmyBase->pEffectTask, pEmyBase->animUID) & 1) != 0) {
        fldEPLRelease(pEmyBase->pEffectTask);
    }
    pEmyBase->pEffectTask = NULL;
    pEmyBase->animUID = 0;
    if ((fldLocalCheckTaskRun(pEmyBase->pPathTask, (u64)pEmyBase->hIcon) & 1) != 0) {
        gfdTaskKill(pEmyBase->pPathTask);
    }
    pEmyBase->pPathTask = NULL;
    pEmyBase->hIcon = NULL;
}

s64 fldEmyBaseSetPause(fldEmyBaseFlags * pLight, char enable)
{
    pLight->flags = (pLight->flags & ~1) | (enable & 1);
}

void fldEmyBaseClearStateBits(fldEmyBaseStateBits *pEmyBaseStateBits)
{
    s16 flags = pEmyBaseStateBits->flags;
    if ((flags & 1) != 0) {
        pEmyBaseStateBits->flags = flags & 0xFFFC;
    }
}

void fldEmyBaseReleaseTask(fldEmyBaseTask *pEmyBaseTask, bool a1)
{
    bool exists = fldLocalCheckTaskExist(pEmyBaseTask->pTask, pEmyBaseTask->taskId) & 1;
    if (exists) {
        fldRingBufRelease(pEmyBaseTask->pTask, a1);
    }
}

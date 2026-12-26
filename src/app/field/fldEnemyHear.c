#include "include_asm.h"
#include "app/field/fldEnemyHear.h"
#include "app/field/fldEnemyEmy.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "app/field/fldUnit.h"
#include "app/field/fldEnemyEmy_2.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEnemyLocal.h"
#include "app/field/fldLocal_3.h"

INCLUDE_ASM(fldEnemyTaskRelease);
#ifdef NON_MATCHING
// 52/60 words differ
s64 findTrans_0(fldEnemyTransUnit *pUnit)
{
    fldMainWork_t *pTransWork = pUnit->pTransWork;
    s64 result = fldEmyBaseFindTrans((fldEmyBaseInitUnit *)pUnit);
    if (result != 0) {
        return result;
    }
    u16 range[4];
    fldEmyMiscCalcRange((s64)pTransWork, range, (fldEmyMiscRangeWork *)pUnit);
    _VmathQuat *pA = fldUnitGetRotation((fldUnit_t *)&pTransWork->emyInfo.b[144]);
    _VmathQuat *pB = fldUnitGetRotation((fldEmyBaseInitUnit *)pUnit);
    f32 dy = pA->y - pB->y;
    if ((dy > (f32)range[3]) | (dy < (f32)-range[3])) {
        return 20;
    }
    f32 dx = pA->x - pB->x;
    f32 dz = pA->z - pB->z;
    if (dx * dx + 0.0f + dz * dz > (f32)(range[0] * range[0])) {
        return 20;
    }
    return 18;
}

#else
#ifdef NON_MATCHING
// 53/61 words differ
s64 findTrans_0(fldEnemyTransUnit *pUnit)
{
    fldMainWork_t *pTransWork = pUnit->pTransWork;
    s64 result = fldEmyBaseFindTrans((fldEmyBaseInitUnit *)pUnit);
    if (result != 0) {
        return result;
    }
    u16 range[4];
    fldEmyMiscCalcRange((s64)pTransWork, range, (fldEmyMiscRangeWork *)pUnit);
    _VmathQuat *pA = fldUnitGetRotation((fldUnit_t *)&pTransWork->emyInfo.b[144]);
    _VmathQuat *pB = fldUnitGetRotation((fldUnit_t *)pUnit);
    f32 dy = pA->y - pB->y;
    if ((dy > (f32)range[3]) || (dy < (f32)-range[3])) {
        return 20;
    }
    f32 dx = pA->x - pB->x;
    f32 dz = pA->z - pB->z;
    if (dx * dx + 0.0f + dz * dz > (f32)(range[0] * range[0])) {
        return 20;
    }
    return 18;
}
#else
INCLUDE_ASM(findTrans_0);
#endif

#endif

#ifdef NON_MATCHING
// 52/60 words differ
s64 fldEnemyCheckPcRange(fldEnemyTransUnit *pUnit)
{
    fldMainWork_t *pTransWork = pUnit->pTransWork;
    s64 result = lookAtUpdate((fldUnit_t *)pUnit);
    if (result != 0) {
        return result;
    }
    u16 range[4];
    fldEmyMiscCalcRange((s64)pTransWork, range, (fldEmyMiscRangeWork *)pUnit);
    _VmathQuat *pA = fldUnitGetRotation((fldUnit_t *)&pTransWork->emyInfo.b[144]);
    _VmathQuat *pB = fldUnitGetRotation((fldUnit_t *)pUnit);
    f32 dy = pA->y - pB->y;
    if ((dy > (f32)range[3]) | (dy < (f32)-range[3])) {
        return 20;
    }
    f32 dx = pA->x - pB->x;
    f32 dz = pA->z - pB->z;
    if (dx * dx + 0.0f + dz * dz > (f32)(range[0] * range[0])) {
        return 20;
    }
    return 18;
}

#else
#ifdef NON_MATCHING
// 53/61 words differ
s64 fldEnemyCheckPcRange(fldEnemyTransUnit *pUnit)
{
    fldMainWork_t *pTransWork = pUnit->pTransWork;
    s64 result = lookAtUpdate((fldUnit_t *)pUnit);
    if (result != 0) {
        return result;
    }
    u16 range[4];
    fldEmyMiscCalcRange((s64)pTransWork, range, (fldEmyMiscRangeWork *)pUnit);
    _VmathQuat *pA = fldUnitGetRotation((fldUnit_t *)&pTransWork->emyInfo.b[144]);
    _VmathQuat *pB = fldUnitGetRotation((fldUnit_t *)pUnit);
    f32 dy = pA->y - pB->y;
    if ((dy > (f32)range[3]) || (dy < (f32)-range[3])) {
        return 20;
    }
    f32 dx = pA->x - pB->x;
    f32 dz = pA->z - pB->z;
    if (dx * dx + 0.0f + dz * dz > (f32)(range[0] * range[0])) {
        return 20;
    }
    return 18;
}
#else
INCLUDE_ASM(fldEnemyCheckPcRange);
#endif

#endif

#ifdef NON_MATCHING
// 52/60 words differ
s64 fldEnemyCheckPcRangeOther(fldEnemyTransUnit *pUnit)
{
    fldMainWork_t *pTransWork = pUnit->pTransWork;
    s64 result = fldEmyBaseGetTransState((fldUnit_t *)pUnit);
    if (result != 0) {
        return result;
    }
    u16 range[4];
    fldEmyMiscCalcRange((s64)pTransWork, range, (fldEmyMiscRangeWork *)pUnit);
    _VmathQuat *pA = fldUnitGetRotation((fldUnit_t *)&pTransWork->emyInfo.b[144]);
    _VmathQuat *pB = fldUnitGetRotation((fldUnit_t *)pUnit);
    f32 dy = pA->y - pB->y;
    if ((dy > (f32)range[3]) | (dy < (f32)-range[3])) {
        return 20;
    }
    f32 dx = pA->x - pB->x;
    f32 dz = pA->z - pB->z;
    if (dx * dx + 0.0f + dz * dz > (f32)(range[0] * range[0])) {
        return 20;
    }
    return 18;
}

#else
#ifdef NON_MATCHING
// 54/61 words differ
s64 fldEnemyCheckPcRangeOther(fldEnemyTransUnit *pUnit)
{
    fldMainWork_t *pTransWork = pUnit->pTransWork;
    s64 result = fldEmyBaseGetTransState((fldEmyBaseInitUnit *)pUnit);
    if (result != 0) {
        return result;
    }
    u16 range[4];
    fldEmyMiscCalcRange((s64)pTransWork, range, (fldEmyMiscRangeWork *)pUnit);
    _VmathQuat *pA = fldUnitGetRotation((fldUnit_t *)&pTransWork->emyInfo.b[144]);
    _VmathQuat *pB = fldUnitGetRotation((fldUnit_t *)pUnit);
    f32 dy = pA->y - pB->y;
    if ((dy > (f32)range[3]) || (dy < (f32)-range[3])) {
        return 20;
    }
    f32 dx = pA->x - pB->x;
    f32 dz = pA->z - pB->z;
    if (dx * dx + 0.0f + dz * dz > (f32)(range[0] * range[0])) {
        return 20;
    }
    return 18;
}
#else
INCLUDE_ASM(fldEnemyCheckPcRangeOther);
#endif

#endif

INCLUDE_ASM(apprTrans_0);
#ifdef NON_MATCHING
// 1/6 words differ
s64 fldFlagSet(fldFlagSetCtx *pCtx)
{
    pCtx->pState->flags |= 1;
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/6 words differ
s64 fldFlagSet(fldFlagSetCtx *pCtx)
{
    fldFlagSetState *pState = pCtx->pState;
    pState->flags |= 1;
    return 0;
}
#else
INCLUDE_ASM(fldFlagSet);
#endif

#endif

#ifdef NON_MATCHING
// 1/6 words differ
s64 fldFlagClear(fldFlagClearCtx *pCtx)
{
    fldFlagClearState *pState = pCtx->pState;
    pState->flags &= ~1;
    return 0;
}
#else
INCLUDE_ASM(fldFlagClear);
#endif

#ifdef NON_MATCHING
// 1/12 words differ
s64 noticeEntry_0(fldEmyBaseNoticeOwner *pOwner)
{
    fldEmyBaseNoticeState *pNotice = pOwner->pNotice;
    fldEmyBaseNtcEntry_0(pOwner);
    pNotice->alertFlags |= 1;
    return 0;
}
#else
INCLUDE_ASM(noticeEntry_0);
#endif

#ifdef NON_MATCHING
// 1/12 words differ
s64 fldEmyBaseClearLayoutFlag(fldEmyBaseLayoutOwner *pOwner)
{
    fldEmyBaseHideFlags *pHideFlags = pOwner->pHideFlags;
    fldEmyBaseDisableLayout(pOwner);
    pHideFlags->hideState &= ~1;
    return 0;
}
#else
INCLUDE_ASM(fldEmyBaseClearLayoutFlag);
#endif

INCLUDE_ASM(fldEnemyStateAlertEnter);
#ifdef NON_MATCHING
// 1/38 words differ
s64 fldEnemyUpdateHearDng(fldEnemyActor *actor, f32 dt)
{
    fldEnemyLocal *pLocal = actor->pLocal;
    f32 timer = pLocal[1].timer + dt;
    fldEnemySightWork *pSight = actor->pSight;
    bool ready = (pLocal[1].noticeFlags & 1) == 0 && timer >= 0.166666672f;
    pLocal[1].timer = timer;
    if (ready) {
        pLocal->ctrlFlags |= 1;
        if ((fldLocalCheckDngSubRoute((fldMainWork_t *)pSight) & 1) == 0) {
            fldEnemyStartAlertEffect((gfdTask *)pSight->pTask, (fldEnemyUnit *)actor, 1);
        }
        fldLocalUpdateAlert((gfdTask *)pSight->pTask);
        pLocal[1].noticeFlags |= 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/38 words differ
s64 fldEnemyUpdateHearDng(fldEnemyActor *actor, f32 dt)
{
    fldEnemyLocal *pLocal = actor->pLocal;
    f32 timer = pLocal[1].timer + dt;
    fldEnemySightWork *pSight = actor->pSight;
    bool ready = (pLocal[1].noticeFlags & 1) == 0 && timer >= 0.166666672f;
    pLocal[1].timer = timer;
    if (ready) {
        pLocal->ctrlFlags |= 1;
        if ((fldLocalCheckDngSubRoute((fldMainWork_t *)pSight) & 1) == 0) {
            fldEnemyStartAlertEffect((gfdTask *)pSight->pTask, (fldEnemyUnit *)actor, 1);
        }
        fldLocalUpdateAlert((gfdTask *)pSight->pTask);
        pLocal[1].noticeFlags |= 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldEnemyUpdateHearDng);
#endif

#endif

INCLUDE_ASM(fldEnemyEndHear);
s64 fldEnemyStateCheckWaitTimerLong(fldEnemyEncountUnit *pUnit)
{
    if (*(f32 *)(pUnit->pWork + 272) >= 0.0f) {
        return 19;
    }
    return fldEnemyGetTransState((fldEnemyTransWork *)pUnit->pTransWork, (fldEnemyUnit *)pUnit);
}

INCLUDE_ASM(approachEntry);
INCLUDE_ASM(approachRun);
INCLUDE_ASM(fldUnitStop);
INCLUDE_ASM(fldEnemyStateUpdateChaseSearch);
INCLUDE_ASM(fldEmyMiscInitAlert);
#ifdef NON_MATCHING
// 1/28 words differ
s64 fldEnemyUpdateHear(fldEnemyActor *pActor, f32 dt)
{
    fldEnemyLocal *pLocal = pActor->pLocal;
    f32 timer = pLocal[1].timer + dt;
    fldEnemySightWork *pSight = pActor->pSight;
    bool ready = (pLocal[1].noticeFlags & 1) == 0 && timer >= 0.166666672f;
    pLocal[1].timer = timer;
    if (ready) {
        pLocal->ctrlFlags |= 1;
        fldLocalUpdateAlert((gfdTask *)pSight->pTask);
        pLocal[1].noticeFlags |= 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/28 words differ
s64 fldEnemyUpdateHear(fldEnemyActor *pActor, f32 dt)
{
    fldEnemyLocal *pLocal = pActor->pLocal;
    f32 timer = pLocal[1].timer + dt;
    fldEnemySightWork *pSight = pActor->pSight;
    bool ready = (pLocal[1].noticeFlags & 1) == 0 && timer >= 0.166666672f;
    pLocal[1].timer = timer;
    if (ready) {
        pLocal->ctrlFlags |= 1;
        fldLocalUpdateAlert((gfdTask *)pSight->pTask);
        pLocal[1].noticeFlags |= 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldEnemyUpdateHear);
#endif

#endif

INCLUDE_ASM(fldEnemyEndHearIcon);
s64 fldEnemyStateCheckWaitTimerShort(fldEnemyEncountUnit *pUnit)
{
    if (*(f32 *)(pUnit->pWork + 272) >= 0.0f) {
        return 21;
    }
    return fldEnemyGetTransState((fldEnemyTransWork *)pUnit->pTransWork, (fldEnemyUnit *)pUnit);
}

INCLUDE_ASM(fldEnemyUpdateLeave_0);
INCLUDE_ASM(fldEnemyUpdateSummonRotate);
#ifdef NON_MATCHING
// 1/7 words differ
s64 fldFlagModeSet(fldFlagModeCtx *pCtx)
{
    pCtx->pState->flags = (pCtx->pState->flags & ~1) | 4;
    return 0;
}

#else
INCLUDE_ASM(fldFlagModeSet);
#endif

INCLUDE_ASM(fldEnemyStateUpdateLockCheck);
INCLUDE_ASM(fldEmyBaseApproachRestart);
INCLUDE_ASM(fldWordFlagSet);
INCLUDE_ASM(fldCounterReset);
INCLUDE_ASM(fldEnemyStateCheckReturnFlag);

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
s64 findTrans_0(fldEnemyTransUnit *a0)
{
    fldMainWork_t *pTransWork = a0->pTransWork;
    s64 result = fldEmyBaseFindTrans((fldEmyBaseInitUnit *)a0);
    if (result != 0) {
        return result;
    }
    u16 range[4];
    fldEmyMiscCalcRange((s64)pTransWork, range, (fldEmyMiscRangeWork *)a0);
    _VmathQuat *pA = fldUnitGetRotation((fldUnit_t *)&pTransWork->emyInfo.b[144]);
    _VmathQuat *pB = fldUnitGetRotation((fldEmyBaseInitUnit *)a0);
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
s64 findTrans_0(fldEnemyTransUnit *a0)
{
    fldMainWork_t *pTransWork = a0->pTransWork;
    s64 result = fldEmyBaseFindTrans((fldEmyBaseInitUnit *)a0);
    if (result != 0) {
        return result;
    }
    u16 range[4];
    fldEmyMiscCalcRange((s64)pTransWork, range, (fldEmyMiscRangeWork *)a0);
    _VmathQuat *pA = fldUnitGetRotation((fldUnit_t *)&pTransWork->emyInfo.b[144]);
    _VmathQuat *pB = fldUnitGetRotation((fldUnit_t *)a0);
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
s64 fldEnemyCheckPcRange(fldEnemyTransUnit *a0)
{
    fldMainWork_t *pTransWork = a0->pTransWork;
    s64 result = lookAtUpdate((fldUnit_t *)a0);
    if (result != 0) {
        return result;
    }
    u16 range[4];
    fldEmyMiscCalcRange((s64)pTransWork, range, (fldEmyMiscRangeWork *)a0);
    _VmathQuat *pA = fldUnitGetRotation((fldUnit_t *)&pTransWork->emyInfo.b[144]);
    _VmathQuat *pB = fldUnitGetRotation((fldUnit_t *)a0);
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
s64 fldEnemyCheckPcRange(fldEnemyTransUnit *a0)
{
    fldMainWork_t *pTransWork = a0->pTransWork;
    s64 result = lookAtUpdate((fldUnit_t *)a0);
    if (result != 0) {
        return result;
    }
    u16 range[4];
    fldEmyMiscCalcRange((s64)pTransWork, range, (fldEmyMiscRangeWork *)a0);
    _VmathQuat *pA = fldUnitGetRotation((fldUnit_t *)&pTransWork->emyInfo.b[144]);
    _VmathQuat *pB = fldUnitGetRotation((fldUnit_t *)a0);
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
s64 fldEnemyCheckPcRangeOther(fldEnemyTransUnit *a0)
{
    fldMainWork_t *pTransWork = a0->pTransWork;
    s64 result = fldEmyBaseGetTransState((fldUnit_t *)a0);
    if (result != 0) {
        return result;
    }
    u16 range[4];
    fldEmyMiscCalcRange((s64)pTransWork, range, (fldEmyMiscRangeWork *)a0);
    _VmathQuat *pA = fldUnitGetRotation((fldUnit_t *)&pTransWork->emyInfo.b[144]);
    _VmathQuat *pB = fldUnitGetRotation((fldUnit_t *)a0);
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
s64 fldEnemyCheckPcRangeOther(fldEnemyTransUnit *a0)
{
    fldMainWork_t *pTransWork = a0->pTransWork;
    s64 result = fldEmyBaseGetTransState((fldEmyBaseInitUnit *)a0);
    if (result != 0) {
        return result;
    }
    u16 range[4];
    fldEmyMiscCalcRange((s64)pTransWork, range, (fldEmyMiscRangeWork *)a0);
    _VmathQuat *pA = fldUnitGetRotation((fldUnit_t *)&pTransWork->emyInfo.b[144]);
    _VmathQuat *pB = fldUnitGetRotation((fldUnit_t *)a0);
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
s64 fldFlagSet(fldFlagSetCtx *a0)
{
    a0->pState->flags |= 1;
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/6 words differ
s64 fldFlagSet(fldFlagSetCtx *a0)
{
    fldFlagSetState *pState = a0->pState;
    pState->flags |= 1;
    return 0;
}
#else
INCLUDE_ASM(fldFlagSet);
#endif

#endif

#ifdef NON_MATCHING
// 1/6 words differ
s64 fldFlagClear(fldFlagClearCtx *a0)
{
    fldFlagClearState *pState = a0->pState;
    pState->flags &= ~1;
    return 0;
}
#else
INCLUDE_ASM(fldFlagClear);
#endif

#ifdef NON_MATCHING
// 1/12 words differ
s64 noticeEntry_0(fldEmyBaseNoticeOwner *a0)
{
    fldEmyBaseNoticeState *pNotice = a0->pNotice;
    fldEmyBaseNtcEntry_0(a0);
    pNotice->alertFlags |= 1;
    return 0;
}
#else
INCLUDE_ASM(noticeEntry_0);
#endif

#ifdef NON_MATCHING
// 1/12 words differ
s64 fldEmyBaseClearLayoutFlag(fldEmyBaseLayoutOwner *a0)
{
    fldEmyBaseHideFlags *pHideFlags = a0->pHideFlags;
    fldEmyBaseDisableLayout(a0);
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
s64 fldEnemyStateCheckWaitTimerLong(fldEnemyEncountUnit *a0)
{
    if (*(f32 *)(a0->pWork + 272) >= 0.0f) {
        return 19;
    }
    return fldEnemyGetTransState((fldEnemyTransWork *)a0->pTransWork, (fldEnemyUnit *)a0);
}

INCLUDE_ASM(approachEntry);
INCLUDE_ASM(approachRun);
INCLUDE_ASM(fldUnitStop);
INCLUDE_ASM(fldEnemyStateUpdateChaseSearch);
INCLUDE_ASM(fldEmyMiscInitAlert);
#ifdef NON_MATCHING
// 1/28 words differ
s64 fldEnemyUpdateHear(fldEnemyActor *a0, f32 a1)
{
    fldEnemyLocal *pLocal = a0->pLocal;
    f32 timer = pLocal[1].timer + a1;
    fldEnemySightWork *pSight = a0->pSight;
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
s64 fldEnemyUpdateHear(fldEnemyActor *a0, f32 a1)
{
    fldEnemyLocal *pLocal = a0->pLocal;
    f32 timer = pLocal[1].timer + a1;
    fldEnemySightWork *pSight = a0->pSight;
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
s64 fldEnemyStateCheckWaitTimerShort(fldEnemyEncountUnit *a0)
{
    if (*(f32 *)(a0->pWork + 272) >= 0.0f) {
        return 21;
    }
    return fldEnemyGetTransState((fldEnemyTransWork *)a0->pTransWork, (fldEnemyUnit *)a0);
}

INCLUDE_ASM(fldEnemyUpdateLeave_0);
INCLUDE_ASM(fldEnemyUpdateSummonRotate);
#ifdef NON_MATCHING
// 1/7 words differ
s64 fldFlagModeSet(fldFlagModeCtx *a0)
{
    a0->pState->flags = (a0->pState->flags & ~1) | 4;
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

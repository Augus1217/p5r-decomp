#include "include_asm.h"
#include "app/field/fldEnemyEmy_2.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/fldUnit.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldEnemyEmy.h"

INCLUDE_ASM(findTrans_1);
INCLUDE_ASM(fldEmyBaseExitCheck);
INCLUDE_ASM(fldEmyAltExitCheck);
INCLUDE_ASM(apprTrans_1);
s32 fldNoticeEntry(fldEmyBaseInitUnit *unit)
{
    fldEmyBaseNtcEntry(unit);
    return 0;
}


s32 fldNoticeExit(fldEmyBaseUnit *unit)
{
    fldEmyBaseNtcExit(unit);
    return 0;
}


INCLUDE_ASM(noticeEntry_1);
INCLUDE_ASM(fldEmyBaseClearHideFlagB);
INCLUDE_ASM(fldEnemyStateNoticeEnter);
INCLUDE_ASM(fldEnemyUpdateSight);
INCLUDE_ASM(fldEnemyEndSightSub);
INCLUDE_ASM(fldEnemyStateCheckWaitTimerMid);
INCLUDE_ASM(fldEmyMiscStartChaseSearch);
INCLUDE_ASM(fldEnemyDirectRun);
INCLUDE_ASM(fldApproachExit);
INCLUDE_ASM(fldEnemyStateUpdateNoticeSearch);
INCLUDE_ASM(fldUnitInitState);
INCLUDE_ASM(fldStubZero);
INCLUDE_ASM(fldFlagResetPending);
#ifdef NON_MATCHING
// 10/19 words differ
s64 fldEnemyGetTransStateWait(fldEnemyTransUnit *pUnit)
{
    fldEnemyTransWork *pTransWork = (fldEnemyTransWork *)pUnit->pTransWork;
    s64 state;
    if (!(fldUnitCheckWait((fldUnit_t *)pUnit) & 1) && !(fldLocalCheckAlertOver80((fldLocalMapArea *)pTransWork) & 1)) {
        state = fldEnemyGetTransState(pTransWork, (fldEnemyUnit *)pUnit);
    } else {
        state = 19;
    }
    return state;
}

#else
#ifdef NON_MATCHING
// 12/20 words differ
s64 fldEnemyGetTransStateWait(fldEnemyTransUnit *pUnit)
{
    fldEnemyTransWork *pTransWork = (fldEnemyTransWork *)pUnit->pTransWork;

    if (!(fldUnitCheckWait((fldUnit_t *)pUnit) & 1) && !(fldLocalCheckAlertOver80((fldLocalMapArea *)pTransWork) & 1)) {
        return fldEnemyGetTransState(pTransWork, (fldEnemyUnit *)pUnit);
    }
    return 19;
}

#else
#ifdef NON_MATCHING
// 12/20 words differ
s64 fldEnemyGetTransStateWait(fldEnemyTransUnit *pUnit)
{
    fldEnemyTransWork *pTransWork = (fldEnemyTransWork *)pUnit->pTransWork;
    s64 state = 19;

    if (!(fldUnitCheckWait((fldUnit_t *)pUnit) & 1) && !(fldLocalCheckAlertOver80((fldLocalMapArea *)pTransWork) & 1))
    {
        state = fldEnemyGetTransState(pTransWork, (fldEnemyUnit *)pUnit);
    }
    return state;
}
#else
INCLUDE_ASM(fldEnemyGetTransStateWait);
#endif

#endif

#endif

INCLUDE_ASM(fldEmyBaseApproachInitClear);
INCLUDE_ASM(fldEnemyStateUpdateApproachPlayer);
INCLUDE_ASM(fldLocalClearWaitFlag);
INCLUDE_ASM(fldEnemyStateUpdateCheckPlayerSubject);
INCLUDE_ASM(fldEnemyEncountInitMoveDirAlt);
INCLUDE_ASM(fldEnemyWanderRunAlt);
INCLUDE_ASM(fldLocalReleaseIcn);
INCLUDE_ASM(fldEnemyStateUpdateAreaCheck);

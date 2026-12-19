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
#ifdef NON_MATCHING
// 1/6 words differ
s64 fldNoticeEntry(s64 a1)
{
    fldEmyBaseNtcEntry((fldEmyBaseInitUnit *)a1);
    return 0;
}

#else
INCLUDE_ASM(fldNoticeEntry);
#endif

#ifdef NON_MATCHING
// 1/6 words differ
s64 fldNoticeExit(s64 a1)
{
    fldEmyBaseNtcExit((fldEmyBaseUnit *)a1);
    return 0;
}

#else
INCLUDE_ASM(fldNoticeExit);
#endif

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
s64 fldEnemyGetTransStateWait(fldEnemyTransUnit *a0)
{
    fldEnemyTransWork *pTransWork = (fldEnemyTransWork *)a0->pTransWork;
    s64 state;
    if (!(fldUnitCheckWait((fldUnit_t *)a0) & 1) && !(fldLocalCheckAlertOver80((fldLocalMapArea *)pTransWork) & 1)) {
        state = fldEnemyGetTransState(pTransWork, (fldEnemyUnit *)a0);
    } else {
        state = 19;
    }
    return state;
}

#else
INCLUDE_ASM(fldEnemyGetTransStateWait);
#endif

INCLUDE_ASM(fldEmyBaseApproachInitClear);
INCLUDE_ASM(fldEnemyStateUpdateApproachPlayer);
INCLUDE_ASM(fldLocalClearWaitFlag);
INCLUDE_ASM(fldEnemyStateUpdateCheckPlayerSubject);
INCLUDE_ASM(fldEnemyEncountInitMoveDirAlt);
INCLUDE_ASM(fldEnemyWanderRunAlt);
INCLUDE_ASM(fldLocalReleaseIcn);
INCLUDE_ASM(fldEnemyStateUpdateAreaCheck);

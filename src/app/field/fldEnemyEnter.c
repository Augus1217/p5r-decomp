#include "include_asm.h"
#include "app/field/fldEnemyEnter.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/fldEnemyEmy.h"
#include "app/field/fldEnemyEmy_2.h"

INCLUDE_ASM(fldEnemySetTaskSpeed);
#ifdef NON_MATCHING
// 14/21 words differ
s64 findTrans(fldEnemyTransUnit *pUnit)
{
    fldMainWork_t *pMain = pUnit->pTransWork;
    s32 result = fldEmyBaseFindTrans((fldEmyBaseInitUnit *)pUnit);

    if (result != 0)
    {
        return result;
    }
    if (fldEnemyCheckPlayerIgnored(pMain, (fldEnemyUnit *)pUnit))
    {
        return 23;
    }
    return 18;
}

#else
INCLUDE_ASM(findTrans);
#endif

#ifdef NON_MATCHING
// 14/21 words differ
s64 fldEnemyGetStatus(fldEnemyTransUnit *pUnit)
{
    fldMainWork_t *pMain = pUnit->pTransWork;
    s32 result = lookAtUpdate((fldUnit_t *)pUnit);

    if (result != 0)
    {
        return result;
    }
    if (fldEnemyCheckPlayerIgnored(pMain, (fldEnemyUnit *)pUnit))
    {
        return 23;
    }
    return 18;
}

#else
INCLUDE_ASM(fldEnemyGetStatus);
#endif

#ifdef NON_MATCHING
// 15/21 words differ
s64 fldEnemyGetStatusSub(fldEnemyTransUnit *pUnit)
{
    fldMainWork_t *pMain = pUnit->pTransWork;
    s32 result = fldEmyBaseGetTransState((fldEmyBaseInitUnit *)pUnit);

    if (result != 0)
    {
        return result;
    }
    if (fldEnemyCheckPlayerIgnored(pMain, (fldEnemyUnit *)pUnit))
    {
        return 23;
    }
    return 18;
}

#else
INCLUDE_ASM(fldEnemyGetStatusSub);
#endif

INCLUDE_ASM(apprTrans);
s32 fldEnemyNoticeEnter(fldEmyBaseInitUnit * a1)
{
    fldEmyBaseNtcEntry(a1);
    return 0;
}

s32 fldEnemyNoticeExit(fldEmyBaseUnit * a1)
{
    fldEmyBaseNtcExit(a1);
    return 0;
}

#ifdef NON_MATCHING
// 1/12 words differ
s64 noticeEntry(fldEmyBaseNoticeOwner *pOwner)
{
    fldEmyBaseNoticeState *pNotice = pOwner->pNotice;

    fldEmyBaseNtcEntry_0(pOwner);
    pNotice->noticeFlags |= 1;
    return 0;
}

#else
INCLUDE_ASM(noticeEntry);
#endif

#ifdef NON_MATCHING
// 1/12 words differ
s64 fldEmyBaseClearHideFlag(fldEmyBaseLayoutOwner *pOwner)
{
    fldEmyBaseHideFlags *pHideFlags = pOwner->pHideFlags;

    fldEmyBaseDisableLayout(pOwner);
    pHideFlags->flags &= ~1;
    return 0;
}

#else
INCLUDE_ASM(fldEmyBaseClearHideFlag);
#endif

INCLUDE_ASM(fldEnemyAlertStateEnter);
INCLUDE_ASM(fldEnemyUpdateSightDng);
INCLUDE_ASM(fldEnemyEndSight);
INCLUDE_ASM(fldEnemyEncountGetStateWait);
INCLUDE_ASM(fldEmyMiscStartChase);
INCLUDE_ASM(fldEnemyTrackRun);
INCLUDE_ASM(fldEnemyEscapeExit);
INCLUDE_ASM(fldEnemyEncountGetStateSearch);
INCLUDE_ASM(fldEnemyEscapeEnter);
INCLUDE_ASM(fldEnemyNoop);
#ifdef NON_MATCHING
// 1/6 words differ
s64 fldMainSummonExit(fldMainSummonExitTask *pTask)
{
    fldMainSummonExitWork *pWork = pTask->pWork;

    pWork->flags &= ~1u;
    return 0;
}

#else
INCLUDE_ASM(fldMainSummonExit);
#endif

INCLUDE_ASM(fldEnemyGetTransStateAlert);
INCLUDE_ASM(fldEnemyAlertEnter);

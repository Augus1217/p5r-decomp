#include "include_asm.h"
#include "app/field/fldEnemyEnter.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/fldEnemyEmy.h"
#include "app/field/fldEnemyEmy_2.h"

INCLUDE_ASM(fldEnemySetTaskSpeed);
#ifdef NON_MATCHING
// 14/21 words differ
s64 findTrans(fldEnemyTransUnit *a0)
{
    fldMainWork_t *pMain = (fldMainWork_t *)a0->pTransWork;
    s32 result = fldEmyBaseFindTrans((fldEmyBaseInitUnit *)a0);

    if (result != 0)
    {
        return result;
    }
    if (fldEnemyCheckPlayerIgnored(pMain, (fldEnemyUnit *)a0))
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
s64 fldEnemyGetStatus(fldEnemyTransUnit *a0)
{
    fldMainWork_t *pMain = (fldMainWork_t *)a0->pTransWork;
    s32 result = lookAtUpdate((fldUnit_t *)a0);

    if (result != 0)
    {
        return result;
    }
    if (fldEnemyCheckPlayerIgnored(pMain, (fldEnemyUnit *)a0))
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
s64 fldEnemyGetStatusSub(fldEnemyTransUnit *a0)
{
    fldMainWork_t *pMain = (fldMainWork_t *)a0->pTransWork;
    s32 result = fldEmyBaseGetTransState((fldEmyBaseInitUnit *)a0);

    if (result != 0)
    {
        return result;
    }
    if (fldEnemyCheckPlayerIgnored(pMain, (fldEnemyUnit *)a0))
    {
        return 23;
    }
    return 18;
}

#else
INCLUDE_ASM(fldEnemyGetStatusSub);
#endif

INCLUDE_ASM(apprTrans);
INCLUDE_ASM(fldEnemyNoticeEnter);
INCLUDE_ASM(fldEnemyNoticeExit);
#ifdef NON_MATCHING
// 1/12 words differ
s64 noticeEntry(fldEmyBaseNoticeOwner *a0)
{
    fldEmyBaseNoticeState *pNotice = a0->pNotice;

    fldEmyBaseNtcEntry_0(a0);
    pNotice->noticeFlags |= 1;
    return 0;
}

#else
INCLUDE_ASM(noticeEntry);
#endif

#ifdef NON_MATCHING
// 1/12 words differ
s64 fldEmyBaseClearHideFlag(fldEmyBaseLayoutOwner *a0)
{
    fldEmyBaseHideFlags *pHideFlags = a0->pHideFlags;

    fldEmyBaseDisableLayout(a0);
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
s64 fldMainSummonExit(fldMainSummonExitTask *a0)
{
    fldMainSummonExitWork *pWork = a0->pWork;

    pWork->flags &= ~1u;
    return 0;
}

#else
INCLUDE_ASM(fldMainSummonExit);
#endif

INCLUDE_ASM(fldEnemyGetTransStateAlert);
INCLUDE_ASM(fldEnemyAlertEnter);

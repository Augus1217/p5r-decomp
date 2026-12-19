#include "include_asm.h"
#include "app/field/fldEmy_4.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "app/field/fldUnit.h"

INCLUDE_ASM(fldEmyBaseHearTrans);
s64 fldEmyBaseGetCount()
{
    return 12;
}

s64 fldEmyBaseGetLimit()
{
    return 12;
}

s64 fldEmyBaseGetActionId()
{
    return 12;
}

#ifdef NON_MATCHING
// 1/12 words differ
s32 fldEmyBaseHideEntry(fldUnit_t *pData)
{
    fldEmyMiscSetModelAlpha((s64)pData, 0);
    fldUnitDetachPhysics(pData);
    return 0;
}
#else
INCLUDE_ASM(fldEmyBaseHideEntry);
#endif

INCLUDE_ASM(fldEmyBaseNoop);
INCLUDE_ASM(fldEmyBaseDispose);
INCLUDE_ASM(fldEmyBaseNoopEntry);
s32 walkTrans(void *pData)
{
    if (fldEmyBaseInTrans(pData) == -1)
    {
        return -1;
    }
    return 3;
}

INCLUDE_ASM(fldEmyBaseAppearEntry);
INCLUDE_ASM(fldEmyBaseAppearRun);
INCLUDE_ASM(fldEmyBaseAppearExit);
INCLUDE_ASM(fldEmyBaseGetNextAction);
INCLUDE_ASM(fldEmyBaseLeaveEntryLayoutOff);
INCLUDE_ASM(fldEmyBaseLeaveExitAction);
INCLUDE_ASM(fldEmyBaseNtcEntryOn);
INCLUDE_ASM(fldEmyBaseNtcExitOff);
INCLUDE_ASM(fldEnemyEncountInitHitAttr);
INCLUDE_ASM(fldEmyBaseRateRun);
INCLUDE_ASM(fldEmyBaseClear);
INCLUDE_ASM(fldEmyBaseWaitCheck);
INCLUDE_ASM(fldEmyBaseInitWait);
INCLUDE_ASM(fldEnemyPatrolRun);
INCLUDE_ASM(fldEmyBaseNoopRun);
INCLUDE_ASM(fldEmyBaseSightTrans);
INCLUDE_ASM(normalSyncUpdate_0);
INCLUDE_ASM(fldEmyBaseNoopExit);
INCLUDE_ASM(fldNoop_0);
#ifdef NON_MATCHING
// 1/8 words differ
s32 fldUnitAnimEndState(fldUnit_t *a1)
{
    if (fldUnitCheckAnimEnd(a1) & 1)
    {
        return 12;
    }
    return -1;
}
#else
INCLUDE_ASM(fldUnitAnimEndState);
#endif

INCLUDE_ASM(fldEnemyCreateWalk);

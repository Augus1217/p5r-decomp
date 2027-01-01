#include "include_asm.h"
#include "app/field/fldEmy_4.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "app/field/fldUnit.h"
#include "app/field/fldEnemy.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldLocal.h"
#include "target/core/src/kernel/gfdMemory.h"

s32 fldEmyBaseHearTrans(fldEmyBaseInitUnit *pUnit)
{
    fldEmyBaseSight *pSight = pUnit->pWork;
    fldMainWork_t *pMainWork = pUnit->pMainWork;

    if (fldEmyBaseIsSighted(pSight)) {
        return 12;
    }
    if (fldEnemyCheckEnable((fldEnemyEnableUnit *)pUnit)) {
        return fldEmyMiscGetWalkState((fldEnemyNormalWork *)pUnit);
    }
    if (fldEmyMiscCheckArea(pMainWork, (fldUnit_t *)&pMainWork->emyInfo.b[144], (fldUnit_t *)pUnit, -1)) {
        return 18;
    }
    return -1;
}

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

s32 fldEmyBaseHideEntry(fldUnit_t *pData)
{
    fldEmyMiscSetModelAlpha((s64)pData, 0);
    fldUnitDetachPhysics(pData);
    return 0;
}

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
s32 fldUnitAnimEndState(fldUnit_t *pUnit)
{
    if (fldUnitCheckAnimEnd(pUnit) & 1)
    {
        return 12;
    }
    return -1;
}

#ifdef NON_MATCHING
// 12/40 words differ
void fldEnemyCreateWalk(fldEnemyEmyWalk *pWork)
{
    fldEmyBase_t *pBase;
    bool bHold;

    pWork->pBase = gfdMemCalloc(1, 368);
    fldFSMInit(&pWork->fsm, &stateName__fldEnemyEmyWalk, 23, pWork);
    fldFSMSetState(&pWork->fsm, fldEmyMiscGetWalkState((fldEnemyNormalWork *)pWork));
    pBase = pWork->pBase;
    fldEmyBaseInit(pBase);
    bHold = fldEnemyCheckTypeBit(pWork->pLayout) & 1;
    if (bHold) {
        fldEnemySetHold((fldEnemyHoldStatus *)pBase);
        fldFSMSetState(&pWork->fsm, 15);
    }
}
#else
INCLUDE_ASM(fldEnemyCreateWalk);
#endif

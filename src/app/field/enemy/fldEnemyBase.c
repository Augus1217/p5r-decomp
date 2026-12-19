#include "include_asm.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/fldUnit.h"

INCLUDE_ASM(fldEmyBasePathEntry);
INCLUDE_ASM(fldEmyBasePathRun);
INCLUDE_ASM(fldEmyBaseUpdateStopTimer);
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
INCLUDE_ASM(fldEmyBaseOutEntry);
INCLUDE_ASM(fldEmyBaseOutRun);
INCLUDE_ASM(fldEmyBaseOutExit);
INCLUDE_ASM(fldEmyBaseOutTrans);
INCLUDE_ASM(fldEmyBaseApprEntry);
INCLUDE_ASM(fldEmyBaseApprRun);
INCLUDE_ASM(fldEmyBaseApprExit);
INCLUDE_ASM(fldEmyBaseApprTrans);
INCLUDE_ASM(fldEmyBaseLeaveEntry);
INCLUDE_ASM(fldEmyBaseLeaveRun);
INCLUDE_ASM(fldEmyBaseLeaveExit);
INCLUDE_ASM(fldEmyBaseLeaveTrans);
INCLUDE_ASM(fldEmyBaseNtcEntry);
INCLUDE_ASM(fldEmyBaseNtcRun);
INCLUDE_ASM(fldEmyBaseNtcExit);
INCLUDE_ASM(fldEmyBaseNtcTrans);
INCLUDE_ASM(fldEmyBaseIdleEntry);
INCLUDE_ASM(fldEmyBaseIdleRun);
INCLUDE_ASM(fldEmyBaseTickTimer);
INCLUDE_ASM(fldEmyBaseStopTask);
INCLUDE_ASM(fldEmyBaseApproachTrans);
INCLUDE_ASM(fldEmyBaseCheckTimeOver);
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
INCLUDE_ASM(fldEmyBaseInit);
INCLUDE_ASM(fldEmyBaseTerm);
s64 fldEmyBaseSetPause(fldEmyBaseFlags * pLight, char enable)
{
    pLight->flags = (pLight->flags & ~1) | (enable & 1);
}

INCLUDE_ASM(fldEmyBaseClearStateBits);
INCLUDE_ASM(fldEmyBaseReleaseTask);

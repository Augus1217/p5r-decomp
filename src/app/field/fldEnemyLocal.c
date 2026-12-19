#include "include_asm.h"
#include "app/field/fldEnemyLocal.h"
#include "app/field/fldUnit.h"
#include "app/field/fldLocal_3.h"
#include "app/shared/shdPersona.h"
#include "app/field/enemy/fldEnemyEncount.h"

INCLUDE_ASM(fldEnemyCheckEncount);
INCLUDE_ASM(fldEnemyGetEncountTarget);
INCLUDE_ASM(fldEnemyEncountStart);
INCLUDE_ASM(fldEnemyEncountCommandStart);
INCLUDE_ASM(fldEnemyClearEncountDisable);
INCLUDE_ASM(fldEnemyClearEncountCheck);
#ifdef NON_MATCHING
// 1/5 words differ
s32 fldLocalCheckSkipFlag(gfdTask *a1)
{
    return (a1->workData[1].field_7cc0 >> 3) & 1;
}
#else
INCLUDE_ASM(fldLocalCheckSkipFlag);
#endif

INCLUDE_ASM(fldLocalSetSkipFlag);
#ifdef NON_MATCHING
// 7/15 words differ
s32 fldEnemyCheckLostFlag(fldEnemyLostStatus *a0)
{
    return (fldUnitCheckValidAndFlagged((fldPartySlot *)a0) & 1) && ((a0->flags >> 4) & 1);
}
#else
INCLUDE_ASM(fldEnemyCheckLostFlag);
#endif

INCLUDE_ASM(fldEnemyCheckAwareState);
INCLUDE_ASM(fldEnemyCheckLockFlag);
INCLUDE_ASM(fldEnemyCheckMoveHold);
INCLUDE_ASM(fldEnemyCheckFindHold);
INCLUDE_ASM(fldEnemyCheckFindTarget);
INCLUDE_ASM(fldEnemyCheckInFindCone);
INCLUDE_ASM(fldAnyUnitFlagSet);
INCLUDE_ASM(fldAnyUnitFlagPairSet);
INCLUDE_ASM(fldEnemyCheckPCAttackActionArea);
INCLUDE_ASM(fldEnemyCollectNear);
INCLUDE_ASM(fldEnemyEncountSet);
INCLUDE_ASM(fldLocalEnemyCullingCallback);
INCLUDE_ASM(fldEnemyCheckActionEnable);
INCLUDE_ASM(fldEnemyStartAlertEffect);
INCLUDE_ASM(fldSurpriseStartEffect);
INCLUDE_ASM(fldLocalClearSearchFlags);
INCLUDE_ASM(fldEnemyRollNoticeFlag);
INCLUDE_ASM(fldLocalCheckAnyEnemyFlag);
#ifdef NON_MATCHING
// 7/15 words differ
s32 fldEnemyCheckSearchFlag(fldEnemyStatus *a0)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        return (a0->flags >> 2) & 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldEnemyCheckSearchFlag);
#endif

INCLUDE_ASM(fldEnemyResetFlags);
INCLUDE_ASM(fldLocalUpdateAlert);
INCLUDE_ASM(fldLocalAlertEffUpdateColor);
INCLUDE_ASM(fldEmyMiscCheckSurprise);
void fldEmyClearStateFlag(s64 a0, fldEmyState *a1)
{
    a1->flags &= ~8;
}

#ifdef NON_MATCHING
// 7/15 words differ
s32 fldEnemyCheckAlertFlag(fldEnemyStatus *a0)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        return (a0->flags >> 3) & 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldEnemyCheckAlertFlag);
#endif

INCLUDE_ASM(fldEnemySetPauseAll);
INCLUDE_ASM(fldEmySetEffectTarget);
INCLUDE_ASM(fldEmyBaseShutdownDebugViewer);
INCLUDE_ASM(fldLocalGetLookupValue);
INCLUDE_ASM(j_fldEmyFootStepCreate);
INCLUDE_ASM(fldTaskSetUnitSnd);
INCLUDE_ASM(j_fldEmyDeathSeStart);
INCLUDE_ASM(fldLocalFlagPositionUpdate);
INCLUDE_ASM(fldLocalCheckDngEnterReady);
INCLUDE_ASM(fldPcColorSet);
INCLUDE_ASM(fldMainResrcSetAnimTrack);
INCLUDE_ASM(fldLocalSetUnitScale);
INCLUDE_ASM(fldAreaKindGet);
INCLUDE_ASM(fldEnemyResumeAllTask);
INCLUDE_ASM(fldEnemyResumeAll);
INCLUDE_ASM(fldBgLightSetup);
INCLUDE_ASM(fldBgLightCopy);

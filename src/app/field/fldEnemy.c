#include "include_asm.h"
#include "app/field/fldEnemy.h"

INCLUDE_ASM(fldEnemyVoiceStart);
INCLUDE_ASM(fldGreetingTaskUpdate);
INCLUDE_ASM(fldEnemyVoiceDestroy);
INCLUDE_ASM(fldEPLSetResource);
INCLUDE_ASM(fldEmyBaseGreetStop);
INCLUDE_ASM(fldEmyBaseGreetActive);
INCLUDE_ASM(fldEmyBaseGreetEnd);
INCLUDE_ASM(fldSupportMsgStop);
INCLUDE_ASM(fldEnemyInfoInit);
INCLUDE_ASM(fldEnemyFindKamenEyeNode);
INCLUDE_ASM(fldEnemyInfoRelease);
INCLUDE_ASM(fldEnemyResrcSetup);
INCLUDE_ASM(fldEnemyResrcRelease);
INCLUDE_ASM(fldEnemyMoveUpdate);
s32 fldEnemyCheckEnable(fldEnemyEnableUnit *a0)
{
    return (a0->flags >> 1) & 1;
}

INCLUDE_ASM(fldEnemyUpdateAlertState);
INCLUDE_ASM(fldEnemyAnimUpdate);
INCLUDE_ASM(fldEnemyUpdateDetect);
INCLUDE_ASM(fldEnemySetAdditionalAnimWeight);
INCLUDE_ASM(searchEnemyTargetFromPos);
INCLUDE_ASM(fldEnemySetMoveEnable);
INCLUDE_ASM(fldEnemySetWaitAll);
INCLUDE_ASM(fldEnemySetInOutState);
INCLUDE_ASM(fldEnemyCheckSummon);
INCLUDE_ASM(fldEnemyResetState);
INCLUDE_ASM(fldEnemySetInOut);
#ifdef NON_MATCHING
// 5/6 words differ
void fldEnemySetOrnament(fldEnemyObj *a0, char a1)
{
    u32 flags = (u16)a0->flags & 0xFDFF;
    u32 bit = 0;

    if (a1 & 1) {
        bit = 512;
    }
    a0->flags = flags | bit;
}
#else
INCLUDE_ASM(fldEnemySetOrnament);
#endif

#ifdef NON_MATCHING
// 1/3 words differ
bool fldEnemyCheckKillFlag(fldEnemyFlagUnit *a0)
{
    return (a0->flags >> 1) & 1;
}
#else
INCLUDE_ASM(fldEnemyCheckKillFlag);
#endif

INCLUDE_ASM(fldEnemyHideNearSymbol);
INCLUDE_ASM(fldEnemyCheckSight);
INCLUDE_ASM(fldEnemyResetStateAll);
INCLUDE_ASM(fldEnemyCheckNoticeFlag);
INCLUDE_ASM(fldEnemySetStateByFade);
INCLUDE_ASM(fldEnemyUpdateAll);
INCLUDE_ASM(fldEnemyUpdate);
INCLUDE_ASM(fldEnemyCheckNearSymbol);
INCLUDE_ASM(fldEnemyCheckFindRange);
INCLUDE_ASM(fldEnemyCheckCondition);
INCLUDE_ASM(fldEnemyCheckPosVisible);
INCLUDE_ASM(fldEnemySetNoticeState);
INCLUDE_ASM(fldEnemyCheckViewArea);
INCLUDE_ASM(fldEnemyGetInitPathRatio);
INCLUDE_ASM(fldEnemyCheckLayoutEnable);
INCLUDE_ASM(fldEnemySetLayoutEnable);
INCLUDE_ASM(fldEnemyCheckTypeBit);
INCLUDE_ASM(fldEnemySetTypeBit);
s32 fldEnemyGetEvtEncountNo(fldEnemyEncountEvt *a0)
{
    return (a0->encountFlags >> 2) & 1;
}

INCLUDE_ASM(fldEnemySetEvtEncountNo);
s32 fldEnemyGetEncountNo(fldEnemyNoEncount *a0)
{
    return (a0->encountFlags >> 3) & 1;
}

INCLUDE_ASM(fldEnemySetEncountNo);
bool fldEnemyCheckSummonFlag(fldEnemyViewFlags *a0)
{
    return (a0->flags >> 4) & 1;
}

INCLUDE_ASM(fldEnemySetTypeFlag);
bool fldEnemyCheckDungeonFlag(fldEmyLayout_t *a1)
{
    return ((u8)a1->type >> 5) & 1;
}

INCLUDE_ASM(fldEnemySetStateFlag);
bool fldEnemyCheckLinkFlag(fldEnemyLinkFlags *a0)
{
    return (a0->flags >> 6) & 1;
}

INCLUDE_ASM(fldEnemySetProhibitFlag);
INCLUDE_ASM(fldEnemyCheckActive);
f32 fldEnemyGetBodyRadius(fldEnemyBody * a0)
{
    return a0->scale;
}

INCLUDE_ASM(fldEnemyGetScale);
INCLUDE_ASM(fldEnemyGetCollisRadius);
INCLUDE_ASM(fldEnemyGetCollisHeight);
INCLUDE_ASM(fldEnemySetColor);
INCLUDE_ASM(fldEnemyCheckLockOnEnable);
INCLUDE_ASM(fldEnemyCheckWalk);
INCLUDE_ASM(fldEnemyCheckStateChase);
INCLUDE_ASM(fldEnemyCheckStateSearch);
INCLUDE_ASM(fldEnemyCheckVision);
INCLUDE_ASM(fldEnemyCheckStateIdle);
INCLUDE_ASM(fldEnemyCheckStateActive);
INCLUDE_ASM(fldEnemyCheckLinkState);
INCLUDE_ASM(fldEnemyCheckStateHold);
INCLUDE_ASM(fldEnemySetPause);
INCLUDE_ASM(fldEnemyUpdateWait);
INCLUDE_ASM(fldEnemySetHoldFlag);
INCLUDE_ASM(fldEnemyCheckHoldFlag);
INCLUDE_ASM(fldEnemySetGlance);
INCLUDE_ASM(fldEnemyDispatchTable);
INCLUDE_ASM(fldEnemyTryRelease);
INCLUDE_ASM(fldEnemySetValue);
INCLUDE_ASM(fldEnemyDispatchData);
INCLUDE_ASM(fldEnemySetSummon);
INCLUDE_ASM(fldEnemyResetEncount);
INCLUDE_ASM(fldEnemySetSummonLife);
INCLUDE_ASM(fldEnemyUpdateEvent);
INCLUDE_ASM(fldEnemyReleaseResrc);
INCLUDE_ASM(fldEnemySetMoveFlag);
INCLUDE_ASM(fldEnemyGetRecordField);
INCLUDE_ASM(fldEnemyStartAppear);
INCLUDE_ASM(fldEnemySummonUpdate);
INCLUDE_ASM(fldEnemyStartLeave);
INCLUDE_ASM(fldEnemyUpdateLeave);
INCLUDE_ASM(fldEnemySummon);
INCLUDE_ASM(fldEnemyIsAnyActive);
INCLUDE_ASM(fldEnemyLeaveSummon);
INCLUDE_ASM(fldEnemyClearSummon);
INCLUDE_ASM(fldEnemyReleaseSummonAll);
INCLUDE_ASM(fldLocalReleaseEnemies);
INCLUDE_ASM(fldEnemySummonClipped);
INCLUDE_ASM(fldEnemySummonNearPos);
INCLUDE_ASM(fldEnemySummonAtPos);
INCLUDE_ASM(fldEnemyReleaseSummonByState);
INCLUDE_ASM(fldMainCheckEndState);
INCLUDE_ASM(fldEmyBaseSummonUpdateFsm);

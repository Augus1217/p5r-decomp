#include "include_asm.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldUnit.h"
#include "app/field/fldEmy_2.h"
#include "app/field/fldMainEnemy.h"
#include "app/field/fldFSM.h"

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
#ifdef NON_MATCHING
// 5/6 words differ
void fldEnemySetInOut(fldEnemyObj *a0, char a1)
{
    s16 bit;

    if (a1 & 1)
    {
        bit = 64;
    }
    else
    {
        bit = 0;
    }
    a0->flags = (a0->flags & 0xFFBF) | bit;
}

#else
INCLUDE_ASM(fldEnemySetInOut);
#endif

void fldEnemySetOrnament(fldEnemyObj *a0, bool a1)
{
    u32 flags = (u16)a0->flags & 0xFDFF;
    u32 bit = 0;

    if (a1 & 1) {
        bit = 512;
    }
    a0->flags = flags | bit;
}

bool fldEnemyCheckKillFlag(fldEnemyFlagUnit *a0)
{
    return (a0->flags >> 1) & 1;
}

INCLUDE_ASM(fldEnemyHideNearSymbol);
INCLUDE_ASM(fldEnemyCheckSight);
INCLUDE_ASM(fldEnemyResetStateAll);
s32 fldEnemyCheckNoticeFlag(fldEnemyNoticeBase *a0)
{
    return (a0->pNotice->flags >> 1) & 1;
}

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
#ifdef NON_MATCHING
// 2/4 words differ
char fldEnemyCheckLayoutEnable(fldEmyLayout_t *pEmyLayout)
{
    if (pEmyLayout->type & 1)
    {
        return 0;
    }
    return 1;
}

#else
INCLUDE_ASM(fldEnemyCheckLayoutEnable);
#endif

#ifdef NON_MATCHING
// 4/5 words differ
void fldEnemySetLayoutEnable(fldEmyLayout_t *pEmyLayout, char flag)
{
    pEmyLayout->type = (pEmyLayout->type & ~1) | (~flag & 1);
}
#else
INCLUDE_ASM(fldEnemySetLayoutEnable);
#endif

#ifdef NON_MATCHING
// 1/3 words differ
s32 fldEnemyCheckTypeBit(fldEmyLayout_t *a1)
{
    return (a1->type & 2) != 0;
}
#else
INCLUDE_ASM(fldEnemyCheckTypeBit);
#endif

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

#ifdef NON_MATCHING
// 6/6 words differ
void fldEnemySetStateFlag(fldEnemyStateFlags *a0, char a1)
{
    s16 bit;

    if (a1 & 1)
    {
        bit = 32;
    }
    else
    {
        bit = 0;
    }
    a0->flags = (a0->flags & ~32) | bit;
}

#else
INCLUDE_ASM(fldEnemySetStateFlag);
#endif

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

f32 fldEnemyGetScale(void)
{
    return 100.0f;
}

f32 fldEnemyGetCollisRadius(fldEmyInfo_t *pEmyInfo)
{
    return 80.0f;
}

f32 fldEnemyGetCollisHeight(void)
{
    return 170.0f;
}

void fldEnemySetColor(fldUnit_t *a1, u32 *a2)
{
    fldUnitSetColor(a1, __builtin_bswap32(*a2));
}

INCLUDE_ASM(fldEnemyCheckLockOnEnable);
INCLUDE_ASM(fldEnemyCheckWalk);
INCLUDE_ASM(fldEnemyCheckStateChase);
INCLUDE_ASM(fldEnemyCheckStateSearch);
INCLUDE_ASM(fldEnemyCheckVision);
bool fldEnemyCheckStateIdle(fldEnemyStateOwner *a0)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)a0->pState;
    if (pState && pState->state == 0)
    {
        return true;
    }
    return false;
}

bool fldEnemyCheckStateActive(fldEnemyStateOwner *a0)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)a0->pState;
    if (pState && pState->state == 1)
    {
        return true;
    }
    return false;
}

INCLUDE_ASM(fldEnemyCheckLinkState);
INCLUDE_ASM(fldEnemyCheckStateHold);
INCLUDE_ASM(fldEnemySetPause);
INCLUDE_ASM(fldEnemyUpdateWait);
#ifdef NON_MATCHING
// 3/4 words differ
void fldEnemySetHoldFlag(fldEnemyObj *a0, char a1)
{
    bool on;
    u16 bit;

    on = a1 & 1;
    bit = on ? 0x8000 : 0;
    a0->flags = (a0->flags & 0x7FFF) | bit;
}
#else
INCLUDE_ASM(fldEnemySetHoldFlag);
#endif

bool fldEnemyCheckHoldFlag(fldEnemyObj *a0)
{
    return a0->flags < 0;
}

#ifdef NON_MATCHING
// 6/6 words differ
void fldEnemySetGlance(fldEnemyObj *a0, char a1)
{
    bool on;
    u16 bit;

    on = a1 & 1;
    bit = on ? 0x4000 : 0;
    a0->flags = (a0->flags & ~0x4000) | bit;
}
#else
INCLUDE_ASM(fldEnemySetGlance);
#endif

INCLUDE_ASM(fldEnemyDispatchTable);
INCLUDE_ASM(fldEnemyTryRelease);
INCLUDE_ASM(fldEnemySetValue);
INCLUDE_ASM(fldEnemyDispatchData);
INCLUDE_ASM(fldEnemySetSummon);
INCLUDE_ASM(fldEnemyResetEncount);
void fldEnemySetSummonLife(fldEnemyObject *a0, f32 a1)
{
    if ((a0->flags & 2) != 0)
    {
        fldEmyBaseSetSummonLife((fldEmyBaseSummonLife *)a0->pSummon, a1);
    }
}

INCLUDE_ASM(fldEnemyUpdateEvent);
INCLUDE_ASM(fldEnemyReleaseResrc);
#ifdef NON_MATCHING
// 5/6 words differ
void fldEnemySetMoveFlag(fldEnemyObj *a0, char a1)
{
    s32 flags = a0->flags & 0xFF7F;

    if (a1 & 1)
    {
        flags |= 128;
    }
    a0->flags = flags;
}

#else
INCLUDE_ASM(fldEnemySetMoveFlag);
#endif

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
#ifdef NON_MATCHING
// 13/13 words differ
s32 fldMainCheckEndState(fldMainCheckWaitTask *a0)
{
    fldMainCheckWaitState *pState;

    pState = a0->pState;
    if (pState && pState->state == 3)
    {
        return fldMainCheckWaitEnd(a0);
    }
    else
    {
        return 1;
    }
}
#else
INCLUDE_ASM(fldMainCheckEndState);
#endif

INCLUDE_ASM(fldEmyBaseSummonUpdateFsm);

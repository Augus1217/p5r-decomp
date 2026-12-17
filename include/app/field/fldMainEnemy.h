#pragma once

#include "types.h"
#include "forward.h"

struct fldEmyBaseCreateTask_tag
{
    u8 unk0[1592];
    s16 fsm;
    s16 unk63a;
    u8 unk63c[4];
    s64 unk640;
    s64 unk648;
    u8 unk650[24];
    s64 pBase;
};
SIZE_ASSERT(fldEmyBaseCreateTask_tag, 1648);
OFFSET_ASSERT(fldEmyBaseCreateTask_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseCreateTask_tag, fsm, 1592);
OFFSET_ASSERT(fldEmyBaseCreateTask_tag, unk63a, 1594);
OFFSET_ASSERT(fldEmyBaseCreateTask_tag, unk63c, 1596);
OFFSET_ASSERT(fldEmyBaseCreateTask_tag, unk640, 1600);
OFFSET_ASSERT(fldEmyBaseCreateTask_tag, unk648, 1608);
OFFSET_ASSERT(fldEmyBaseCreateTask_tag, unk650, 1616);
OFFSET_ASSERT(fldEmyBaseCreateTask_tag, pBase, 1640);

struct fldEmyBaseOwner_tag
{
    u8 unk0[1640];
    s64 pTask;
};
SIZE_ASSERT(fldEmyBaseOwner_tag, 1648);
OFFSET_ASSERT(fldEmyBaseOwner_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseOwner_tag, pTask, 1640);

struct fldEmyChaseUnit_tag
{
    u8 unk0[1496];
    s64 pTask;
    u8 unk5e0[80];
    f32 walkSpd;
    u8 unk634[52];
    s64 pWork;
};
SIZE_ASSERT(fldEmyChaseUnit_tag, 1648);
OFFSET_ASSERT(fldEmyChaseUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEmyChaseUnit_tag, pTask, 1496);
OFFSET_ASSERT(fldEmyChaseUnit_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyChaseUnit_tag, walkSpd, 1584);
OFFSET_ASSERT(fldEmyChaseUnit_tag, unk634, 1588);
OFFSET_ASSERT(fldEmyChaseUnit_tag, pWork, 1640);

struct fldMainCheckWaitState_tag
{
    u8 unk0[8];
    s16 state;
};
SIZE_ASSERT(fldMainCheckWaitState_tag, 10);
OFFSET_ASSERT(fldMainCheckWaitState_tag, unk0, 0);
OFFSET_ASSERT(fldMainCheckWaitState_tag, state, 8);

struct fldMainCheckWaitTask_tag
{
    u8 unk0[1640];
    s64 pWork;
    u8 unk670[40];
    fldMainCheckWaitState_tag *pState;
};
SIZE_ASSERT(fldMainCheckWaitTask_tag, 1696);
OFFSET_ASSERT(fldMainCheckWaitTask_tag, unk0, 0);
OFFSET_ASSERT(fldMainCheckWaitTask_tag, pWork, 1640);
OFFSET_ASSERT(fldMainCheckWaitTask_tag, unk670, 1648);
OFFSET_ASSERT(fldMainCheckWaitTask_tag, pState, 1688);

struct fldMainClearStateTask_tag
{
    u8 unk0[1640];
    s64 pWork;
};
SIZE_ASSERT(fldMainClearStateTask_tag, 1648);
OFFSET_ASSERT(fldMainClearStateTask_tag, unk0, 0);
OFFSET_ASSERT(fldMainClearStateTask_tag, pWork, 1640);

struct fldMainIconJobEndTask_tag
{
    u8 unk0[1640];
    s64 pWork;
};
SIZE_ASSERT(fldMainIconJobEndTask_tag, 1648);
OFFSET_ASSERT(fldMainIconJobEndTask_tag, unk0, 0);
OFFSET_ASSERT(fldMainIconJobEndTask_tag, pWork, 1640);

struct fldMainIsBusyTask_tag
{
    u8 unk0[1640];
    s64 pWork;
};
SIZE_ASSERT(fldMainIsBusyTask_tag, 1648);
OFFSET_ASSERT(fldMainIsBusyTask_tag, unk0, 0);
OFFSET_ASSERT(fldMainIsBusyTask_tag, pWork, 1640);

struct fldMainSetVectorsTask_tag
{
    u8 unk0[1640];
    s64 pWork;
};
SIZE_ASSERT(fldMainSetVectorsTask_tag, 1648);
OFFSET_ASSERT(fldMainSetVectorsTask_tag, unk0, 0);
OFFSET_ASSERT(fldMainSetVectorsTask_tag, pWork, 1640);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldMainSummonUpdate(fldEnemyActor_tag *a0, f32 a1);
s64 fldMainIconJobEnd(fldMainIconJobEndTask_tag *a0);
s64 fldEnemyEncountGetStateLock(fldEnemyEncountUnit_tag *a0);
s64 fldEmyBaseApproachInit(fldUnit_tag *unit);
s64 fldEnemyEncountChaseTimerUpdate(fldEmyChaseUnit_tag *a0, f32 a1);
s64 fldMainSummonReset(fldEmyBaseOwner_tag *a0);
s64 fldEnemyEncountGetStateChase(fldEnemyEncountUnit_tag *a0);
s64 fldEnemyEncountInitMoveDir(fldEnemyActor_tag *a0);
s64 fldEnemyWanderRun(fldEnemyMoveUnit_tag *a0, f32 a1);
s64 fldMainSummonEnd(fldEmyBaseOwner_tag *a0);
s64 fldEnemyEncountGetStateArea(fldEnemyTransUnit_tag *a0);
void fldEmyBaseCreate(fldEmyBaseCreateTask_tag *a0);
void fldEnemyRareTerm(fldEmyInfo_tag *pEmyInfo);
s64 fldMainIsBusy(fldMainIsBusyTask_tag *a0);
s64 fldEnemyReliefCheckLeaveMode(fldEmyBaseStateUnit_tag *a1);
bool fldEmyAltCheckSearchFsmState(fldEmyBaseStateUnit_tag *a1);
s64 fldMainNoop(void);
s64 fldEnemyTaskReleaseWithFlag(fldEmyBaseStateUnit_tag *a1, char a1_);
void fldMainSetVectors(fldMainSetVectorsTask_tag *a0, u32 *a1, u32 *a2);
s64 fldMainCheckWaitEnd(fldMainCheckWaitTask_tag *a0);
s64 fldEnemyEnterPath(fldEmyBaseOwner_tag *a0);
s64 j_fldEmyBasePathRun(s64 a1, long double a1_);
s64 fldEnemyExitPath(fldEmyBaseOwner_tag *a0);
s64 j_fldEmyBasePathTrans(s64 a1);
s64 fldMainClearState(fldMainClearStateTask_tag *a0);
s64 fldEnemyUpdateIcon(fldEmyBaseOwner_tag *a0, f32 a1);
s64 fldMainIgnore(void);
#ifdef __cplusplus
}
#endif

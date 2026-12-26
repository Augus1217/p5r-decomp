#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldFSM.h"

/// Size 0x670.
typedef struct fldEmyBaseCreateTask_tag
{
    u8 unk0[1592]; ///< 0x0
    s16 fsm; ///< 0x638
    s16 unk63a; ///< 0x63A
    u8 unk63c[4]; ///< 0x63C
    s64 unk640; ///< 0x640
    s64 unk648; ///< 0x648
    u8 unk650[24]; ///< 0x650
    s64 pBase; ///< 0x668
} fldEmyBaseCreateTask;
SIZE_ASSERT(fldEmyBaseCreateTask, 1648);
OFFSET_ASSERT(fldEmyBaseCreateTask, unk0, 0);
OFFSET_ASSERT(fldEmyBaseCreateTask, fsm, 1592);
OFFSET_ASSERT(fldEmyBaseCreateTask, unk63a, 1594);
OFFSET_ASSERT(fldEmyBaseCreateTask, unk63c, 1596);
OFFSET_ASSERT(fldEmyBaseCreateTask, unk640, 1600);
OFFSET_ASSERT(fldEmyBaseCreateTask, unk648, 1608);
OFFSET_ASSERT(fldEmyBaseCreateTask, unk650, 1616);
OFFSET_ASSERT(fldEmyBaseCreateTask, pBase, 1640);

/// Size 0x670.
typedef struct fldEmyBaseOwner_tag
{
    u8 unk0[1592]; ///< 0x0
    fldFSM_t fsm; ///< 0x638
    fldEmyBaseTask *pTask; ///< 0x668
} fldEmyBaseOwner;
SIZE_ASSERT(fldEmyBaseOwner, 1648);
OFFSET_ASSERT(fldEmyBaseOwner, unk0, 0);
OFFSET_ASSERT(fldEmyBaseOwner, fsm, 1592);
OFFSET_ASSERT(fldEmyBaseOwner, pTask, 1640);

/// Size 0x670.
typedef struct fldEmyChaseUnit_tag
{
    u8 unk0[1496]; ///< 0x0
    s64 pTask; ///< 0x5D8
    u8 unk5e0[64]; ///< 0x5E0
    _VmathVector3 moveDir; ///< 0x620
    f32 walkSpd; ///< 0x630
    u8 unk634[52]; ///< 0x634
    s64 pWork; ///< 0x668
} fldEmyChaseUnit;
SIZE_ASSERT(fldEmyChaseUnit, 1648);
OFFSET_ASSERT(fldEmyChaseUnit, unk0, 0);
OFFSET_ASSERT(fldEmyChaseUnit, pTask, 1496);
OFFSET_ASSERT(fldEmyChaseUnit, unk5e0, 1504);
OFFSET_ASSERT(fldEmyChaseUnit, moveDir, 1568);
OFFSET_ASSERT(fldEmyChaseUnit, walkSpd, 1584);
OFFSET_ASSERT(fldEmyChaseUnit, unk634, 1588);
OFFSET_ASSERT(fldEmyChaseUnit, pWork, 1640);

/// Size 0xA.
typedef struct fldMainCheckWaitState_tag
{
    u8 unk0[8]; ///< 0x0
    s16 state; ///< 0x8
} fldMainCheckWaitState;
SIZE_ASSERT(fldMainCheckWaitState, 10);
OFFSET_ASSERT(fldMainCheckWaitState, unk0, 0);
OFFSET_ASSERT(fldMainCheckWaitState, state, 8);

/// Size 0x6A0.
typedef struct fldMainCheckWaitTask_tag
{
    u8 unk0[1640]; ///< 0x0
    s64 pWork; ///< 0x668
    u8 unk670[40]; ///< 0x670
    fldMainCheckWaitState *pState; ///< 0x698
} fldMainCheckWaitTask;
SIZE_ASSERT(fldMainCheckWaitTask, 1696);
OFFSET_ASSERT(fldMainCheckWaitTask, unk0, 0);
OFFSET_ASSERT(fldMainCheckWaitTask, pWork, 1640);
OFFSET_ASSERT(fldMainCheckWaitTask, unk670, 1648);
OFFSET_ASSERT(fldMainCheckWaitTask, pState, 1688);

/// Size 0x670.
typedef struct fldMainClearStateTask_tag
{
    u8 unk0[1640]; ///< 0x0
    s64 pWork; ///< 0x668
} fldMainClearStateTask;
SIZE_ASSERT(fldMainClearStateTask, 1648);
OFFSET_ASSERT(fldMainClearStateTask, unk0, 0);
OFFSET_ASSERT(fldMainClearStateTask, pWork, 1640);

/// Size 0x670.
typedef struct fldMainIconJobEndTask_tag
{
    u8 unk0[1640]; ///< 0x0
    s64 pWork; ///< 0x668
} fldMainIconJobEndTask;
SIZE_ASSERT(fldMainIconJobEndTask, 1648);
OFFSET_ASSERT(fldMainIconJobEndTask, unk0, 0);
OFFSET_ASSERT(fldMainIconJobEndTask, pWork, 1640);

/// Size 0x670.
typedef struct fldMainIsBusyTask_tag
{
    u8 unk0[1640]; ///< 0x0
    s64 pWork; ///< 0x668
} fldMainIsBusyTask;
SIZE_ASSERT(fldMainIsBusyTask, 1648);
OFFSET_ASSERT(fldMainIsBusyTask, unk0, 0);
OFFSET_ASSERT(fldMainIsBusyTask, pWork, 1640);

/// Size 0x670.
typedef struct fldMainSetVectorsTask_tag
{
    u8 unk0[1640]; ///< 0x0
    s64 pWork; ///< 0x668
} fldMainSetVectorsTask;
SIZE_ASSERT(fldMainSetVectorsTask, 1648);
OFFSET_ASSERT(fldMainSetVectorsTask, unk0, 0);
OFFSET_ASSERT(fldMainSetVectorsTask, pWork, 1640);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldMainSummonUpdate(fldEnemyActor *a0, f32 a1);
s64 fldMainIconJobEnd(fldMainIconJobEndTask *a0);
s64 fldEnemyEncountGetStateLock(fldEnemyEncountUnit *a0);
s64 fldEmyBaseApproachInit(fldUnit_t *unit);
s64 fldEnemyEncountChaseTimerUpdate(fldEmyChaseUnit *a0, f32 a1);
s64 fldMainSummonReset(fldEmyBaseOwner *a0);
s64 fldEnemyEncountGetStateChase(fldEnemyEncountUnit *a0);
s64 fldEnemyEncountInitMoveDir(fldEnemyActor *a0);
s64 fldEnemyWanderRun(fldEnemyMoveUnit *a0, f32 a1);
s64 fldMainSummonEnd(fldEmyBaseOwner *a0);
s64 fldEnemyEncountGetStateArea(fldEnemyTransUnit *a0);
void fldEmyBaseCreate(fldEmyBaseCreateTask *a0);
void fldEnemyRareTerm(fldEmyInfo_t *pEmyInfo);
s64 fldMainIsBusy(fldMainIsBusyTask *a0);
#ifdef __cplusplus
s64 fldEnemyReliefCheckLeaveMode(fldEmyBaseStateUnit *a1);
#else
s64 fldEnemyReliefCheckLeaveMode(void *a1);
#endif
#ifdef __cplusplus
bool fldEmyAltCheckSearchFsmState(fldEmyBaseStateUnit *a1);
#else
bool fldEmyAltCheckSearchFsmState(void *a1);
#endif
s64 fldMainNoop(void);
#ifdef __cplusplus
void fldEnemyTaskReleaseWithFlag(fldEmyBaseStateUnit *pUnitArg, char bRelease);
#else
void fldEnemyTaskReleaseWithFlag(void *pUnitArg, char bRelease);
#endif
void fldMainSetVectors(fldMainSetVectorsTask *pTask, u32 *pRot, u32 *pScale);
s64 fldMainCheckWaitEnd(fldMainCheckWaitTask *a0);
s64 fldEnemyEnterPath(fldEmyBaseOwner *a0);
s64 j_fldEmyBasePathRun(s64 a1, long double a2);
s64 fldEnemyExitPath(fldEmyBaseOwner *a0);
s64 j_fldEmyBasePathTrans(s64 a1);
s64 fldMainClearState(fldMainClearStateTask *a0);
s64 fldEnemyUpdateIcon(fldEmyBaseOwner *a0, f32 a1);
s64 fldMainIgnore(void);
#ifdef __cplusplus
}
#endif

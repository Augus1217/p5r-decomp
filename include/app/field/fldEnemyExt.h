#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldFSM.h"

/// Size 0x5C.
typedef struct fldEnemyHoldStatus_tag
{
    u8 unk0[88]; ///< 0x0
    s32 flags; ///< 0x58
} fldEnemyHoldStatus;
SIZE_ASSERT(fldEnemyHoldStatus, 92);
OFFSET_ASSERT(fldEnemyHoldStatus, unk0, 0);
OFFSET_ASSERT(fldEnemyHoldStatus, flags, 88);

/// Size 0x5C.
typedef struct fldEnemyLockStatus_tag
{
    s8 lockFlags; ///< 0x0
    u8 unk1[87]; ///< 0x1
    s32 flags; ///< 0x58
} fldEnemyLockStatus;
SIZE_ASSERT(fldEnemyLockStatus, 92);
OFFSET_ASSERT(fldEnemyLockStatus, lockFlags, 0);
OFFSET_ASSERT(fldEnemyLockStatus, unk1, 1);
OFFSET_ASSERT(fldEnemyLockStatus, flags, 88);

/// Size 0x5C.
typedef struct fldEnemyPathStatus_tag
{
    u8 unk0[88]; ///< 0x0
    s32 flags; ///< 0x58
} fldEnemyPathStatus;
SIZE_ASSERT(fldEnemyPathStatus, 92);
OFFSET_ASSERT(fldEnemyPathStatus, unk0, 0);
OFFSET_ASSERT(fldEnemyPathStatus, flags, 88);

/// Size 0x5C.
typedef struct fldEnemySummonEvent_tag
{
    u8 unk0[76]; ///< 0x0
    s32 done; ///< 0x4C
    u8 unk50[8]; ///< 0x50
    s32 flags; ///< 0x58
} fldEnemySummonEvent;
SIZE_ASSERT(fldEnemySummonEvent, 92);
OFFSET_ASSERT(fldEnemySummonEvent, unk0, 0);
OFFSET_ASSERT(fldEnemySummonEvent, done, 76);
OFFSET_ASSERT(fldEnemySummonEvent, unk50, 80);
OFFSET_ASSERT(fldEnemySummonEvent, flags, 88);

/// Size 0x28.
typedef struct fldEnemyTask_tag
{
    s64 taskParam; ///< 0x0
    u8 unk8[24]; ///< 0x8
    gfdTask *pTask; ///< 0x20
} fldEnemyTask;
SIZE_ASSERT(fldEnemyTask, 40);
OFFSET_ASSERT(fldEnemyTask, taskParam, 0);
OFFSET_ASSERT(fldEnemyTask, unk8, 8);
OFFSET_ASSERT(fldEnemyTask, pTask, 32);

/// Size 0x670.
typedef struct fldUnitTurnTarget_tag
{
    u8 unk0[280]; ///< 0x0
    f32 turnSpeed; ///< 0x118
    u8 unk11c[1308]; ///< 0x11C
    fldFSM_t fsm; ///< 0x638
    fldEmyBase_t *pEmyBase; ///< 0x668
} fldUnitTurnTarget;
SIZE_ASSERT(fldUnitTurnTarget, 1648);
OFFSET_ASSERT(fldUnitTurnTarget, unk0, 0);
OFFSET_ASSERT(fldUnitTurnTarget, turnSpeed, 280);
OFFSET_ASSERT(fldUnitTurnTarget, unk11c, 284);
OFFSET_ASSERT(fldUnitTurnTarget, fsm, 1592);
OFFSET_ASSERT(fldUnitTurnTarget, pEmyBase, 1640);

#ifdef __cplusplus
extern "C" {
#endif
void fldEnemyResetEvent(fldEnemySummonEvent *pEvent);
void fldEnemySetHold(fldEnemyHoldStatus *pStatus);
void fldEnemySetPathFlag(fldEnemyPathStatus *pStatus, bool bSet);
void fldEnemySetLock(fldEnemyLockStatus *pStatus);
s64 fldEnemyReleaseTask(fldEnemyTask *pEnemyTask);
s64 fldEnemyCreateUnit(fldUnitTurnTarget *a0);
#ifdef __cplusplus
}
#endif

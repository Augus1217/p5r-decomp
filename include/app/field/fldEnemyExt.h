#pragma once

#include "types.h"
#include "forward.h"

struct fldEnemyHoldStatus_tag
{
    u8 unk0[88];
    s32 flags;
};
SIZE_ASSERT(fldEnemyHoldStatus_tag, 92);
OFFSET_ASSERT(fldEnemyHoldStatus_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyHoldStatus_tag, flags, 88);

struct fldEnemyLockStatus_tag
{
    u8 unk0[88];
    s32 flags;
};
SIZE_ASSERT(fldEnemyLockStatus_tag, 92);
OFFSET_ASSERT(fldEnemyLockStatus_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyLockStatus_tag, flags, 88);

struct fldEnemyPathStatus_tag
{
    u8 unk0[88];
    s32 flags;
};
SIZE_ASSERT(fldEnemyPathStatus_tag, 92);
OFFSET_ASSERT(fldEnemyPathStatus_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyPathStatus_tag, flags, 88);

struct fldEnemySummonEvent_tag
{
    u8 unk0[76];
    s32 done;
    u8 unk50[8];
    s32 flags;
};
SIZE_ASSERT(fldEnemySummonEvent_tag, 92);
OFFSET_ASSERT(fldEnemySummonEvent_tag, unk0, 0);
OFFSET_ASSERT(fldEnemySummonEvent_tag, done, 76);
OFFSET_ASSERT(fldEnemySummonEvent_tag, unk50, 80);
OFFSET_ASSERT(fldEnemySummonEvent_tag, flags, 88);

struct fldEnemyTask_tag
{
    s64 taskParam;
    u8 unk8[24];
    s64 pTask;
};
SIZE_ASSERT(fldEnemyTask_tag, 40);
OFFSET_ASSERT(fldEnemyTask_tag, taskParam, 0);
OFFSET_ASSERT(fldEnemyTask_tag, unk8, 8);
OFFSET_ASSERT(fldEnemyTask_tag, pTask, 32);

struct fldUnitTurnTarget_tag
{
    u8 unk0[280];
    f32 turnSpeed;
    u8 unk11c[1356];
    s64 pEmyBase;
};
SIZE_ASSERT(fldUnitTurnTarget_tag, 1648);
OFFSET_ASSERT(fldUnitTurnTarget_tag, unk0, 0);
OFFSET_ASSERT(fldUnitTurnTarget_tag, turnSpeed, 280);
OFFSET_ASSERT(fldUnitTurnTarget_tag, unk11c, 284);
OFFSET_ASSERT(fldUnitTurnTarget_tag, pEmyBase, 1640);

#ifdef __cplusplus
extern "C" {
#endif
void fldEnemyResetEvent(fldEnemySummonEvent_tag *a0);
void fldEnemySetHold(fldEnemyHoldStatus_tag *a0);
void fldEnemySetPathFlag(fldEnemyPathStatus_tag *a0, char a1);
void fldEnemySetLock(fldEnemyLockStatus_tag *a0);
s64 fldEnemyReleaseTask(fldEnemyTask_tag *a0);
s64 fldEnemyCreateUnit(fldUnitTurnTarget_tag *a0);
#ifdef __cplusplus
}
#endif

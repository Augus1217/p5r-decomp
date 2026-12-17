#pragma once

#include "types.h"
#include "forward.h"

struct fldEmyBaseSummonLife_tag
{
    u8 unk0[76];
    f32 life;
};
SIZE_ASSERT(fldEmyBaseSummonLife_tag, 80);
OFFSET_ASSERT(fldEmyBaseSummonLife_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseSummonLife_tag, life, 76);

struct fldEmyBaseSummon_tag
{
    u8 unk0[88];
    s32 flags;
};
SIZE_ASSERT(fldEmyBaseSummon_tag, 92);
OFFSET_ASSERT(fldEmyBaseSummon_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseSummon_tag, flags, 88);

struct fldEnemyWait_tag
{
    u8 unk0[144];
    s32 timerCount;
    f32 timer;
};
SIZE_ASSERT(fldEnemyWait_tag, 152);
OFFSET_ASSERT(fldEnemyWait_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyWait_tag, timerCount, 144);
OFFSET_ASSERT(fldEnemyWait_tag, timer, 148);

#ifdef __cplusplus
extern "C" {
#endif
void fldDebugDungeonViewerShutdown(gfdTask_tag *id);
void fldEmyBaseSetSummonFlag(fldEmyBaseSummon_tag *a0);
s64 fldEmyBaseSetTimer(fldEnemyWait_tag *a0, f32 a1);
s64 fldEmyBaseSetSummonLife(fldEmyBaseSummonLife_tag *a0, f32 a1);
#ifdef __cplusplus
}
#endif

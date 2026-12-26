#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct fldEmyBaseSummonLife_tag
{
    u8 unk0[76]; ///< 0x0
    f32 life; ///< 0x4C
} fldEmyBaseSummonLife;
SIZE_ASSERT(fldEmyBaseSummonLife, 80);
OFFSET_ASSERT(fldEmyBaseSummonLife, unk0, 0);
OFFSET_ASSERT(fldEmyBaseSummonLife, life, 76);

/// Size 0x5C.
typedef struct fldEmyBaseSummon_tag
{
    u8 unk0[88]; ///< 0x0
    s32 flags; ///< 0x58
} fldEmyBaseSummon;
SIZE_ASSERT(fldEmyBaseSummon, 92);
OFFSET_ASSERT(fldEmyBaseSummon, unk0, 0);
OFFSET_ASSERT(fldEmyBaseSummon, flags, 88);

/// Size 0x98.
typedef struct fldEnemyWait_tag
{
    u8 unk0[144]; ///< 0x0
    s32 timerCount; ///< 0x90
    f32 timer; ///< 0x94
} fldEnemyWait;
SIZE_ASSERT(fldEnemyWait, 152);
OFFSET_ASSERT(fldEnemyWait, unk0, 0);
OFFSET_ASSERT(fldEnemyWait, timerCount, 144);
OFFSET_ASSERT(fldEnemyWait, timer, 148);

#ifdef __cplusplus
extern "C" {
#endif
void fldDebugDungeonViewerShutdown(gfdTask *id);
void fldEmyBaseSetSummonFlag(fldEmyBaseSummon *pSummon);
void fldEmyBaseSetTimer(fldEnemyWait *pEnemy, f32 timer);
void fldEmyBaseSetSummonLife(fldEmyBaseSummonLife *pSummon, f32 life);
#ifdef __cplusplus
}
#endif

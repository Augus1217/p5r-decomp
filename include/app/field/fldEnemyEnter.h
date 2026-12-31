#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x670.
typedef struct fldEnemyTrackWork_tag
{
    u8 unk0[280]; ///< 0x0
    f32 blendFrames; ///< 0x118
    u8 unk11c[1212]; ///< 0x11C
    s64 pMainWork; ///< 0x5D8
    u8 unk5e0[64]; ///< 0x5E0
    s32 dirX; ///< 0x620
    s32 dirY; ///< 0x624
    s32 dirZ; ///< 0x628
    u8 unk62c[4]; ///< 0x62C
    f32 moveSpd; ///< 0x630
    u8 unk634[52]; ///< 0x634
    s64 pState; ///< 0x668
} fldEnemyTrackWork;
SIZE_ASSERT(fldEnemyTrackWork, 1648);
OFFSET_ASSERT(fldEnemyTrackWork, unk0, 0);
OFFSET_ASSERT(fldEnemyTrackWork, blendFrames, 280);
OFFSET_ASSERT(fldEnemyTrackWork, unk11c, 284);
OFFSET_ASSERT(fldEnemyTrackWork, pMainWork, 1496);
OFFSET_ASSERT(fldEnemyTrackWork, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyTrackWork, dirX, 1568);
OFFSET_ASSERT(fldEnemyTrackWork, dirY, 1572);
OFFSET_ASSERT(fldEnemyTrackWork, dirZ, 1576);
OFFSET_ASSERT(fldEnemyTrackWork, unk62c, 1580);
OFFSET_ASSERT(fldEnemyTrackWork, moveSpd, 1584);
OFFSET_ASSERT(fldEnemyTrackWork, unk634, 1588);
OFFSET_ASSERT(fldEnemyTrackWork, pState, 1640);

/// Size 0x670.
typedef struct fldMainSummonExitTask_tag
{
    u8 unk0[1640]; ///< 0x0
    fldMainSummonExitWork *pWork; ///< 0x668
} fldMainSummonExitTask;
SIZE_ASSERT(fldMainSummonExitTask, 1648);
OFFSET_ASSERT(fldMainSummonExitTask, unk0, 0);
OFFSET_ASSERT(fldMainSummonExitTask, pWork, 1640);

/// Size 0xF4.
typedef struct fldMainSummonExitWork_tag
{
    u8 unk0[240]; ///< 0x0
    s32 flags; ///< 0xF0
} fldMainSummonExitWork;
SIZE_ASSERT(fldMainSummonExitWork, 244);
OFFSET_ASSERT(fldMainSummonExitWork, unk0, 0);
OFFSET_ASSERT(fldMainSummonExitWork, flags, 240);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
s64 fldEnemySetTaskSpeed(fldEmyBaseStateUnit *a1, f32 a2);
#else
s64 fldEnemySetTaskSpeed(void *a1, f32 a2);
#endif
s64 findTrans(fldEnemyTransUnit *pUnit);
s64 fldEnemyGetStatus(fldEnemyTransUnit *pUnit);
s64 fldEnemyGetStatusSub(fldEnemyTransUnit *pUnit);
s64 apprTrans(s64 a1);
s32 fldEnemyNoticeEnter(fldEmyBaseInitUnit *pUnit);
s32 fldEnemyNoticeExit(fldEmyBaseUnit *pUnit);
s32 noticeEntry(fldEmyBaseNoticeOwner *pOwner);
s32 fldEmyBaseClearHideFlag(fldEmyBaseLayoutOwner *pOwner);
s64 fldEnemyAlertStateEnter(fldEmyBaseOwner *a0);
s64 fldEnemyUpdateSightDng(fldEnemyActor *actor, f32 dt);
s64 fldEnemyEndSight(fldEnemyActor *a0);
s64 fldEnemyEncountGetStateWait(fldEnemyEncountUnit *a0);
s64 fldEmyMiscStartChase(fldEmyMiscUnit *a0);
s64 fldEnemyTrackRun(fldEnemyTrackWork *a0, f32 a1);
s64 fldEnemyEscapeExit(fldEmyBaseOwner *a0);
s64 fldEnemyEncountGetStateSearch(fldEnemyEncountUnit *a0);
s64 fldEnemyEscapeEnter(fldEnemyEncountUnit *a0);
s64 fldEnemyNoop(void);
s32 fldMainSummonExit(fldMainSummonExitTask *pTask);
s64 fldEnemyGetTransStateAlert(fldEnemyTransUnit *a0);
s64 fldEnemyAlertEnter(fldEnemyEncountUnit *a0);
#ifdef __cplusplus
}
#endif

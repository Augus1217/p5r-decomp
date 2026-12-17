#pragma once

#include "types.h"
#include "forward.h"

struct fldEnemyTrackWork_tag
{
    u8 unk0[280];
    f32 blendFrames;
    u8 unk11c[1212];
    s64 pMainWork;
    u8 unk5e0[64];
    s32 dirX;
    s32 dirY;
    s32 dirZ;
    u8 unk62c[4];
    f32 moveSpd;
    u8 unk634[52];
    s64 pState;
};
SIZE_ASSERT(fldEnemyTrackWork_tag, 1648);
OFFSET_ASSERT(fldEnemyTrackWork_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyTrackWork_tag, blendFrames, 280);
OFFSET_ASSERT(fldEnemyTrackWork_tag, unk11c, 284);
OFFSET_ASSERT(fldEnemyTrackWork_tag, pMainWork, 1496);
OFFSET_ASSERT(fldEnemyTrackWork_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyTrackWork_tag, dirX, 1568);
OFFSET_ASSERT(fldEnemyTrackWork_tag, dirY, 1572);
OFFSET_ASSERT(fldEnemyTrackWork_tag, dirZ, 1576);
OFFSET_ASSERT(fldEnemyTrackWork_tag, unk62c, 1580);
OFFSET_ASSERT(fldEnemyTrackWork_tag, moveSpd, 1584);
OFFSET_ASSERT(fldEnemyTrackWork_tag, unk634, 1588);
OFFSET_ASSERT(fldEnemyTrackWork_tag, pState, 1640);

struct fldMainSummonExitTask_tag
{
    u8 unk0[1640];
    fldMainSummonExitWork_tag *pWork;
};
SIZE_ASSERT(fldMainSummonExitTask_tag, 1648);
OFFSET_ASSERT(fldMainSummonExitTask_tag, unk0, 0);
OFFSET_ASSERT(fldMainSummonExitTask_tag, pWork, 1640);

struct fldMainSummonExitWork_tag
{
    u8 unk0[240];
    s32 flags;
};
SIZE_ASSERT(fldMainSummonExitWork_tag, 244);
OFFSET_ASSERT(fldMainSummonExitWork_tag, unk0, 0);
OFFSET_ASSERT(fldMainSummonExitWork_tag, flags, 240);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemySetTaskSpeed(fldEmyBaseStateUnit_tag *a1, f32 a1_);
s64 findTrans(fldEnemyTransUnit_tag *a0);
s64 fldEnemyGetStatus(fldEnemyTransUnit_tag *a0);
s64 fldEnemyGetStatusSub(fldEnemyTransUnit_tag *a0);
s64 apprTrans(s64 a1);
s64 fldEnemyNoticeEnter(s64 a1);
s64 fldEnemyNoticeExit(s64 a1);
s64 noticeEntry(fldEmyBaseNoticeOwner_tag *a0);
s64 fldEmyBaseClearHideFlag(fldEmyBaseLayoutOwner_tag *a0);
s64 fldEnemyAlertStateEnter(fldEmyBaseOwner_tag *a0);
s64 fldEnemyUpdateSightDng(fldEnemyActor_tag *actor, f32 dt);
s64 fldEnemyEndSight(fldEnemyActor_tag *a0);
s64 fldEnemyEncountGetStateWait(fldEnemyEncountUnit_tag *a0);
s64 fldEmyMiscStartChase(fldEmyMiscUnit_tag *a0);
s64 fldEnemyTrackRun(fldEnemyTrackWork_tag *a0, f32 a1);
s64 fldEnemyEscapeExit(fldEmyBaseOwner_tag *a0);
s64 fldEnemyEncountGetStateSearch(fldEnemyEncountUnit_tag *a0);
s64 fldEnemyEscapeEnter(fldEnemyEncountUnit_tag *a0);
s64 fldEnemyNoop(void);
s64 fldMainSummonExit(fldMainSummonExitTask_tag *a0);
s64 fldEnemyGetTransStateAlert(fldEnemyTransUnit_tag *a0);
s64 fldEnemyAlertEnter(fldEnemyEncountUnit_tag *a0);
#ifdef __cplusplus
}
#endif

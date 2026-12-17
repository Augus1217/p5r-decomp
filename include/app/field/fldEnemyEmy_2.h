#pragma once

#include "types.h"
#include "forward.h"

struct fldEnemyTransUnit_tag
{
    u8 unk0[1496];
    s64 pTransWork;
};
SIZE_ASSERT(fldEnemyTransUnit_tag, 1504);
OFFSET_ASSERT(fldEnemyTransUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyTransUnit_tag, pTransWork, 1496);

struct fldFlagResetCtx_tag
{
    u8 unk0[1640];
    fldFlagResetState_tag *pState;
};
SIZE_ASSERT(fldFlagResetCtx_tag, 1648);
OFFSET_ASSERT(fldFlagResetCtx_tag, unk0, 0);
OFFSET_ASSERT(fldFlagResetCtx_tag, pState, 1640);

struct fldFlagResetState_tag
{
    u8 unk0[240];
    s32 flags;
};
SIZE_ASSERT(fldFlagResetState_tag, 244);
OFFSET_ASSERT(fldFlagResetState_tag, unk0, 0);
OFFSET_ASSERT(fldFlagResetState_tag, flags, 240);

#ifdef __cplusplus
extern "C" {
#endif
s64 findTrans_1(fldEnemyTransUnit_tag *a0);
s64 fldEmyBaseExitCheck(fldEnemyTransUnit_tag *a0);
s64 fldEmyAltExitCheck(fldEnemyTransUnit_tag *a0);
s64 apprTrans_1(s64 a1);
s64 fldNoticeEntry(s64 a1);
s64 fldNoticeExit(s64 a1);
s64 noticeEntry_1(fldEmyBaseNoticeOwner_tag *a0);
s64 fldEmyBaseClearHideFlagB(fldEmyBaseLayoutOwner_tag *a0);
s64 fldEnemyStateNoticeEnter(fldEmyBaseOwner_tag *a0);
s64 fldEnemyUpdateSight(fldEnemyActor_tag *a0, f32 a1);
s64 fldEnemyEndSightSub(fldEnemyActor_tag *a0);
s64 fldEnemyStateCheckWaitTimerMid(fldEnemyEncountUnit_tag *a0);
s64 fldEmyMiscStartChaseSearch(fldEmyMiscUnit_tag *a0);
s64 fldEnemyDirectRun(fldEnemyTrackWork_tag *a0, f32 a1);
s64 fldApproachExit(fldEmyBaseOwner_tag *a0);
s64 fldEnemyStateUpdateNoticeSearch(fldEnemyEncountUnit_tag *a0);
s64 fldUnitInitState(fldEnemyEncountUnit_tag *a0);
s64 fldStubZero(void);
s64 fldFlagResetPending(fldFlagResetCtx_tag *a0);
s64 fldEnemyGetTransStateWait(fldEnemyTransUnit_tag *a0);
s64 fldEmyBaseApproachInitClear(fldUnit_tag *unit);
s64 fldEnemyStateUpdateApproachPlayer(fldEmyChaseUnit_tag *a0, f32 a1);
s64 fldLocalClearWaitFlag(fldEmyBaseOwner_tag *a0);
s64 fldEnemyStateUpdateCheckPlayerSubject(fldEnemyEncountUnit_tag *a0);
s64 fldEnemyEncountInitMoveDirAlt(fldEnemyActor_tag *a0);
s64 fldEnemyWanderRunAlt(fldEnemyMoveUnit_tag *a0, f32 a1);
s64 fldLocalReleaseIcn(fldEmyBaseOwner_tag *a0);
s64 fldEnemyStateUpdateAreaCheck(fldEnemyTransUnit_tag *a0);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldFSM.h"

/// Size 0x118.
typedef struct fldEmyBaseAppearState_tag
{
    u8 unk0[16]; ///< 0x0
    s64 uid; ///< 0x10
    u8 unk18[24]; ///< 0x18
    s64 pAppearEff; ///< 0x30
    u8 unk38[184]; ///< 0x38
    s32 rotX; ///< 0xF0
    s32 rotY; ///< 0xF4
    s32 rotZ; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s32 scaleX; ///< 0x100
    s32 scaleY; ///< 0x104
    s32 scaleZ; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    s32 isDone; ///< 0x110
    u8 unk114[4]; ///< 0x114
} fldEmyBaseAppearState;
SIZE_ASSERT(fldEmyBaseAppearState, 280);
OFFSET_ASSERT(fldEmyBaseAppearState, unk0, 0);
OFFSET_ASSERT(fldEmyBaseAppearState, uid, 16);
OFFSET_ASSERT(fldEmyBaseAppearState, unk18, 24);
OFFSET_ASSERT(fldEmyBaseAppearState, pAppearEff, 48);
OFFSET_ASSERT(fldEmyBaseAppearState, unk38, 56);
OFFSET_ASSERT(fldEmyBaseAppearState, rotX, 240);
OFFSET_ASSERT(fldEmyBaseAppearState, rotY, 244);
OFFSET_ASSERT(fldEmyBaseAppearState, rotZ, 248);
OFFSET_ASSERT(fldEmyBaseAppearState, unkfc, 252);
OFFSET_ASSERT(fldEmyBaseAppearState, scaleX, 256);
OFFSET_ASSERT(fldEmyBaseAppearState, scaleY, 260);
OFFSET_ASSERT(fldEmyBaseAppearState, scaleZ, 264);
OFFSET_ASSERT(fldEmyBaseAppearState, unk10c, 268);
OFFSET_ASSERT(fldEmyBaseAppearState, isDone, 272);
OFFSET_ASSERT(fldEmyBaseAppearState, unk114, 276);

/// Size 0x670.
typedef struct fldEmyBaseClearCtx_tag
{
    u8 unk0[1640]; ///< 0x0
    s64 pState; ///< 0x668
} fldEmyBaseClearCtx;
SIZE_ASSERT(fldEmyBaseClearCtx, 1648);
OFFSET_ASSERT(fldEmyBaseClearCtx, unk0, 0);
OFFSET_ASSERT(fldEmyBaseClearCtx, pState, 1640);

/// Size 0x670.
typedef struct fldEmyBaseCtx_tag
{
    s64 pResrc; ///< 0x0
    u8 unk8[1488]; ///< 0x8
    fldMainWork_t *pMainWork; ///< 0x5D8
    u8 unk5e0[136]; ///< 0x5E0
    fldEmyBaseAppearState *pState; ///< 0x668
} fldEmyBaseCtx;
SIZE_ASSERT(fldEmyBaseCtx, 1648);
OFFSET_ASSERT(fldEmyBaseCtx, pResrc, 0);
OFFSET_ASSERT(fldEmyBaseCtx, unk8, 8);
OFFSET_ASSERT(fldEmyBaseCtx, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseCtx, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseCtx, pState, 1640);

/// Size 0x600.
typedef struct fldEmyBaseEndCtx_tag
{
    u8 unk0[1496]; ///< 0x0
    fldMainWork_t *pMainWork; ///< 0x5D8
    u8 unk5e0[24]; ///< 0x5E0
    s32 enemyInfoId; ///< 0x5F8
    u8 unk5fc[4]; ///< 0x5FC
} fldEmyBaseEndCtx;
SIZE_ASSERT(fldEmyBaseEndCtx, 1536);
OFFSET_ASSERT(fldEmyBaseEndCtx, unk0, 0);
OFFSET_ASSERT(fldEmyBaseEndCtx, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseEndCtx, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseEndCtx, enemyInfoId, 1528);
OFFSET_ASSERT(fldEmyBaseEndCtx, unk5fc, 1532);

/// Size 0x670.
typedef struct fldEmyBaseInitCtx_tag
{
    u8 unk0[1640]; ///< 0x0
    s64 pState; ///< 0x668
} fldEmyBaseInitCtx;
SIZE_ASSERT(fldEmyBaseInitCtx, 1648);
OFFSET_ASSERT(fldEmyBaseInitCtx, unk0, 0);
OFFSET_ASSERT(fldEmyBaseInitCtx, pState, 1640);

/// Size 0x670.
typedef struct fldEmyBaseNtcOffCtx_tag
{
    u8 unk0[1640]; ///< 0x0
    fldEmyBaseNtcOffState *pState; ///< 0x668
} fldEmyBaseNtcOffCtx;
SIZE_ASSERT(fldEmyBaseNtcOffCtx, 1648);
OFFSET_ASSERT(fldEmyBaseNtcOffCtx, unk0, 0);
OFFSET_ASSERT(fldEmyBaseNtcOffCtx, pState, 1640);

/// Size 0xD4.
typedef struct fldEmyBaseNtcOffState_tag
{
    u8 unk0[208]; ///< 0x0
    s32 flags; ///< 0xD0
} fldEmyBaseNtcOffState;
SIZE_ASSERT(fldEmyBaseNtcOffState, 212);
OFFSET_ASSERT(fldEmyBaseNtcOffState, unk0, 0);
OFFSET_ASSERT(fldEmyBaseNtcOffState, flags, 208);

/// Size 0x670.
typedef struct fldEmyBaseNtcOnCtx_tag
{
    u8 unk0[1640]; ///< 0x0
    fldEmyBaseNtcOnState *pState; ///< 0x668
} fldEmyBaseNtcOnCtx;
SIZE_ASSERT(fldEmyBaseNtcOnCtx, 1648);
OFFSET_ASSERT(fldEmyBaseNtcOnCtx, unk0, 0);
OFFSET_ASSERT(fldEmyBaseNtcOnCtx, pState, 1640);

/// Size 0xD4.
typedef struct fldEmyBaseNtcOnState_tag
{
    u8 unk0[208]; ///< 0x0
    s32 flags; ///< 0xD0
} fldEmyBaseNtcOnState;
SIZE_ASSERT(fldEmyBaseNtcOnState, 212);
OFFSET_ASSERT(fldEmyBaseNtcOnState, unk0, 0);
OFFSET_ASSERT(fldEmyBaseNtcOnState, flags, 208);

/// Size 0x670.
typedef struct fldEmyBaseSightOwner_tag
{
    u8 unk0[1640]; ///< 0x0
    fldEmyBaseSight *pSight; ///< 0x668
} fldEmyBaseSightOwner;
SIZE_ASSERT(fldEmyBaseSightOwner, 1648);
OFFSET_ASSERT(fldEmyBaseSightOwner, unk0, 0);
OFFSET_ASSERT(fldEmyBaseSightOwner, pSight, 1640);

/// Size 0x670.
typedef struct fldEmyBaseWaitCtx_tag
{
    u8 unk0[1640]; ///< 0x0
    fldEmyBaseWaitState *pState; ///< 0x668
} fldEmyBaseWaitCtx;
SIZE_ASSERT(fldEmyBaseWaitCtx, 1648);
OFFSET_ASSERT(fldEmyBaseWaitCtx, unk0, 0);
OFFSET_ASSERT(fldEmyBaseWaitCtx, pState, 1640);

/// Size 0xF4.
typedef struct fldEmyBaseWaitState_tag
{
    u8 unk0[240]; ///< 0x0
    f32 elapsedTime; ///< 0xF0
} fldEmyBaseWaitState;
SIZE_ASSERT(fldEmyBaseWaitState, 244);
OFFSET_ASSERT(fldEmyBaseWaitState, unk0, 0);
OFFSET_ASSERT(fldEmyBaseWaitState, elapsedTime, 240);

/// Size 0x6A0.
typedef struct fldEnemyEmyWalk_tag
{
    u8 unk0[1592]; ///< 0x0
    fldFSM_t fsm; ///< 0x638
    fldEmyBase_t *pBase; ///< 0x668
    u8 unk670[40]; ///< 0x670
    fldEmyLayout_t *pLayout; ///< 0x698
} fldEnemyEmyWalk;
SIZE_ASSERT(fldEnemyEmyWalk, 1696);
OFFSET_ASSERT(fldEnemyEmyWalk, unk0, 0);
OFFSET_ASSERT(fldEnemyEmyWalk, fsm, 1592);
OFFSET_ASSERT(fldEnemyEmyWalk, pBase, 1640);
OFFSET_ASSERT(fldEnemyEmyWalk, unk670, 1648);
OFFSET_ASSERT(fldEnemyEmyWalk, pLayout, 1688);

/// Size 0x670.
typedef struct fldEnemyMoveUnit_tag
{
    u8 unk0[1496]; ///< 0x0
    s64 pMainWork; ///< 0x5D8
    u8 unk5e0[64]; ///< 0x5E0
    s32 dirX; ///< 0x620
    s32 dirY; ///< 0x624
    s32 dirZ; ///< 0x628
    u8 unk62c[4]; ///< 0x62C
    f32 moveSpd; ///< 0x630
    u8 unk634[52]; ///< 0x634
    s64 pWork; ///< 0x668
} fldEnemyMoveUnit;
SIZE_ASSERT(fldEnemyMoveUnit, 1648);
OFFSET_ASSERT(fldEnemyMoveUnit, unk0, 0);
OFFSET_ASSERT(fldEnemyMoveUnit, pMainWork, 1496);
OFFSET_ASSERT(fldEnemyMoveUnit, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyMoveUnit, dirX, 1568);
OFFSET_ASSERT(fldEnemyMoveUnit, dirY, 1572);
OFFSET_ASSERT(fldEnemyMoveUnit, dirZ, 1576);
OFFSET_ASSERT(fldEnemyMoveUnit, unk62c, 1580);
OFFSET_ASSERT(fldEnemyMoveUnit, moveSpd, 1584);
OFFSET_ASSERT(fldEnemyMoveUnit, unk634, 1588);
OFFSET_ASSERT(fldEnemyMoveUnit, pWork, 1640);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldEmyBaseHearTrans(fldEmyBaseInitUnit *pUnit);
s64 fldEmyBaseGetCount(void);
s64 fldEmyBaseGetLimit(void);
s64 fldEmyBaseGetActionId(void);
s32 fldEmyBaseHideEntry(fldUnit_t *pData);
s64 fldEmyBaseNoop(void);
s64 fldEmyBaseDispose(fldEmyBaseEndCtx *a0);
s64 fldEmyBaseNoopEntry(void);
s32 walkTrans(void *pData);
s64 fldEmyBaseAppearEntry(fldEmyBaseCtx *a0);
s64 fldEmyBaseAppearRun(fldEmyBaseCtx *a0, f32 a1);
s64 fldEmyBaseAppearExit(fldEmyBaseOwner *a0);
s64 fldEmyBaseGetNextAction(fldEnemyEmyWalk *a0);
s64 fldEmyBaseLeaveEntryLayoutOff(fldEnemyUnit *a0);
s64 fldEmyBaseLeaveExitAction(s64 a1);
s64 fldEmyBaseNtcEntryOn(fldEmyBaseNtcOnCtx *ctx);
s64 fldEmyBaseNtcExitOff(fldEmyBaseNtcOffCtx *ctx);
s64 fldEnemyEncountInitHitAttr(fldEnemyEncountUnit *a0);
s64 fldEmyBaseRateRun(fldEnemyMoveUnit *a0, f32 a1);
s64 fldEmyBaseClear(fldEmyBaseClearCtx *a0);
s64 fldEmyBaseWaitCheck(fldEmyBaseWaitCtx *a0);
s64 fldEmyBaseInitWait(fldEmyBaseInitCtx *a0);
s64 fldEnemyPatrolRun(fldEnemyMoveUnit *a0, f32 a1);
s64 fldEmyBaseNoopRun(void);
s64 fldEmyBaseSightTrans(fldEmyBaseSightOwner *a0);
s64 normalSyncUpdate_0(s64 a1);
s64 fldEmyBaseNoopExit(void);
s64 fldNoop_0(void);
s32 fldUnitAnimEndState(fldUnit_t *pUnit);
void fldEnemyCreateWalk(fldEnemyEmyWalk *pWalk);
extern u8 stateName__fldEnemyEmyWalk HIDDEN;
#ifdef __cplusplus
}
#endif

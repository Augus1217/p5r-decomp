#pragma once

#include "types.h"
#include "forward.h"

struct fldEmyBaseAppearState_tag
{
    u8 unk0[16];
    s64 uid;
    u8 unk18[24];
    s64 pAppearEff;
    u8 unk38[184];
    s32 rotX;
    s32 rotY;
    s32 rotZ;
    u8 unkfc[4];
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    u8 unk10c[4];
    s32 isDone;
    u8 unk114[4];
};
SIZE_ASSERT(fldEmyBaseAppearState_tag, 280);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, uid, 16);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, unk18, 24);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, pAppearEff, 48);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, unk38, 56);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, rotX, 240);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, rotY, 244);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, rotZ, 248);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, unkfc, 252);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, scaleX, 256);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, scaleY, 260);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, scaleZ, 264);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, unk10c, 268);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, isDone, 272);
OFFSET_ASSERT(fldEmyBaseAppearState_tag, unk114, 276);

struct fldEmyBaseClearCtx_tag
{
    u8 unk0[1640];
    s64 pState;
};
SIZE_ASSERT(fldEmyBaseClearCtx_tag, 1648);
OFFSET_ASSERT(fldEmyBaseClearCtx_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseClearCtx_tag, pState, 1640);

struct fldEmyBaseCtx_tag
{
    s64 pResrc;
    u8 unk8[1488];
    fldMainWork_tag *pMainWork;
    u8 unk5e0[136];
    fldEmyBaseAppearState_tag *pState;
};
SIZE_ASSERT(fldEmyBaseCtx_tag, 1648);
OFFSET_ASSERT(fldEmyBaseCtx_tag, pResrc, 0);
OFFSET_ASSERT(fldEmyBaseCtx_tag, unk8, 8);
OFFSET_ASSERT(fldEmyBaseCtx_tag, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseCtx_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseCtx_tag, pState, 1640);

struct fldEmyBaseEndCtx_tag
{
    u8 unk0[1496];
    fldMainWork_tag *pMainWork;
    u8 unk5e0[24];
    s32 enemyInfoId;
    u8 unk5fc[4];
};
SIZE_ASSERT(fldEmyBaseEndCtx_tag, 1536);
OFFSET_ASSERT(fldEmyBaseEndCtx_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseEndCtx_tag, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseEndCtx_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseEndCtx_tag, enemyInfoId, 1528);
OFFSET_ASSERT(fldEmyBaseEndCtx_tag, unk5fc, 1532);

struct fldEmyBaseInitCtx_tag
{
    u8 unk0[1640];
    s64 pState;
};
SIZE_ASSERT(fldEmyBaseInitCtx_tag, 1648);
OFFSET_ASSERT(fldEmyBaseInitCtx_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseInitCtx_tag, pState, 1640);

struct fldEmyBaseNtcOffCtx_tag
{
    u8 unk0[1640];
    fldEmyBaseNtcOffState_tag *pState;
};
SIZE_ASSERT(fldEmyBaseNtcOffCtx_tag, 1648);
OFFSET_ASSERT(fldEmyBaseNtcOffCtx_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseNtcOffCtx_tag, pState, 1640);

struct fldEmyBaseNtcOffState_tag
{
    u8 unk0[208];
    s32 flags;
};
SIZE_ASSERT(fldEmyBaseNtcOffState_tag, 212);
OFFSET_ASSERT(fldEmyBaseNtcOffState_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseNtcOffState_tag, flags, 208);

struct fldEmyBaseNtcOnCtx_tag
{
    u8 unk0[1640];
    fldEmyBaseNtcOnState_tag *pState;
};
SIZE_ASSERT(fldEmyBaseNtcOnCtx_tag, 1648);
OFFSET_ASSERT(fldEmyBaseNtcOnCtx_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseNtcOnCtx_tag, pState, 1640);

struct fldEmyBaseNtcOnState_tag
{
    u8 unk0[208];
    s32 flags;
};
SIZE_ASSERT(fldEmyBaseNtcOnState_tag, 212);
OFFSET_ASSERT(fldEmyBaseNtcOnState_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseNtcOnState_tag, flags, 208);

struct fldEmyBaseSightOwner_tag
{
    u8 unk0[1640];
    s64 pSight;
};
SIZE_ASSERT(fldEmyBaseSightOwner_tag, 1648);
OFFSET_ASSERT(fldEmyBaseSightOwner_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseSightOwner_tag, pSight, 1640);

struct fldEmyBaseWaitCtx_tag
{
    u8 unk0[1640];
    fldEmyBaseWaitState_tag *pState;
};
SIZE_ASSERT(fldEmyBaseWaitCtx_tag, 1648);
OFFSET_ASSERT(fldEmyBaseWaitCtx_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseWaitCtx_tag, pState, 1640);

struct fldEmyBaseWaitState_tag
{
    u8 unk0[240];
    f32 elapsedTime;
};
SIZE_ASSERT(fldEmyBaseWaitState_tag, 244);
OFFSET_ASSERT(fldEmyBaseWaitState_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseWaitState_tag, elapsedTime, 240);

struct fldEnemyEmyWalk_tag
{
    u8 unk0[1640];
    s64 pBase;
    u8 unk670[40];
    s64 pLayout;
};
SIZE_ASSERT(fldEnemyEmyWalk_tag, 1696);
OFFSET_ASSERT(fldEnemyEmyWalk_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEmyWalk_tag, pBase, 1640);
OFFSET_ASSERT(fldEnemyEmyWalk_tag, unk670, 1648);
OFFSET_ASSERT(fldEnemyEmyWalk_tag, pLayout, 1688);

struct fldEnemyMoveUnit_tag
{
    u8 unk0[1496];
    s64 pMainWork;
    u8 unk5e0[64];
    s32 dirX;
    s32 dirY;
    s32 dirZ;
    u8 unk62c[4];
    f32 moveSpd;
    u8 unk634[52];
    s64 pWork;
};
SIZE_ASSERT(fldEnemyMoveUnit_tag, 1648);
OFFSET_ASSERT(fldEnemyMoveUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyMoveUnit_tag, pMainWork, 1496);
OFFSET_ASSERT(fldEnemyMoveUnit_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyMoveUnit_tag, dirX, 1568);
OFFSET_ASSERT(fldEnemyMoveUnit_tag, dirY, 1572);
OFFSET_ASSERT(fldEnemyMoveUnit_tag, dirZ, 1576);
OFFSET_ASSERT(fldEnemyMoveUnit_tag, unk62c, 1580);
OFFSET_ASSERT(fldEnemyMoveUnit_tag, moveSpd, 1584);
OFFSET_ASSERT(fldEnemyMoveUnit_tag, unk634, 1588);
OFFSET_ASSERT(fldEnemyMoveUnit_tag, pWork, 1640);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldEmyBaseHearTrans(fldEmyBaseInitUnit_tag *a0);
s64 fldEmyBaseGetCount(void);
s64 fldEmyBaseGetLimit(void);
s64 fldEmyBaseGetActionId(void);
s32 fldEmyBaseHideEntry(fldUnit_tag *pData);
s64 fldEmyBaseNoop(void);
s64 fldEmyBaseDispose(fldEmyBaseEndCtx_tag *a0);
s64 fldEmyBaseNoopEntry(void);
s32 walkTrans(void *pData);
s64 fldEmyBaseAppearEntry(fldEmyBaseCtx_tag *a0);
s64 fldEmyBaseAppearRun(fldEmyBaseCtx_tag *a0, f32 a1);
s64 fldEmyBaseAppearExit(fldEmyBaseOwner_tag *a0);
s64 fldEmyBaseGetNextAction(fldEnemyEmyWalk_tag *a0);
s64 fldEmyBaseLeaveEntryLayoutOff(fldEnemyUnit_tag *a0);
s64 fldEmyBaseLeaveExitAction(s64 a1);
s64 fldEmyBaseNtcEntryOn(fldEmyBaseNtcOnCtx_tag *ctx);
s64 fldEmyBaseNtcExitOff(fldEmyBaseNtcOffCtx_tag *ctx);
s64 fldEnemyEncountInitHitAttr(fldEnemyEncountUnit_tag *a0);
s64 fldEmyBaseRateRun(fldEnemyMoveUnit_tag *a0, f32 a1);
s64 fldEmyBaseClear(fldEmyBaseClearCtx_tag *a0);
s64 fldEmyBaseWaitCheck(fldEmyBaseWaitCtx_tag *a0);
s64 fldEmyBaseInitWait(fldEmyBaseInitCtx_tag *a0);
s64 fldEnemyPatrolRun(fldEnemyMoveUnit_tag *a0, f32 a1);
s64 fldEmyBaseNoopRun(void);
s64 fldEmyBaseSightTrans(fldEmyBaseSightOwner_tag *a0);
s64 normalSyncUpdate_0(s64 a1);
s64 fldEmyBaseNoopExit(void);
s64 fldNoop_0(void);
s64 fldUnitAnimEndState(fldUnit_tag *a1);
void fldEnemyCreateWalk(fldEnemyEmyWalk_tag *a0);
#ifdef __cplusplus
}
#endif

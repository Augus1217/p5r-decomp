#pragma once

#include "types.h"
#include "forward.h"

struct fldEmyBaseAppearUnit_tag
{
    s64 greetId;
    u8 unk8[1488];
    s64 pRes;
    u8 unk5e0[136];
    s64 pWork;
    u8 unk670[56];
    f32 randX;
    f32 randY;
};
SIZE_ASSERT(fldEmyBaseAppearUnit_tag, 1712);
OFFSET_ASSERT(fldEmyBaseAppearUnit_tag, greetId, 0);
OFFSET_ASSERT(fldEmyBaseAppearUnit_tag, unk8, 8);
OFFSET_ASSERT(fldEmyBaseAppearUnit_tag, pRes, 1496);
OFFSET_ASSERT(fldEmyBaseAppearUnit_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseAppearUnit_tag, pWork, 1640);
OFFSET_ASSERT(fldEmyBaseAppearUnit_tag, unk670, 1648);
OFFSET_ASSERT(fldEmyBaseAppearUnit_tag, randX, 1704);
OFFSET_ASSERT(fldEmyBaseAppearUnit_tag, randY, 1708);

struct fldEmyBaseApproachUnit_tag
{
    u8 unk0[1496];
    s64 pMainWork;
    u8 unk5e0[184];
    s64 pLocal;
};
SIZE_ASSERT(fldEmyBaseApproachUnit_tag, 1696);
OFFSET_ASSERT(fldEmyBaseApproachUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseApproachUnit_tag, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseApproachUnit_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseApproachUnit_tag, pLocal, 1688);

struct fldEmyBaseAreaCtx_tag
{
    u8 unk0[1496];
    s64 pMainWork;
    u8 unk5e0[64];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk62c[4];
    f32 speed;
    u8 unk634[52];
    s64 pWork;
};
SIZE_ASSERT(fldEmyBaseAreaCtx_tag, 1648);
OFFSET_ASSERT(fldEmyBaseAreaCtx_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseAreaCtx_tag, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseAreaCtx_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseAreaCtx_tag, posX, 1568);
OFFSET_ASSERT(fldEmyBaseAreaCtx_tag, posY, 1572);
OFFSET_ASSERT(fldEmyBaseAreaCtx_tag, posZ, 1576);
OFFSET_ASSERT(fldEmyBaseAreaCtx_tag, unk62c, 1580);
OFFSET_ASSERT(fldEmyBaseAreaCtx_tag, speed, 1584);
OFFSET_ASSERT(fldEmyBaseAreaCtx_tag, unk634, 1588);
OFFSET_ASSERT(fldEmyBaseAreaCtx_tag, pWork, 1640);

struct fldEmyBaseAreaTransCtx_tag
{
    u8 unk0[1496];
    s64 pMainWork;
    u8 unk5e0[64];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk62c[4];
    f32 walkSpeed;
    u8 unk634[52];
    s64 pWork;
};
SIZE_ASSERT(fldEmyBaseAreaTransCtx_tag, 1648);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx_tag, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx_tag, posX, 1568);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx_tag, posY, 1572);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx_tag, posZ, 1576);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx_tag, unk62c, 1580);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx_tag, walkSpeed, 1584);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx_tag, unk634, 1588);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx_tag, pWork, 1640);

struct fldEmyBaseEffectWork_tag
{
    u8 unk0[248];
    s64 pEffectTask;
};
SIZE_ASSERT(fldEmyBaseEffectWork_tag, 256);
OFFSET_ASSERT(fldEmyBaseEffectWork_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseEffectWork_tag, pEffectTask, 248);

struct fldEmyBaseEntityInfo_tag
{
    u8 unk0[144];
    f32 elapsed;
    f32 duration;
};
SIZE_ASSERT(fldEmyBaseEntityInfo_tag, 152);
OFFSET_ASSERT(fldEmyBaseEntityInfo_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseEntityInfo_tag, elapsed, 144);
OFFSET_ASSERT(fldEmyBaseEntityInfo_tag, duration, 148);

struct fldEmyBaseEntity_tag
{
    s64 ownerId;
    u8 unk8[1488];
    s64 pContext;
    u8 unk5e0[136];
    fldEmyBaseEntityInfo_tag *pState;
};
SIZE_ASSERT(fldEmyBaseEntity_tag, 1648);
OFFSET_ASSERT(fldEmyBaseEntity_tag, ownerId, 0);
OFFSET_ASSERT(fldEmyBaseEntity_tag, unk8, 8);
OFFSET_ASSERT(fldEmyBaseEntity_tag, pContext, 1496);
OFFSET_ASSERT(fldEmyBaseEntity_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseEntity_tag, pState, 1640);

struct fldEmyBaseExitUnit_tag
{
    u8 unk0[1496];
    s64 pWork;
};
SIZE_ASSERT(fldEmyBaseExitUnit_tag, 1504);
OFFSET_ASSERT(fldEmyBaseExitUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseExitUnit_tag, pWork, 1496);

struct fldEmyBaseFlags_tag
{
    u8 unk0[88];
    s32 flags;
};
SIZE_ASSERT(fldEmyBaseFlags_tag, 92);
OFFSET_ASSERT(fldEmyBaseFlags_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseFlags_tag, flags, 88);

struct fldEmyBaseHideFlags_tag
{
    u8 unk0[240];
    s32 flags;
    u8 unkf4[8];
    s32 hideState;
};
SIZE_ASSERT(fldEmyBaseHideFlags_tag, 256);
OFFSET_ASSERT(fldEmyBaseHideFlags_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseHideFlags_tag, flags, 240);
OFFSET_ASSERT(fldEmyBaseHideFlags_tag, unkf4, 244);
OFFSET_ASSERT(fldEmyBaseHideFlags_tag, hideState, 252);

struct fldEmyBaseInOutUnit_tag
{
    s64 pResrcUnit;
    u8 unk8[1488];
    s64 pMainWork;
    u8 unk5e0[136];
    s64 pInOutWork;
    u8 unk670[40];
    s64 pApprPos;
};
SIZE_ASSERT(fldEmyBaseInOutUnit_tag, 1696);
OFFSET_ASSERT(fldEmyBaseInOutUnit_tag, pResrcUnit, 0);
OFFSET_ASSERT(fldEmyBaseInOutUnit_tag, unk8, 8);
OFFSET_ASSERT(fldEmyBaseInOutUnit_tag, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseInOutUnit_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseInOutUnit_tag, pInOutWork, 1640);
OFFSET_ASSERT(fldEmyBaseInOutUnit_tag, unk670, 1648);
OFFSET_ASSERT(fldEmyBaseInOutUnit_tag, pApprPos, 1688);

struct fldEmyBaseInitUnit_tag
{
    u8 unk0[1496];
    s64 pMainWork;
    u8 unk5e0[136];
    s64 pWork;
};
SIZE_ASSERT(fldEmyBaseInitUnit_tag, 1648);
OFFSET_ASSERT(fldEmyBaseInitUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseInitUnit_tag, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseInitUnit_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseInitUnit_tag, pWork, 1640);

struct fldEmyBaseLayoutOwner_tag
{
    u8 unk0[1640];
    fldEmyBaseHideFlags_tag *pHideFlags;
    u8 unk670[40];
    s64 pLayout;
};
SIZE_ASSERT(fldEmyBaseLayoutOwner_tag, 1696);
OFFSET_ASSERT(fldEmyBaseLayoutOwner_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseLayoutOwner_tag, pHideFlags, 1640);
OFFSET_ASSERT(fldEmyBaseLayoutOwner_tag, unk670, 1648);
OFFSET_ASSERT(fldEmyBaseLayoutOwner_tag, pLayout, 1688);

struct fldEmyBaseLeaveCtx_tag
{
    s64 pResrcUnit;
    u8 unk8[1488];
    s64 pEffectWork;
    u8 unk5e0[136];
    s64 pInOutWork;
};
SIZE_ASSERT(fldEmyBaseLeaveCtx_tag, 1648);
OFFSET_ASSERT(fldEmyBaseLeaveCtx_tag, pResrcUnit, 0);
OFFSET_ASSERT(fldEmyBaseLeaveCtx_tag, unk8, 8);
OFFSET_ASSERT(fldEmyBaseLeaveCtx_tag, pEffectWork, 1496);
OFFSET_ASSERT(fldEmyBaseLeaveCtx_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseLeaveCtx_tag, pInOutWork, 1640);

struct fldEmyBaseNoticeOwner_tag
{
    u8 unk0[1640];
    fldEmyBaseNoticeState_tag *pNotice;
};
SIZE_ASSERT(fldEmyBaseNoticeOwner_tag, 1648);
OFFSET_ASSERT(fldEmyBaseNoticeOwner_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseNoticeOwner_tag, pNotice, 1640);

struct fldEmyBaseNoticeState_tag
{
    u8 unk0[240];
    s32 noticeFlags;
    u8 unkf4[8];
    s32 alertFlags;
};
SIZE_ASSERT(fldEmyBaseNoticeState_tag, 256);
OFFSET_ASSERT(fldEmyBaseNoticeState_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseNoticeState_tag, noticeFlags, 240);
OFFSET_ASSERT(fldEmyBaseNoticeState_tag, unkf4, 244);
OFFSET_ASSERT(fldEmyBaseNoticeState_tag, alertFlags, 252);

struct fldEmyBasePathCtx_tag
{
    u8 unk0[1496];
    s64 pMainWork;
    u8 unk5e0[64];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk62c[4];
    f32 speed;
    u8 unk634[52];
    s64 pPathWork;
    u8 unk670[40];
    s64 pPathProgress;
};
SIZE_ASSERT(fldEmyBasePathCtx_tag, 1696);
OFFSET_ASSERT(fldEmyBasePathCtx_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBasePathCtx_tag, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBasePathCtx_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBasePathCtx_tag, posX, 1568);
OFFSET_ASSERT(fldEmyBasePathCtx_tag, posY, 1572);
OFFSET_ASSERT(fldEmyBasePathCtx_tag, posZ, 1576);
OFFSET_ASSERT(fldEmyBasePathCtx_tag, unk62c, 1580);
OFFSET_ASSERT(fldEmyBasePathCtx_tag, speed, 1584);
OFFSET_ASSERT(fldEmyBasePathCtx_tag, unk634, 1588);
OFFSET_ASSERT(fldEmyBasePathCtx_tag, pPathWork, 1640);
OFFSET_ASSERT(fldEmyBasePathCtx_tag, unk670, 1648);
OFFSET_ASSERT(fldEmyBasePathCtx_tag, pPathProgress, 1688);

struct fldEmyBaseShowUnit_tag
{
    u8 unk0[1496];
    s64 pMainWork;
    u8 unk5e0[24];
    s32 infoIndex;
    u8 unk5fc[108];
    s64 pShowWork;
};
SIZE_ASSERT(fldEmyBaseShowUnit_tag, 1648);
OFFSET_ASSERT(fldEmyBaseShowUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseShowUnit_tag, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseShowUnit_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseShowUnit_tag, infoIndex, 1528);
OFFSET_ASSERT(fldEmyBaseShowUnit_tag, unk5fc, 1532);
OFFSET_ASSERT(fldEmyBaseShowUnit_tag, pShowWork, 1640);

struct fldEmyBaseSight_tag
{
    u8 unk0[88];
    u8 flags;
};
SIZE_ASSERT(fldEmyBaseSight_tag, 89);
OFFSET_ASSERT(fldEmyBaseSight_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseSight_tag, flags, 88);

struct fldEmyBaseStateBits_tag
{
    u8 unk0[136];
    s16 flags;
};
SIZE_ASSERT(fldEmyBaseStateBits_tag, 138);
OFFSET_ASSERT(fldEmyBaseStateBits_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseStateBits_tag, flags, 136);

struct fldEmyBaseStopState_tag
{
    u8 unk0[76];
    f32 stopTimer;
    u8 unk50[8];
    s32 flags;
};
SIZE_ASSERT(fldEmyBaseStopState_tag, 92);
OFFSET_ASSERT(fldEmyBaseStopState_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseStopState_tag, stopTimer, 76);
OFFSET_ASSERT(fldEmyBaseStopState_tag, unk50, 80);
OFFSET_ASSERT(fldEmyBaseStopState_tag, flags, 88);

struct fldEmyBaseTask_tag
{
    u8 unk0[8];
    s64 taskId;
    u8 unk10[24];
    s64 pTask;
    u8 unk30[196];
    s32 icnId;
    u8 unkf8[4];
    u8 pad_fc[4];
};
SIZE_ASSERT(fldEmyBaseTask_tag, 256);
OFFSET_ASSERT(fldEmyBaseTask_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseTask_tag, taskId, 8);
OFFSET_ASSERT(fldEmyBaseTask_tag, unk10, 16);
OFFSET_ASSERT(fldEmyBaseTask_tag, pTask, 40);
OFFSET_ASSERT(fldEmyBaseTask_tag, unk30, 48);
OFFSET_ASSERT(fldEmyBaseTask_tag, icnId, 244);
OFFSET_ASSERT(fldEmyBaseTask_tag, unkf8, 248);

struct fldEmyBaseTimeTimer_tag
{
    u8 unk0[84];
    f32 timer;
};
SIZE_ASSERT(fldEmyBaseTimeTimer_tag, 88);
OFFSET_ASSERT(fldEmyBaseTimeTimer_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseTimeTimer_tag, timer, 84);

struct fldEmyBaseTimerReset_tag
{
    u8 unk0[84];
    s32 timer;
};
SIZE_ASSERT(fldEmyBaseTimerReset_tag, 88);
OFFSET_ASSERT(fldEmyBaseTimerReset_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseTimerReset_tag, timer, 84);

struct fldEmyBaseTimer_tag
{
    u8 unk0[84];
    f32 timer;
};
SIZE_ASSERT(fldEmyBaseTimer_tag, 88);
OFFSET_ASSERT(fldEmyBaseTimer_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseTimer_tag, timer, 84);

struct fldEmyBaseUnit_tag
{
    u8 unk0[1640];
    s64 pWork;
};
SIZE_ASSERT(fldEmyBaseUnit_tag, 1648);
OFFSET_ASSERT(fldEmyBaseUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseUnit_tag, pWork, 1640);

struct fldEmyBaseValue_tag
{
    u8 unk0[80];
    f32 value;
};
SIZE_ASSERT(fldEmyBaseValue_tag, 84);
OFFSET_ASSERT(fldEmyBaseValue_tag, unk0, 0);
OFFSET_ASSERT(fldEmyBaseValue_tag, value, 80);

union fldEmyBase_tag_44_u
{
    u8 b[12];
    s32 w[3];
};
SIZE_ASSERT(fldEmyBase_tag_44_u, 12);
OFFSET_ASSERT(fldEmyBase_tag_44_u, b, 0);
OFFSET_ASSERT(fldEmyBase_tag_44_u, w, 0);

struct fldEmyBase_tag
{
    s64 iconUID;
    s64 apprUID;
    s64 animUID;
    void *hIcon;
    void *hAppr;
    void *hAnim;
    f32 timer;
    f32 duration;
    f32 pathSign;
    f32 lifeTime;
    s32 flag;
    fldEmyBase_tag_44_u scale;
    u8 type[48];
};
SIZE_ASSERT(fldEmyBase_tag, 128);
OFFSET_ASSERT(fldEmyBase_tag, iconUID, 0);
OFFSET_ASSERT(fldEmyBase_tag, apprUID, 8);
OFFSET_ASSERT(fldEmyBase_tag, animUID, 16);
OFFSET_ASSERT(fldEmyBase_tag, hIcon, 24);
OFFSET_ASSERT(fldEmyBase_tag, hAppr, 32);
OFFSET_ASSERT(fldEmyBase_tag, hAnim, 40);
OFFSET_ASSERT(fldEmyBase_tag, timer, 48);
OFFSET_ASSERT(fldEmyBase_tag, duration, 52);
OFFSET_ASSERT(fldEmyBase_tag, pathSign, 56);
OFFSET_ASSERT(fldEmyBase_tag, lifeTime, 60);
OFFSET_ASSERT(fldEmyBase_tag, flag, 64);
OFFSET_ASSERT(fldEmyBase_tag, scale, 68);
OFFSET_ASSERT(fldEmyBase_tag, type, 80);

struct fldEnemyBaseObj_tag
{
    u8 unk0[1496];
    s64 pMainWork;
    u8 unk5e0[136];
    s64 pPathState;
    u8 unk670[40];
    s64 pAreaSpawn;
};
SIZE_ASSERT(fldEnemyBaseObj_tag, 1696);
OFFSET_ASSERT(fldEnemyBaseObj_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyBaseObj_tag, pMainWork, 1496);
OFFSET_ASSERT(fldEnemyBaseObj_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyBaseObj_tag, pPathState, 1640);
OFFSET_ASSERT(fldEnemyBaseObj_tag, unk670, 1648);
OFFSET_ASSERT(fldEnemyBaseObj_tag, pAreaSpawn, 1688);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldEmyBasePathEntry(fldEnemyBaseObj_tag *a0);
s32 fldEmyBasePathRun(fldEmyBasePathCtx_tag *a0, long double deltaTime);
void fldEmyBaseUpdateStopTimer(fldEmyBaseStopState_tag *a0, f32 a1);
void fldEmyBaseGreetUpdate(fldEmyBaseEntity_tag *entity, f32 dt);
s32 fldEmyBasePathExit(fldUnit_tag *pData);
s64 fldEmyBasePathTrans(fldUnit_tag *a1);
s64 fldEmyBaseIsSighted(fldEmyBaseSight_tag *a0);
s64 fldEmyBaseCheckTrans(fldMainWork_tag *a0, fldUnit_tag *a1, fldEmyBaseUnit_tag *a2);
s32 fldEmyBaseAreaEntry(fldEnemyBaseObj_tag *a0);
s32 fldEmyBaseAreaRun(fldEmyBaseAreaCtx_tag *a0, long double deltaTime);
s32 fldEmyBaseAreaExit(fldUnit_tag *pData);
s64 fldEmyBaseAreaTrans_0(fldEmyBaseInitUnit_tag *a0);
s64 fldEmyBaseLockOnUpdate(fldEmyBaseInitUnit_tag *a0);
s32 fldEmyBaseWaitRun(fldEmyBaseUnit_tag *a0, f32 deltaTime);
s32 fldEmyBaseWaitExit(fldEmyBaseUnit_tag *a0);
s32 fldEmyBaseWaitTrans(fldEmyBaseInitUnit_tag *a0);
s32 fldEmyBaseFindEntry(fldUnit_tag *pData);
s64 fldEmyBaseSetValue(fldEmyBaseValue_tag *a0, f32 a1);
s32 fldEmyBaseFindRun(fldEmyBaseInitUnit_tag *a0, f32 deltaTime);
s32 fldEmyBaseFindExit(fldEmyBaseUnit_tag *a0);
s32 fldEmyBaseFindTrans(fldEmyBaseInitUnit_tag *a0);
s32 fldEmyBaseHearEntry(fldUnit_tag *pData);
s32 fldEmyBaseHearRun(fldEmyBaseInitUnit_tag *a0, f32 deltaTime);
s32 fldEmyBaseHearExit(fldEmyBaseUnit_tag *a0);
s64 lookAtUpdate(fldUnit_tag *a1);
s64 fldEmyBaseInitHitAttr(fldEmyBaseInitUnit_tag *a0);
s64 fldEmyBaseAreaTrans(fldEmyBaseAreaTransCtx_tag *a0, f32 a1);
s64 fldEmyBaseNop(void);
s64 fldEmyBaseGetTransState(fldEmyBaseInitUnit_tag *a0);
s64 fldEmyBaseCheckApproachPos(fldEmyBaseApproachUnit_tag *a0);
s64 fldEmyBaseInStart(fldUnit_tag *unit);
s64 fldEmyBaseNoopUpdate(void);
s64 fldEmyBaseNoopDraw(void);
s64 j_fldEmyMiscGetWalkState(s64 a1);
s64 fldEmyBaseExit(fldEmyBaseExitUnit_tag *a0);
s64 fldEmyBaseNoopEnter(void);
s64 fldEmyBaseShow(fldEmyBaseShowUnit_tag *a0);
s64 fldEmyBaseSummonTrans(fldEmyBaseUnit_tag *a0);
s64 fldEmyBaseMove(fldUnit_tag *unit);
s64 fldEmyBaseCheckNearBG(fldMainWork_tag *work, _VmathVector3 *a1);
s64 fldEmyBaseUpdateInOut(fldEmyBaseInOutUnit_tag *a0, f32 a1);
void fldEmyBaseStartAppearEffect(fldEmyBaseEffectWork_tag *a0, fldUnit_tag *a1, u32 a2);
s32 fldEmyBaseInExit(fldEmyBaseInitUnit_tag *a0);
s32 fldEmyBaseInTrans(fldEmyBaseUnit_tag *a0);
s32 fldEmyBaseOutEntry(fldEmyBaseLeaveCtx_tag *a0);
s32 fldEmyBaseOutRun(fldEmyBaseInitUnit_tag *a0, f32 deltaTime);
s32 fldEmyBaseOutExit(fldEmyBaseInitUnit_tag *a0);
s32 fldEmyBaseOutTrans(fldEmyBaseInitUnit_tag *a0);
s32 fldEmyBaseApprEntry(fldEmyBaseInOutUnit_tag *a0);
s32 fldEmyBaseApprRun(fldEmyBaseLeaveCtx_tag *a0, f32 deltaTime);
s32 fldEmyBaseApprExit(fldEmyBaseInitUnit_tag *a0);
s32 fldEmyBaseApprTrans(fldEmyBaseUnit_tag *a0);
s32 fldEmyBaseLeaveEntry(fldEmyBaseLeaveCtx_tag *a0);
s32 fldEmyBaseLeaveRun(fldEmyBaseInitUnit_tag *a0, f32 deltaTime);
s32 fldEmyBaseLeaveExit(fldEmyBaseShowUnit_tag *a0);
s32 fldEmyBaseLeaveTrans(fldEmyBaseInitUnit_tag *a0);
s32 fldEmyBaseNtcEntry(fldEmyBaseInitUnit_tag *a0);
s32 fldEmyBaseNtcRun(fldEmyBaseInitUnit_tag *a0, f32 deltaTime);
s32 fldEmyBaseNtcExit(fldEmyBaseUnit_tag *a0);
s32 fldEmyBaseNtcTrans(fldEmyBaseExitUnit_tag *a0);
s64 fldEmyBaseIdleEntry(fldEmyBaseUnit_tag *a0);
s64 fldEmyBaseIdleRun(fldEmyBaseUnit_tag *a0, f32 a1);
bool fldEmyBaseTickTimer(fldEmyBaseTimer_tag *a0, f32 a1);
s64 fldEmyBaseStopTask(fldEmyBaseUnit_tag *a0);
s64 fldEmyBaseApproachTrans(fldEmyBaseInitUnit_tag *a0);
bool fldEmyBaseCheckTimeOver(fldEmyBaseTimeTimer_tag *a0);
void fldEmyBaseClearTimer(fldEmyBaseTimerReset_tag *a0);
s64 fldEmyBaseAppear(fldEmyBaseAppearUnit_tag *a0);
s64 fldEmyBaseUpdateAlertTimer(fldEmyBaseInitUnit_tag *a0, f32 a1);
s64 fldEmyBaseEndTask(fldEmyBaseUnit_tag *a0);
s64 fldEmyBaseUpdateState(fldUnit_tag *unit);
f32 fldEmyBaseNtcEntry_0(fldEmyBaseNoticeOwner_tag *a0);
s64 fldEmyBaseLookRun(fldEmyBaseInitUnit_tag *a0, f32 a1);
s64 fldEmyBaseDisableLayout(fldEmyBaseLayoutOwner_tag *a0);
s64 fldEmyBaseGreetTrans(fldEmyBaseEntity_tag *entity);
void fldEmyBaseInit(fldEmyBase_tag *pEmyBase);
void fldEmyBaseTerm(fldEmyBase_tag *pEmyBase);
s64 fldEmyBaseSetPause(fldEmyBaseFlags_tag *a0, char a1);
void fldEmyBaseClearStateBits(fldEmyBaseStateBits_tag *a0);
void fldEmyBaseReleaseTask(fldEmyBaseTask_tag *a0, char a1);
#ifdef __cplusplus
}
#endif

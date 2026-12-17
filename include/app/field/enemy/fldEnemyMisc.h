#pragma once

#include "types.h"
#include "forward.h"

struct fldEmyMiscAttackUnit_tag
{
    u8 unk0[1556];
    f32 rangeScale;
};
SIZE_ASSERT(fldEmyMiscAttackUnit_tag, 1560);
OFFSET_ASSERT(fldEmyMiscAttackUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEmyMiscAttackUnit_tag, rangeScale, 1556);

struct fldEmyMiscEnemy_tag
{
    u8 unk0[248];
    s64 pTask;
    u8 unk100[240];
    s16 recordId;
    s16 unk1f2;
    u8 pad_1f4[4];
};
SIZE_ASSERT(fldEmyMiscEnemy_tag, 504);
OFFSET_ASSERT(fldEmyMiscEnemy_tag, unk0, 0);
OFFSET_ASSERT(fldEmyMiscEnemy_tag, pTask, 248);
OFFSET_ASSERT(fldEmyMiscEnemy_tag, unk100, 256);
OFFSET_ASSERT(fldEmyMiscEnemy_tag, recordId, 496);
OFFSET_ASSERT(fldEmyMiscEnemy_tag, unk1f2, 498);

struct fldEmyMiscModeUnit_tag
{
    u8 unk0[1688];
    s64 pState;
};
SIZE_ASSERT(fldEmyMiscModeUnit_tag, 1696);
OFFSET_ASSERT(fldEmyMiscModeUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEmyMiscModeUnit_tag, pState, 1688);

struct fldEmyMiscPos_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unkc[4];
    f32 radius;
};
SIZE_ASSERT(fldEmyMiscPos_tag, 20);
OFFSET_ASSERT(fldEmyMiscPos_tag, posX, 0);
OFFSET_ASSERT(fldEmyMiscPos_tag, posY, 4);
OFFSET_ASSERT(fldEmyMiscPos_tag, posZ, 8);
OFFSET_ASSERT(fldEmyMiscPos_tag, unkc, 12);
OFFSET_ASSERT(fldEmyMiscPos_tag, radius, 16);

struct fldEmyMiscRangeTable_tag
{
    u8 unk0[18];
    s16 rate;
    u8 startFrame;
    u8 unk15[1];
    u8 duration;
    u8 unk17[1];
};
SIZE_ASSERT(fldEmyMiscRangeTable_tag, 24);
OFFSET_ASSERT(fldEmyMiscRangeTable_tag, unk0, 0);
OFFSET_ASSERT(fldEmyMiscRangeTable_tag, rate, 18);
OFFSET_ASSERT(fldEmyMiscRangeTable_tag, startFrame, 20);
OFFSET_ASSERT(fldEmyMiscRangeTable_tag, unk15, 21);
OFFSET_ASSERT(fldEmyMiscRangeTable_tag, duration, 22);
OFFSET_ASSERT(fldEmyMiscRangeTable_tag, unk17, 23);

struct fldEmyMiscRangeWork_tag
{
    u8 unk0[1556];
    f32 scale;
    u8 unk618[128];
    s64 pState;
};
SIZE_ASSERT(fldEmyMiscRangeWork_tag, 1696);
OFFSET_ASSERT(fldEmyMiscRangeWork_tag, unk0, 0);
OFFSET_ASSERT(fldEmyMiscRangeWork_tag, scale, 1556);
OFFSET_ASSERT(fldEmyMiscRangeWork_tag, unk618, 1560);
OFFSET_ASSERT(fldEmyMiscRangeWork_tag, pState, 1688);

struct fldEmyMiscScaleWork_tag
{
    u8 unk0[1548];
    f32 scaleX;
    f32 scaleY;
    u8 unk614[132];
    s64 pState;
};
SIZE_ASSERT(fldEmyMiscScaleWork_tag, 1696);
OFFSET_ASSERT(fldEmyMiscScaleWork_tag, unk0, 0);
OFFSET_ASSERT(fldEmyMiscScaleWork_tag, scaleX, 1548);
OFFSET_ASSERT(fldEmyMiscScaleWork_tag, scaleY, 1552);
OFFSET_ASSERT(fldEmyMiscScaleWork_tag, unk614, 1556);
OFFSET_ASSERT(fldEmyMiscScaleWork_tag, pState, 1688);

struct fldEmyMiscUnitData_tag
{
    s64 pData;
    u8 unk8[1680];
    s64 pState;
};
SIZE_ASSERT(fldEmyMiscUnitData_tag, 1696);
OFFSET_ASSERT(fldEmyMiscUnitData_tag, pData, 0);
OFFSET_ASSERT(fldEmyMiscUnitData_tag, unk8, 8);
OFFSET_ASSERT(fldEmyMiscUnitData_tag, pState, 1688);

struct fldEmyMiscViewRangeHalf_tag
{
    u8 unk0[4];
    s16 range;
    u8 unk6[2];
};
SIZE_ASSERT(fldEmyMiscViewRangeHalf_tag, 8);
OFFSET_ASSERT(fldEmyMiscViewRangeHalf_tag, unk0, 0);
OFFSET_ASSERT(fldEmyMiscViewRangeHalf_tag, range, 4);
OFFSET_ASSERT(fldEmyMiscViewRangeHalf_tag, unk6, 6);

struct fldEmyMiscViewRangeNarrow_tag
{
    u8 unk0[4];
    s16 range;
    u8 unk6[2];
};
SIZE_ASSERT(fldEmyMiscViewRangeNarrow_tag, 8);
OFFSET_ASSERT(fldEmyMiscViewRangeNarrow_tag, unk0, 0);
OFFSET_ASSERT(fldEmyMiscViewRangeNarrow_tag, range, 4);
OFFSET_ASSERT(fldEmyMiscViewRangeNarrow_tag, unk6, 6);

struct fldEmyMiscViewRange_tag
{
    u8 unk0[4];
    s16 range;
    u8 unk6[2];
};
SIZE_ASSERT(fldEmyMiscViewRange_tag, 8);
OFFSET_ASSERT(fldEmyMiscViewRange_tag, unk0, 0);
OFFSET_ASSERT(fldEmyMiscViewRange_tag, range, 4);
OFFSET_ASSERT(fldEmyMiscViewRange_tag, unk6, 6);

struct fldEmyMiscWork_tag
{
    u8 unk0[1496];
    s64 pMain;
    u8 unk5e0[184];
    s64 pState;
};
SIZE_ASSERT(fldEmyMiscWork_tag, 1696);
OFFSET_ASSERT(fldEmyMiscWork_tag, unk0, 0);
OFFSET_ASSERT(fldEmyMiscWork_tag, pMain, 1496);
OFFSET_ASSERT(fldEmyMiscWork_tag, unk5e0, 1504);
OFFSET_ASSERT(fldEmyMiscWork_tag, pState, 1688);

#ifdef __cplusplus
extern "C" {
#endif
f32 fldEmyMiscGetWalkSpeed(fldUnit_tag *a1);
fldEmyMiscRangeTable_tag *fldEmyMiscSelectRangeTable(fldEmyMiscWork_tag *a0);
f32 fldEmyMiscCheckPCtoEnemyRay_0(fldEmyMiscUnitData_tag *a0);
f32 fldEmyMiscGetAlertSpeedRate(s64 a1);
void fldEmyMiscCheckModeUnitValid(fldEmyMiscModeUnit_tag *a0);
f32 fldEmyMiscGetAttackRange(s64 a0, u16 *a1, fldEmyMiscAttackUnit_tag *a2);
void fldEmyMiscCalcRange(s64 a0, u16 *a1, fldEmyMiscRangeWork_tag *a2);
void fldEmyMiscGetScaledViewAngle(u16 *a0, fldEmyMiscScaleWork_tag *a1);
void fldEmyMiscGetHearRange(u16 *a1, fldEmyMiscScaleWork_tag *a1_);
void fldEmyMiscGetBaseRange(void *range, fldEmyMiscModeUnit_tag *enemy);
void fldEmyMiscGetDetectRange(u16 *a0, fldEmyMiscScaleWork_tag *a1);
void fldEmyMiscGetMainView(u16 *a0, fldEmyMiscScaleWork_tag *a1);
void fldEmyMiscGetRunRange(u16 *a0, fldEmyMiscScaleWork_tag *a1);
void fldEmyMiscGetRangeVec(void *a1, fldEmyMiscModeUnit_tag *a1_);
void fldEmyMiscGetSearchRange(u16 *a0, fldEmyMiscScaleWork_tag *a1);
void fldEmyMiscGetSideRange(u16 *a0, fldEmyMiscScaleWork_tag *a1);
void fldEmyMiscGetSubView(u16 *a0, fldEmyMiscScaleWork_tag *a1);
void fldEmyMiscGetWalkRange(u16 *a0, fldEmyMiscScaleWork_tag *a1);
void fldEmyMiscGetEncountVec(void *a1, fldEmyMiscModeUnit_tag *a1_);
void fldEmyMiscGetAlertRange(u16 *a0, fldEmyMiscScaleWork_tag *a1);
void fldEmyMiscGetLookRange(u16 *a0, fldEmyMiscScaleWork_tag *a1);
void fldEmyMiscGetAlertView(u16 *a0, fldEmyMiscScaleWork_tag *a1);
f32 fldEmyMiscGetAttackHitTiming(fldEmyInfo_tag *pEmyInfo);
f32 fldEmyMiscGetEncountRange(fldEmyMiscModeUnit_tag *a0);
f32 fldEmyMiscGetTouchRange(fldEmyMiscModeUnit_tag *a0);
f32 fldEmyMiscGetRunSpeed(fldEmyMiscModeUnit_tag *a0);
f32 fldEmyMiscGetRangeTimeSec(fldEmyMiscModeUnit_tag *a0);
f32 fldEmyMiscGetRangeByLevel(fldEmyMiscModeUnit_tag *a0);
s64 fldEmyMiscGetNoneMode(void);
s64 fldEmyMiscGetNoneId(void);
s64 fldEmyMiscGetWalkState(fldEmyMiscModeUnit_tag *a0);
char fldEmyMiscCheckLeaveMode(fldEmyInfo_tag *pEmyInfo);
s64 fldEmyMiscCheckSearchFsmState(s64 a1);
s64 fldEmyMiscCheckPCVisible(fldMainWork_tag *a0, fldUnit_tag *a1, fldUnit_tag *a2);
s64 fldEmyMiscCheckPCtoEnemyRay(s64 a1, s64 a1_, s64 a3, f32 a4, f32 a5);
s64 fldEmyMiscCheckLinePath_0(fldMainWork_tag *work, _VmathVector3 *a1, _VmathVector3 *a2);
char fldEmyMiscCheckCapsulePath(fldMainWork_tag *pWork, _VmathVector3 *pSPos, _VmathVector3 *pEPos, f32 radius);
s64 fldEmyMiscCheckArea(s16 *a1, fldUnit_tag *a1_, fldUnit_tag *a3, char a4);
s64 fldEmyMiscCheckDisable(fldEmyMiscModeUnit_tag *a0);
void fldEmyMiscGetViewRange(u16 *range, fldEmyMiscViewRange_tag *view, fldEmyMiscScaleWork_tag *enemy);
void fldEmyMiscGetViewRangeNarrow(u16 *range, fldEmyMiscViewRangeNarrow_tag *view, u64 *work);
void fldEmyMiscGetViewRangeHalf(u16 *range, fldEmyMiscViewRangeHalf_tag *view, fldEmyMiscScaleWork_tag *enemy);
s64 fldEmyMiscCheckViewArea(u64 a0, _VmathVector3 *a1, u64 a2);
s64 fldEmyMiscCheckLinePath(s64 a0, _VmathVector3 *a1, fldUnit_tag *a2);
s64 fldEmyMiscCheckRangeHit(fldMainWork_tag *a0, fldEmyMiscPos_tag *a1, f32 *a2, f32 a3);
s32 fldEmyMiscGetInfoIndex(fldMainWork_tag *pWork, fldEmyInfo_tag *pEmyInfo);
s64 fldEmyMiscCheckSummonSlot(s64 a1, s64 a1_);
s64 fldEmyMiscCheckSummonSymbolCount(u8 *a1, s32 a1_, u32 a3);
s64 fldEmyMiscGetSummonSlot(u8 *a1, s32 a1_);
s64 fldEmyMiscGetSummonId(fldEmyMiscEnemy_tag *a0);
s64 fldEmyMiscGetSummonNum(fldEmyMiscEnemy_tag *a0);
s64 fldEmyMiscCreateAlertIcon(u64 **a1);
s64 fldEmyMiscCreateIcon(u64 **unit);
s64 fldEmyMiscStartAlertIconJob(u64 **a1);
void fldEmyMiscSetModelAlpha(s64 a1, s64 a1_);
gfdTask_tag *fldEmyMiscAlphaAnimStart(gfdTask_tag *parent, appResrcUnit_tag *pRes, f32 waitTime, f32 duration, f32 sAlpha, f32 eAlpha);
s64 fldEmyMiscAlphaAnimUpdate(gfdTask_tag *id, f32 deltaTime);
void fldEmyMiscAlphaAnimShutdown(gfdTask_tag *id);
gfdTask_tag *fldEmyMiscScaleAnimStart(gfdTask_tag *parent, appResrcUnit_tag *pRes, f32 waitTime, f32 duration, f32 sScale, f32 eScale);
s64 fldEmyMiscScaleAnimUpdate(gfdTask_tag *id, f32 deltaTime);
s64 fldEmyMiscTaskShutdown(gfdTask_tag *a0);
char fldEmyMiscCheckActionHit(fldMainWork_tag *pWork, void *pEmyInfo, _VmathVector3 *pPos);
#ifdef __cplusplus
}
#endif

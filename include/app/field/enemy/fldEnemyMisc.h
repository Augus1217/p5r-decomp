#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldFSM.h"

/// Size 0x618.
typedef struct fldEmyMiscAttackUnit_tag
{
    u8 unk0[1556]; ///< 0x0
    f32 rangeScale; ///< 0x614
} fldEmyMiscAttackUnit;
SIZE_ASSERT(fldEmyMiscAttackUnit, 1560);
OFFSET_ASSERT(fldEmyMiscAttackUnit, unk0, 0);
OFFSET_ASSERT(fldEmyMiscAttackUnit, rangeScale, 1556);

/// Size 0x1F8.
typedef struct fldEmyMiscEnemy_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
    u8 unk100[240]; ///< 0x100
    s16 recordId; ///< 0x1F0
    s16 unk1f2; ///< 0x1F2
    u8 pad_1f4[4]; ///< 0x1F4
} fldEmyMiscEnemy;
SIZE_ASSERT(fldEmyMiscEnemy, 504);
OFFSET_ASSERT(fldEmyMiscEnemy, unk0, 0);
OFFSET_ASSERT(fldEmyMiscEnemy, pTask, 248);
OFFSET_ASSERT(fldEmyMiscEnemy, unk100, 256);
OFFSET_ASSERT(fldEmyMiscEnemy, recordId, 496);
OFFSET_ASSERT(fldEmyMiscEnemy, unk1f2, 498);

/// Size 0x6A0.
typedef struct fldEmyMiscModeUnit_tag
{
    u8 unk0[1688]; ///< 0x0
    s64 pState; ///< 0x698
} fldEmyMiscModeUnit;
SIZE_ASSERT(fldEmyMiscModeUnit, 1696);
OFFSET_ASSERT(fldEmyMiscModeUnit, unk0, 0);
OFFSET_ASSERT(fldEmyMiscModeUnit, pState, 1688);

/// Size 0x14.
typedef struct fldEmyMiscPos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    f32 height; ///< 0xC
    f32 radius; ///< 0x10
} fldEmyMiscPos;
SIZE_ASSERT(fldEmyMiscPos, 20);
OFFSET_ASSERT(fldEmyMiscPos, posX, 0);
OFFSET_ASSERT(fldEmyMiscPos, posY, 4);
OFFSET_ASSERT(fldEmyMiscPos, posZ, 8);
OFFSET_ASSERT(fldEmyMiscPos, height, 12);
OFFSET_ASSERT(fldEmyMiscPos, radius, 16);

/// Size 0x18.
typedef struct fldEmyMiscRangeTable_tag
{
    u8 unk0[18]; ///< 0x0
    s16 rate; ///< 0x12
    u8 startFrame; ///< 0x14
    s8 ticks; ///< 0x15
    u8 duration; ///< 0x16
    u8 unk17[1]; ///< 0x17
} fldEmyMiscRangeTable_t;
SIZE_ASSERT(fldEmyMiscRangeTable_t, 24);
OFFSET_ASSERT(fldEmyMiscRangeTable_t, unk0, 0);
OFFSET_ASSERT(fldEmyMiscRangeTable_t, rate, 18);
OFFSET_ASSERT(fldEmyMiscRangeTable_t, startFrame, 20);
OFFSET_ASSERT(fldEmyMiscRangeTable_t, ticks, 21);
OFFSET_ASSERT(fldEmyMiscRangeTable_t, duration, 22);
OFFSET_ASSERT(fldEmyMiscRangeTable_t, unk17, 23);

/// Size 0x6A0.
typedef struct fldEmyMiscRangeWork_tag
{
    u8 unk0[1556]; ///< 0x0
    f32 scale; ///< 0x614
    u8 unk618[128]; ///< 0x618
    s64 pState; ///< 0x698
} fldEmyMiscRangeWork;
SIZE_ASSERT(fldEmyMiscRangeWork, 1696);
OFFSET_ASSERT(fldEmyMiscRangeWork, unk0, 0);
OFFSET_ASSERT(fldEmyMiscRangeWork, scale, 1556);
OFFSET_ASSERT(fldEmyMiscRangeWork, unk618, 1560);
OFFSET_ASSERT(fldEmyMiscRangeWork, pState, 1688);

/// Size 0x6A0.
typedef struct fldEmyMiscScaleWork_tag
{
    u8 unk0[1548]; ///< 0x0
    f32 scaleX; ///< 0x60C
    f32 scaleY; ///< 0x610
    u8 unk614[132]; ///< 0x614
    s64 pState; ///< 0x698
} fldEmyMiscScaleWork;
SIZE_ASSERT(fldEmyMiscScaleWork, 1696);
OFFSET_ASSERT(fldEmyMiscScaleWork, unk0, 0);
OFFSET_ASSERT(fldEmyMiscScaleWork, scaleX, 1548);
OFFSET_ASSERT(fldEmyMiscScaleWork, scaleY, 1552);
OFFSET_ASSERT(fldEmyMiscScaleWork, unk614, 1556);
OFFSET_ASSERT(fldEmyMiscScaleWork, pState, 1688);

/// Size 0x6A0.
typedef struct fldEmyMiscUnitData_tag
{
    s64 pData; ///< 0x0
    u8 unk8[1680]; ///< 0x8
    s64 pState; ///< 0x698
} fldEmyMiscUnitData;
SIZE_ASSERT(fldEmyMiscUnitData, 1696);
OFFSET_ASSERT(fldEmyMiscUnitData, pData, 0);
OFFSET_ASSERT(fldEmyMiscUnitData, unk8, 8);
OFFSET_ASSERT(fldEmyMiscUnitData, pState, 1688);

/// Size 0x8.
typedef struct fldEmyMiscViewRangeHalf_tag
{
    s16 halfX; ///< 0x0
    s16 halfY; ///< 0x2
    s16 range; ///< 0x4
    u8 unk6[2]; ///< 0x6
} fldEmyMiscViewRangeHalf;
SIZE_ASSERT(fldEmyMiscViewRangeHalf, 8);
OFFSET_ASSERT(fldEmyMiscViewRangeHalf, halfX, 0);
OFFSET_ASSERT(fldEmyMiscViewRangeHalf, halfY, 2);
OFFSET_ASSERT(fldEmyMiscViewRangeHalf, range, 4);
OFFSET_ASSERT(fldEmyMiscViewRangeHalf, unk6, 6);

/// Size 0x8.
typedef struct fldEmyMiscViewRangeNarrow_tag
{
    s16 narrowX; ///< 0x0
    s16 narrowY; ///< 0x2
    s16 range; ///< 0x4
    u8 unk6[2]; ///< 0x6
} fldEmyMiscViewRangeNarrow;
SIZE_ASSERT(fldEmyMiscViewRangeNarrow, 8);
OFFSET_ASSERT(fldEmyMiscViewRangeNarrow, narrowX, 0);
OFFSET_ASSERT(fldEmyMiscViewRangeNarrow, narrowY, 2);
OFFSET_ASSERT(fldEmyMiscViewRangeNarrow, range, 4);
OFFSET_ASSERT(fldEmyMiscViewRangeNarrow, unk6, 6);

/// Size 0x8.
typedef struct fldEmyMiscViewRange_tag
{
    s16 viewX; ///< 0x0
    s16 viewY; ///< 0x2
    s16 range; ///< 0x4
    u8 unk6[2]; ///< 0x6
} fldEmyMiscViewRange;
SIZE_ASSERT(fldEmyMiscViewRange, 8);
OFFSET_ASSERT(fldEmyMiscViewRange, viewX, 0);
OFFSET_ASSERT(fldEmyMiscViewRange, viewY, 2);
OFFSET_ASSERT(fldEmyMiscViewRange, range, 4);
OFFSET_ASSERT(fldEmyMiscViewRange, unk6, 6);

/// Size 0x6A0.
typedef struct fldEmyMiscWork_tag
{
    u64 *pData; ///< 0x0
    u8 unk8[1488]; ///< 0x8
    s64 pMain; ///< 0x5D8
    u8 unk5e0[184]; ///< 0x5E0
    s64 pState; ///< 0x698
} fldEmyMiscWork;
SIZE_ASSERT(fldEmyMiscWork, 1696);
OFFSET_ASSERT(fldEmyMiscWork, pData, 0);
OFFSET_ASSERT(fldEmyMiscWork, unk8, 8);
OFFSET_ASSERT(fldEmyMiscWork, pMain, 1496);
OFFSET_ASSERT(fldEmyMiscWork, unk5e0, 1504);
OFFSET_ASSERT(fldEmyMiscWork, pState, 1688);

/// Size 0x6A0.
typedef struct fldEnemyNormalWork_tag
{
    u8 unk0[1592]; ///< 0x0
    fldFSM_t fsm; ///< 0x638
    fldEmyBase_t *pBase; ///< 0x668
    u8 unk670[40]; ///< 0x670
    fldEmyLayout_t *pLayout; ///< 0x698
} fldEnemyNormalWork;
SIZE_ASSERT(fldEnemyNormalWork, 1696);
OFFSET_ASSERT(fldEnemyNormalWork, unk0, 0);
OFFSET_ASSERT(fldEnemyNormalWork, fsm, 1592);
OFFSET_ASSERT(fldEnemyNormalWork, pBase, 1640);
OFFSET_ASSERT(fldEnemyNormalWork, unk670, 1648);
OFFSET_ASSERT(fldEnemyNormalWork, pLayout, 1688);

/// Size 0x5E8.
typedef struct fldPCHideUnit_tag
{
    u8 unk0[1511]; ///< 0x0
    u8 flags; ///< 0x5E7
} fldPCHideUnit;
SIZE_ASSERT(fldPCHideUnit, 1512);
OFFSET_ASSERT(fldPCHideUnit, unk0, 0);
OFFSET_ASSERT(fldPCHideUnit, flags, 1511);

#ifdef __cplusplus
extern "C" {
#endif
f32 fldEmyMiscGetWalkSpeed(fldUnit_t *pUnit);
fldEmyMiscRangeTable_t *fldEmyMiscSelectRangeTable(fldEmyMiscWork *a0);
f32 fldEmyMiscCheckPCtoEnemyRay_0(fldEmyMiscUnitData *pUnit);
f32 fldEmyMiscGetAlertSpeedRate(s64 a1);
f32 fldEmyMiscCheckModeUnitValid(fldEmyMiscWork *pUnit);
f32 fldEmyMiscGetAttackRange(s64 a0, u16 *a1, fldEmyMiscAttackUnit *a2);
void fldEmyMiscCalcRange(s64 a0, u16 *a1, fldEmyMiscRangeWork *a2);
void fldEmyMiscGetScaledViewAngle(u16 *pOut, fldEmyMiscScaleWork *pWork);
void fldEmyMiscGetHearRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork);
void fldEmyMiscGetBaseRange(void *range, fldEmyMiscModeUnit *enemy);
void fldEmyMiscGetDetectRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork);
void fldEmyMiscGetMainView(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork);
void fldEmyMiscGetRunRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork);
void fldEmyMiscGetRangeVec(void *pOut, fldEmyMiscModeUnit *pEmyMiscModeUnit);
void fldEmyMiscGetSearchRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork);
void fldEmyMiscGetSideRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork);
void fldEmyMiscGetSubView(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork);
void fldEmyMiscGetWalkRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork);
void fldEmyMiscGetEncountVec(void *pOut, fldEmyMiscModeUnit *pEmyMiscModeUnit);
void fldEmyMiscGetAlertRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork);
void fldEmyMiscGetLookRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork);
void fldEmyMiscGetAlertView(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork);
f32 fldEmyMiscGetAttackHitTiming(fldEmyInfo_t *pEmyInfo);
f32 fldEmyMiscGetEncountRange(fldEmyMiscModeUnit *pEmyMiscModeUnit);
f32 fldEmyMiscGetTouchRange(fldEmyMiscModeUnit *pEmyMiscModeUnit);
f32 fldEmyMiscGetRunSpeed(fldEmyMiscModeUnit *pEmyMiscModeUnit);
f32 fldEmyMiscGetRangeTimeSec(fldEmyMiscModeUnit *pEmyMiscModeUnit);
f32 fldEmyMiscGetRangeByLevel(fldEmyMiscModeUnit *pEmyMiscModeUnit);
s32 fldEmyMiscGetNoneMode(void);
s16 fldEmyMiscGetNoneId(void);
s32 fldEmyMiscGetWalkState(fldEnemyNormalWork *pWork);
char fldEmyMiscCheckLeaveMode(fldEmyInfo_t *pEmyInfo);
s64 fldEmyMiscCheckSearchFsmState(s64 a1);
s64 fldEmyMiscCheckPCVisible(fldMainWork_t *a0, fldUnit_t *a1, fldUnit_t *a2);
bool fldEmyMiscCheckPCtoEnemyRay(fldMainWork_t *pWork, fldPCHideUnit *pPC, fldEnemyUnit *pEnemy, f32 rangeH, f32 rangeV);
bool fldEmyMiscCheckLinePath_0(fldMainWork_t *pWork, _VmathVector3 *pStart, _VmathVector3 *pEnd);
char fldEmyMiscCheckCapsulePath(fldMainWork_t *pWork, _VmathVector3 *pSPos, _VmathVector3 *pEPos, f32 radius);
s32 fldEmyMiscCheckArea(fldMainWork_t *pMainWork, fldUnit_t *pUnit, fldUnit_t *pEmyUnit, s32 flags);
bool fldEmyMiscCheckDisable(fldEmyMiscModeUnit *pEmyMiscModeUnit);
void fldEmyMiscGetViewRange(u16 *range, fldEmyMiscViewRange *view, fldEmyMiscScaleWork *enemy);
void fldEmyMiscGetViewRangeNarrow(u16 *range, fldEmyMiscViewRangeNarrow *view, u64 *work);
void fldEmyMiscGetViewRangeHalf(u16 *range, fldEmyMiscViewRangeHalf *view, fldEmyMiscScaleWork *enemy);
bool fldEmyMiscCheckViewArea(fldMainWork_t *pWork, _VmathVector3 *pPos, fldEmyInfo_t *pEmyInfo);
s32 fldEmyMiscCheckLinePath(s64 a0, _VmathVector3 *a1, fldUnit_t *a2);
s32 fldEmyMiscCheckRangeHit(fldMainWork_t *a0, fldEmyMiscPos *a1, f32 *a2, f32 a3);
s32 fldEmyMiscGetInfoIndex(fldMainWork_t *pWork, fldEmyInfo_t *pEmyInfo);
s32 fldEmyMiscCheckSummonSlot(s64 a1, s64 a2);
s32 fldEmyMiscCheckSummonSymbolCount(u8 *a1, s32 a2, u32 a3);
s32 fldEmyMiscGetSummonSlot(u8 *a1, s32 a2);
s32 fldEmyMiscGetSummonId(fldEmyMiscEnemy *pEmyMiscEnemy);
s32 fldEmyMiscGetSummonNum(fldEmyMiscEnemy *pEmyMiscEnemy);
s64 fldEmyMiscCreateAlertIcon(u64 **a1);
s64 fldEmyMiscCreateIcon(u64 **unit);
s64 fldEmyMiscStartAlertIconJob(u64 **a1);
void fldEmyMiscSetModelAlpha(fldUnit_t *pUnit, s32 alpha);
gfdTask *fldEmyMiscAlphaAnimStart(gfdTask *parent, appResrcUnit *pRes, f32 waitTime, f32 duration, f32 sAlpha, f32 eAlpha);
s32 fldEmyMiscAlphaAnimUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void fldEmyMiscAlphaAnimShutdown(gfdTask *id) HIDDEN;
gfdTask *fldEmyMiscScaleAnimStart(gfdTask *parent, appResrcUnit *pRes, f32 waitTime, f32 duration, f32 sScale, f32 eScale);
s32 fldEmyMiscScaleAnimUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void fldEmyMiscTaskShutdown(gfdTask *pTask) HIDDEN;
s32 fldEmyMiscCheckActionHit(fldMainWork_t *pWork, fldEnemyUnit *pEnemy, _VmathVector3 *pPos);
extern u64 fldEmyMiscWalkRateIndex[7] HIDDEN;
extern u64 fldEmyMiscRangeIndex[7] HIDDEN;
extern u64 FLD_EMY_MISC_ENCOUNT_RANGE_OFFSETS[7] HIDDEN;
extern u64 FLD_EMY_MISC_TOUCH_RANGE_OFFSETS[7] HIDDEN;
extern u64 FLD_EMY_MISC_RUN_SPEED_OFFSETS[7] HIDDEN;
extern u64 fldEmyMiscRangeTable[7] HIDDEN;
#ifdef __cplusplus
}
#endif

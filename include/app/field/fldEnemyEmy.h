#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldFSM.h"

/// Size 0x20.
typedef struct fldEnemyMotionParam_tag
{
    u8 unk0[26]; ///< 0x0
    s16 motionId; ///< 0x1A
    u8 unk1c[4]; ///< 0x1C
} fldEnemyMotionParam;
SIZE_ASSERT(fldEnemyMotionParam, 32);
OFFSET_ASSERT(fldEnemyMotionParam, unk0, 0);
OFFSET_ASSERT(fldEnemyMotionParam, motionId, 26);
OFFSET_ASSERT(fldEnemyMotionParam, unk1c, 28);

/// Size 0x10.
typedef struct fldEnemyOpaqueCullRes_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLoad; ///< 0x8
} fldEnemyOpaqueCullRes;
SIZE_ASSERT(fldEnemyOpaqueCullRes, 16);
OFFSET_ASSERT(fldEnemyOpaqueCullRes, unk0, 0);
OFFSET_ASSERT(fldEnemyOpaqueCullRes, pLoad, 8);

/// Size 0x6F0.
typedef struct fldEnemyOpaqueCull_tag
{
    u8 unk0[1624]; ///< 0x0
    fldEnemyOpaqueCullRes *pLoad; ///< 0x658
    u8 unk660[136]; ///< 0x660
    gfdTask *pTask; ///< 0x6E8
} fldEnemyOpaqueCull;
SIZE_ASSERT(fldEnemyOpaqueCull, 1776);
OFFSET_ASSERT(fldEnemyOpaqueCull, unk0, 0);
OFFSET_ASSERT(fldEnemyOpaqueCull, pLoad, 1624);
OFFSET_ASSERT(fldEnemyOpaqueCull, unk660, 1632);
OFFSET_ASSERT(fldEnemyOpaqueCull, pTask, 1768);

/// Size 0x18.
typedef struct fldEnemyParamAction_tag
{
    u8 unk0[8]; ///< 0x0
    s16 kind; ///< 0x8
    u8 unka[2]; ///< 0xA
    s16 rowNo; ///< 0xC
    u8 unke[2]; ///< 0xE
    u8 level; ///< 0x10
    u8 unk11[7]; ///< 0x11
} fldEnemyParamAction;
SIZE_ASSERT(fldEnemyParamAction, 24);
OFFSET_ASSERT(fldEnemyParamAction, unk0, 0);
OFFSET_ASSERT(fldEnemyParamAction, kind, 8);
OFFSET_ASSERT(fldEnemyParamAction, unka, 10);
OFFSET_ASSERT(fldEnemyParamAction, rowNo, 12);
OFFSET_ASSERT(fldEnemyParamAction, unke, 14);
OFFSET_ASSERT(fldEnemyParamAction, level, 16);
OFFSET_ASSERT(fldEnemyParamAction, unk11, 17);

/// Size 0x6A8.
typedef struct fldEnemySearchUnit_tag
{
    s64 pTask; ///< 0x0
    u8 unk8[1688]; ///< 0x8
    f32 alertTimer; ///< 0x6A0
    f32 alertDelay; ///< 0x6A4
} fldEnemySearchUnit;
SIZE_ASSERT(fldEnemySearchUnit, 1704);
OFFSET_ASSERT(fldEnemySearchUnit, pTask, 0);
OFFSET_ASSERT(fldEnemySearchUnit, unk8, 8);
OFFSET_ASSERT(fldEnemySearchUnit, alertTimer, 1696);
OFFSET_ASSERT(fldEnemySearchUnit, alertDelay, 1700);

/// Size 0x118.
typedef struct fldEnemySearchWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pAlertTask; ///< 0xF8
    u8 unk100[8]; ///< 0x100
    s64 pPathTask; ///< 0x108
    s64 pGreeter; ///< 0x110
} fldEnemySearchWork;
SIZE_ASSERT(fldEnemySearchWork, 280);
OFFSET_ASSERT(fldEnemySearchWork, unk0, 0);
OFFSET_ASSERT(fldEnemySearchWork, pAlertTask, 248);
OFFSET_ASSERT(fldEnemySearchWork, unk100, 256);
OFFSET_ASSERT(fldEnemySearchWork, pPathTask, 264);
OFFSET_ASSERT(fldEnemySearchWork, pGreeter, 272);

/// Size 0x180.
typedef struct fldEnemyTransWork_tag
{
    u8 unk0[136]; ///< 0x0
    s64 taskUid; ///< 0x88
    u8 unk90[232]; ///< 0x90
    s64 pTask; ///< 0x178
} fldEnemyTransWork;
SIZE_ASSERT(fldEnemyTransWork, 384);
OFFSET_ASSERT(fldEnemyTransWork, unk0, 0);
OFFSET_ASSERT(fldEnemyTransWork, taskUid, 136);
OFFSET_ASSERT(fldEnemyTransWork, unk90, 144);
OFFSET_ASSERT(fldEnemyTransWork, pTask, 376);

/// Size 0x2B8.
typedef struct fldEnemyUnitExt_tag
{
    u8 unk0[688]; ///< 0x0
    s64 pParam; ///< 0x2B0
} fldEnemyUnitExt;
SIZE_ASSERT(fldEnemyUnitExt, 696);
OFFSET_ASSERT(fldEnemyUnitExt, unk0, 0);
OFFSET_ASSERT(fldEnemyUnitExt, pParam, 688);

/// Size 0x6A0.
typedef struct fldEnemyUnit_tag
{
    fldEnemyUnitExt *pExt; ///< 0x0
    u8 unk8[1584]; ///< 0x8
    fldFSM_t fsm; ///< 0x638
    u8 unk668[48]; ///< 0x668
    fldEnemyParamAction *pParamSet; ///< 0x698
} fldEnemyUnit;
SIZE_ASSERT(fldEnemyUnit, 1696);
OFFSET_ASSERT(fldEnemyUnit, pExt, 0);
OFFSET_ASSERT(fldEnemyUnit, unk8, 8);
OFFSET_ASSERT(fldEnemyUnit, fsm, 1592);
OFFSET_ASSERT(fldEnemyUnit, unk668, 1640);
OFFSET_ASSERT(fldEnemyUnit, pParamSet, 1688);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldEnemyCheckActionHit(fldMainWork_t *pWork, fldEnemyUnit *pEnemy);
void fldEnemyUpdateAlertTimer(fldEnemySearchWork *pSearch, fldEnemySearchUnit *pUnit, f32 dt);
s32 fldEnemyGetTransState(fldEnemyTransWork *pWork, fldEnemyUnit *pUnit);
bool fldEnemyCheckPlayerIgnored(fldMainWork_t *pWork, fldEnemyUnit *pEnemy);
gfdTask *fldEmyMiscCreateAppearEff(fldMainWork_t *pWork, gfdNode *pNode);
gfdTask *fldLocalEnemyOpaqueCullingCallback(fldEnemyOpaqueCull *pCull, gfdNode *pNode);
s32 fldEnemyGetMotionId(fldEnemyMotionParam *pParam);
f32 fldEnemyGetRouteRange(fldMainWork_t *pWork);
s32 fldEmyBaseCheckAlertState(s32 state);
s32 fldEnemyCheckUnitNear(fldMainWork_t *pWork, fldUnit_t *pSelf, fldPCDPosQuery *pQuery);
void fldEmyMiscScaleByLevel(fldMainWork_t *pWork, u16 *pValues, fldEnemyUnit *pEnemy);
#ifdef __cplusplus
}
#endif

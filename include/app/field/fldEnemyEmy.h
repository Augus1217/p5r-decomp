#pragma once

#include "types.h"
#include "forward.h"

struct fldEnemyMotionParam_tag
{
    u8 unk0[26];
    s16 motionId;
    u8 unk1c[4];
};
SIZE_ASSERT(fldEnemyMotionParam_tag, 32);
OFFSET_ASSERT(fldEnemyMotionParam_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyMotionParam_tag, motionId, 26);
OFFSET_ASSERT(fldEnemyMotionParam_tag, unk1c, 28);

struct fldEnemyOpaqueCullRes_tag
{
    u8 unk0[8];
    s64 pLoad;
};
SIZE_ASSERT(fldEnemyOpaqueCullRes_tag, 16);
OFFSET_ASSERT(fldEnemyOpaqueCullRes_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyOpaqueCullRes_tag, pLoad, 8);

struct fldEnemyOpaqueCull_tag
{
    u8 unk0[1624];
    fldEnemyOpaqueCullRes_tag *pLoad;
    u8 unk660[136];
    s64 pTask;
};
SIZE_ASSERT(fldEnemyOpaqueCull_tag, 1776);
OFFSET_ASSERT(fldEnemyOpaqueCull_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyOpaqueCull_tag, pLoad, 1624);
OFFSET_ASSERT(fldEnemyOpaqueCull_tag, unk660, 1632);
OFFSET_ASSERT(fldEnemyOpaqueCull_tag, pTask, 1768);

struct fldEnemySearchUnit_tag
{
    s64 pTask;
    u8 unk8[1688];
    f32 alertTimer;
    f32 alertDelay;
};
SIZE_ASSERT(fldEnemySearchUnit_tag, 1704);
OFFSET_ASSERT(fldEnemySearchUnit_tag, pTask, 0);
OFFSET_ASSERT(fldEnemySearchUnit_tag, unk8, 8);
OFFSET_ASSERT(fldEnemySearchUnit_tag, alertTimer, 1696);
OFFSET_ASSERT(fldEnemySearchUnit_tag, alertDelay, 1700);

struct fldEnemySearchWork_tag
{
    u8 unk0[248];
    s64 pAlertTask;
    u8 unk100[8];
    s64 pPathTask;
    s64 pGreeter;
};
SIZE_ASSERT(fldEnemySearchWork_tag, 280);
OFFSET_ASSERT(fldEnemySearchWork_tag, unk0, 0);
OFFSET_ASSERT(fldEnemySearchWork_tag, pAlertTask, 248);
OFFSET_ASSERT(fldEnemySearchWork_tag, unk100, 256);
OFFSET_ASSERT(fldEnemySearchWork_tag, pPathTask, 264);
OFFSET_ASSERT(fldEnemySearchWork_tag, pGreeter, 272);

struct fldEnemyTransWork_tag
{
    u8 unk0[136];
    s64 taskUid;
    u8 unk90[232];
    s64 pTask;
};
SIZE_ASSERT(fldEnemyTransWork_tag, 384);
OFFSET_ASSERT(fldEnemyTransWork_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyTransWork_tag, taskUid, 136);
OFFSET_ASSERT(fldEnemyTransWork_tag, unk90, 144);
OFFSET_ASSERT(fldEnemyTransWork_tag, pTask, 376);

struct fldEnemyUnitExt_tag
{
    u8 unk0[688];
    s64 pParam;
};
SIZE_ASSERT(fldEnemyUnitExt_tag, 696);
OFFSET_ASSERT(fldEnemyUnitExt_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyUnitExt_tag, pParam, 688);

struct fldEnemyUnit_tag
{
    fldEnemyUnitExt_tag *pExt;
    u8 unk8[1680];
    s64 pParamSet;
};
SIZE_ASSERT(fldEnemyUnit_tag, 1696);
OFFSET_ASSERT(fldEnemyUnit_tag, pExt, 0);
OFFSET_ASSERT(fldEnemyUnit_tag, unk8, 8);
OFFSET_ASSERT(fldEnemyUnit_tag, pParamSet, 1688);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemyCheckActionHit(s64 work, s64 enemy);
void fldEnemyUpdateAlertTimer(fldEnemySearchWork_tag *a0, fldEnemySearchUnit_tag *a1, f32 a2);
s64 fldEnemyGetTransState(fldEnemyTransWork_tag *a0, fldEnemyUnit_tag *a1);
bool fldEnemyCheckPlayerIgnored(fldMainWork_tag *a0, fldEnemyUnit_tag *a1);
gfdTask_tag *fldEmyMiscCreateAppearEff(fldMainWork_tag *pWork, gfdNode_tag *pNode);
gfdTask_tag *fldLocalEnemyOpaqueCullingCallback(fldEnemyOpaqueCull_tag *a0, s64 a1);
s64 fldEnemyGetMotionId(fldEnemyMotionParam_tag *a0);
f32 fldEnemyGetRouteRange(s64 a1);
s64 fldEmyBaseCheckAlertState(s64 a1);
s64 fldEnemyCheckUnitNear(s64 a0, fldUnit_tag *a1, fldPCDPosQuery_tag *a2);
void fldEmyMiscScaleByLevel(s64 a0, u16 *a1, fldEnemyUnit_tag *a2);
#ifdef __cplusplus
}
#endif

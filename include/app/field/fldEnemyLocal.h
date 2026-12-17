#pragma once

#include "types.h"
#include "forward.h"

struct fldBgLightRes_tag
{
    u8 unk0[728];
    s64 pLightData;
};
SIZE_ASSERT(fldBgLightRes_tag, 736);
OFFSET_ASSERT(fldBgLightRes_tag, unk0, 0);
OFFSET_ASSERT(fldBgLightRes_tag, pLightData, 728);

struct fldEmyEffectTarget_tag
{
    s64 pResrc;
    u8 unk8[1512];
    s64 pItemArray;
    u8 unk5f8[4];
    s16 flags;
    u8 pad_5fe[2];
};
SIZE_ASSERT(fldEmyEffectTarget_tag, 1536);
OFFSET_ASSERT(fldEmyEffectTarget_tag, pResrc, 0);
OFFSET_ASSERT(fldEmyEffectTarget_tag, unk8, 8);
OFFSET_ASSERT(fldEmyEffectTarget_tag, pItemArray, 1520);
OFFSET_ASSERT(fldEmyEffectTarget_tag, unk5f8, 1528);
OFFSET_ASSERT(fldEmyEffectTarget_tag, flags, 1532);

struct fldEmyMiscActor_tag
{
    u8 unk0[1532];
    u8 flags;
    u8 unk5fe[2];
};
SIZE_ASSERT(fldEmyMiscActor_tag, 1535);
OFFSET_ASSERT(fldEmyMiscActor_tag, unk0, 0);
OFFSET_ASSERT(fldEmyMiscActor_tag, flags, 1532);
OFFSET_ASSERT(fldEmyMiscActor_tag, unk5fe, 1533);

struct fldEmyState_tag
{
    u8 unk0[1532];
    s16 flags;
    u8 unk5fe[2];
};
SIZE_ASSERT(fldEmyState_tag, 1536);
OFFSET_ASSERT(fldEmyState_tag, unk0, 0);
OFFSET_ASSERT(fldEmyState_tag, flags, 1532);
OFFSET_ASSERT(fldEmyState_tag, unk5fe, 1534);

struct fldEnemyAlertMapTask_tag
{
    u8 unk0[72];
    s64 pArea;
};
SIZE_ASSERT(fldEnemyAlertMapTask_tag, 80);
OFFSET_ASSERT(fldEnemyAlertMapTask_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyAlertMapTask_tag, pArea, 72);

struct fldEnemyAwareState_tag
{
    u8 unk0[1534];
    s16 awareFlags;
};
SIZE_ASSERT(fldEnemyAwareState_tag, 1536);
OFFSET_ASSERT(fldEnemyAwareState_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyAwareState_tag, awareFlags, 1534);

struct fldEnemyEntryInfo_tag
{
    u8 unk0[1535];
    u8 flags;
};
SIZE_ASSERT(fldEnemyEntryInfo_tag, 1536);
OFFSET_ASSERT(fldEnemyEntryInfo_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEntryInfo_tag, flags, 1535);

struct fldEnemyFindUnit_tag
{
    u8 unk0[1533];
    u8 flags;
    u8 unk5fe[1];
    u8 checkFlags;
    u8 unk600[152];
    s64 pTypeInfo;
};
SIZE_ASSERT(fldEnemyFindUnit_tag, 1696);
OFFSET_ASSERT(fldEnemyFindUnit_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyFindUnit_tag, flags, 1533);
OFFSET_ASSERT(fldEnemyFindUnit_tag, unk5fe, 1534);
OFFSET_ASSERT(fldEnemyFindUnit_tag, checkFlags, 1535);
OFFSET_ASSERT(fldEnemyFindUnit_tag, unk600, 1536);
OFFSET_ASSERT(fldEnemyFindUnit_tag, pTypeInfo, 1688);

struct fldEnemyFlags_tag
{
    u8 unk0[1532];
    s16 flags;
    u8 unk5fe[162];
    s64 pOwner;
};
SIZE_ASSERT(fldEnemyFlags_tag, 1704);
OFFSET_ASSERT(fldEnemyFlags_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyFlags_tag, flags, 1532);
OFFSET_ASSERT(fldEnemyFlags_tag, unk5fe, 1534);
OFFSET_ASSERT(fldEnemyFlags_tag, pOwner, 1696);

struct fldEnemyInActor_tag
{
    u8 unk0[1533];
    u8 flags;
    u8 unk5fe[154];
    s64 pParam;
};
SIZE_ASSERT(fldEnemyInActor_tag, 1696);
OFFSET_ASSERT(fldEnemyInActor_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyInActor_tag, flags, 1533);
OFFSET_ASSERT(fldEnemyInActor_tag, unk5fe, 1534);
OFFSET_ASSERT(fldEnemyInActor_tag, pParam, 1688);

struct fldEnemyLostStatus_tag
{
    u8 unk0[1534];
    u8 flags;
};
SIZE_ASSERT(fldEnemyLostStatus_tag, 1535);
OFFSET_ASSERT(fldEnemyLostStatus_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyLostStatus_tag, flags, 1534);

struct fldEnemyMoveEntry_tag
{
    u8 unk0[1535];
    u8 flags;
};
SIZE_ASSERT(fldEnemyMoveEntry_tag, 1536);
OFFSET_ASSERT(fldEnemyMoveEntry_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyMoveEntry_tag, flags, 1535);

struct fldEnemyStatus_tag
{
    u8 unk0[1532];
    u8 flags;
    u8 unk5fd[3];
};
SIZE_ASSERT(fldEnemyStatus_tag, 1536);
OFFSET_ASSERT(fldEnemyStatus_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyStatus_tag, flags, 1532);
OFFSET_ASSERT(fldEnemyStatus_tag, unk5fd, 1533);

struct fldEnemyTable_tag
{
    u8 unk0[37564];
    u8 spawnFlags;
    u8 unk92bd[1791];
    u8 patrolFlags;
    u8 unk99bd[1791];
    u8 chaseFlags;
    u8 unka0bd[1791];
    u8 searchFlags;
    u8 unka7bd[1791];
    u8 alertFlags;
    u8 unkaebd[1791];
    u8 escapeFlags;
    u8 unkb5bd[1791];
    u8 guardFlags;
    u8 unkbcbd[1791];
    u8 sleepFlags;
    u8 unkc3bd[1791];
    u8 stunFlags;
    u8 unkcabd[1791];
    u8 dodgeFlags;
    u8 unkd1bd[1791];
    u8 healFlags;
    u8 unkd8bd[1791];
    u8 rushFlags;
    u8 unkdfbd[1791];
    u8 lookFlags;
    u8 unke6bd[1791];
    u8 wanderFlags;
    u8 unkedbd[1791];
    u8 ambushFlags;
    u8 unkf4bd[3];
};
SIZE_ASSERT(fldEnemyTable_tag, 62656);
OFFSET_ASSERT(fldEnemyTable_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyTable_tag, spawnFlags, 37564);
OFFSET_ASSERT(fldEnemyTable_tag, unk92bd, 37565);
OFFSET_ASSERT(fldEnemyTable_tag, patrolFlags, 39356);
OFFSET_ASSERT(fldEnemyTable_tag, unk99bd, 39357);
OFFSET_ASSERT(fldEnemyTable_tag, chaseFlags, 41148);
OFFSET_ASSERT(fldEnemyTable_tag, unka0bd, 41149);
OFFSET_ASSERT(fldEnemyTable_tag, searchFlags, 42940);
OFFSET_ASSERT(fldEnemyTable_tag, unka7bd, 42941);
OFFSET_ASSERT(fldEnemyTable_tag, alertFlags, 44732);
OFFSET_ASSERT(fldEnemyTable_tag, unkaebd, 44733);
OFFSET_ASSERT(fldEnemyTable_tag, escapeFlags, 46524);
OFFSET_ASSERT(fldEnemyTable_tag, unkb5bd, 46525);
OFFSET_ASSERT(fldEnemyTable_tag, guardFlags, 48316);
OFFSET_ASSERT(fldEnemyTable_tag, unkbcbd, 48317);
OFFSET_ASSERT(fldEnemyTable_tag, sleepFlags, 50108);
OFFSET_ASSERT(fldEnemyTable_tag, unkc3bd, 50109);
OFFSET_ASSERT(fldEnemyTable_tag, stunFlags, 51900);
OFFSET_ASSERT(fldEnemyTable_tag, unkcabd, 51901);
OFFSET_ASSERT(fldEnemyTable_tag, dodgeFlags, 53692);
OFFSET_ASSERT(fldEnemyTable_tag, unkd1bd, 53693);
OFFSET_ASSERT(fldEnemyTable_tag, healFlags, 55484);
OFFSET_ASSERT(fldEnemyTable_tag, unkd8bd, 55485);
OFFSET_ASSERT(fldEnemyTable_tag, rushFlags, 57276);
OFFSET_ASSERT(fldEnemyTable_tag, unkdfbd, 57277);
OFFSET_ASSERT(fldEnemyTable_tag, lookFlags, 59068);
OFFSET_ASSERT(fldEnemyTable_tag, unke6bd, 59069);
OFFSET_ASSERT(fldEnemyTable_tag, wanderFlags, 60860);
OFFSET_ASSERT(fldEnemyTable_tag, unkedbd, 60861);
OFFSET_ASSERT(fldEnemyTable_tag, ambushFlags, 62652);
OFFSET_ASSERT(fldEnemyTable_tag, unkf4bd, 62653);

struct fldListLocalNode_tag
{
    s64 pNext;
};
SIZE_ASSERT(fldListLocalNode_tag, 8);
OFFSET_ASSERT(fldListLocalNode_tag, pNext, 0);

struct fldLocalEnemyInfo_tag
{
    u8 unk0[1688];
    s64 pState;
};
SIZE_ASSERT(fldLocalEnemyInfo_tag, 1696);
OFFSET_ASSERT(fldLocalEnemyInfo_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEnemyInfo_tag, pState, 1688);

struct fldNearEnemyOwner_tag
{
    u8 unk0[72];
    s64 pScene;
};
SIZE_ASSERT(fldNearEnemyOwner_tag, 80);
OFFSET_ASSERT(fldNearEnemyOwner_tag, unk0, 0);
OFFSET_ASSERT(fldNearEnemyOwner_tag, pScene, 72);

struct fldPCEnemyUnit_tag
{
    u8 unk0[1534];
    u8 flags;
};
SIZE_ASSERT(fldPCEnemyUnit_tag, 1535);
OFFSET_ASSERT(fldPCEnemyUnit_tag, unk0, 0);
OFFSET_ASSERT(fldPCEnemyUnit_tag, flags, 1534);

struct fldPcColor_tag
{
    s32 baseR;
    s32 baseG;
    s32 baseB;
    s32 baseA;
    s32 subR;
    s32 subG;
    s32 subB;
    s32 subA;
    s32 edgeR;
    s32 edgeG;
    s32 edgeB;
    s32 edgeA;
};
SIZE_ASSERT(fldPcColor_tag, 48);
OFFSET_ASSERT(fldPcColor_tag, baseR, 0);
OFFSET_ASSERT(fldPcColor_tag, baseG, 4);
OFFSET_ASSERT(fldPcColor_tag, baseB, 8);
OFFSET_ASSERT(fldPcColor_tag, baseA, 12);
OFFSET_ASSERT(fldPcColor_tag, subR, 16);
OFFSET_ASSERT(fldPcColor_tag, subG, 20);
OFFSET_ASSERT(fldPcColor_tag, subB, 24);
OFFSET_ASSERT(fldPcColor_tag, subA, 28);
OFFSET_ASSERT(fldPcColor_tag, edgeR, 32);
OFFSET_ASSERT(fldPcColor_tag, edgeG, 36);
OFFSET_ASSERT(fldPcColor_tag, edgeB, 40);
OFFSET_ASSERT(fldPcColor_tag, edgeA, 44);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemyCheckEncount(s64 a1, s64 a1_);
s64 fldEnemyGetEncountTarget(gfdTask_tag *a0);
s64 fldEnemyEncountStart(gfdTask_tag *a0, u64 a1);
gfdTask_tag *fldEnemyEncountCommandStart(gfdTask_tag *id, void *pEmyInfo);
s64 fldEnemyClearEncountDisable(gfdTask_tag *result);
s64 fldEnemyClearEncountCheck(gfdTask_tag *result);
s64 fldLocalCheckSkipFlag(gfdTask_tag *a1);
s64 fldLocalSetSkipFlag(gfdTask_tag *result, char a1);
s64 fldEnemyCheckLostFlag(fldEnemyLostStatus_tag *a0);
bool fldEnemyCheckAwareState(fldEnemyAwareState_tag *a0);
s64 fldEnemyCheckLockFlag(fldPCEnemyUnit_tag *a0);
s64 fldEnemyCheckMoveHold(fldEnemyMoveEntry_tag *a0);
s64 fldEnemyCheckFindHold(fldEnemyEntryInfo_tag *a0);
s64 fldEnemyCheckFindTarget(gfdTask_tag *a0, fldEnemyFindUnit_tag *a1, _VmathVector3 *a2);
bool fldEnemyCheckInFindCone(s16 *a0, fldEnemyInActor_tag *a1, _VmathVector3 *a2, f32 a3);
bool fldAnyUnitFlagSet(gfdTask_tag *a1);
bool fldAnyUnitFlagPairSet(gfdTask_tag *a1);
char fldEnemyCheckPCAttackActionArea(gfdTask_tag *id);
void fldEnemyCollectNear(fldNearEnemyOwner_tag *a0);
s64 fldEnemyEncountSet(u64 a0, fldEmyLayout_tag *a1, u64 a2);
void fldLocalEnemyCullingCallback(s64 a1, fldEnemyUnit_tag *a1_, char a3);
bool fldEnemyCheckActionEnable(gfdTask_tag *a1, fldEnemyUnit_tag *a1_, s16 a3);
s64 fldEnemyStartAlertEffect(gfdTask_tag *a1, fldEnemyUnit_tag *a1_, u32 a3);
s64 fldSurpriseStartEffect(gfdTask_tag *a1);
s64 fldLocalClearSearchFlags(gfdTask_tag *a1);
s64 fldEnemyRollNoticeFlag(fldEnemyAlertMapTask_tag *a0, fldEmyState_tag *a1);
s64 fldLocalCheckAnyEnemyFlag(fldEnemyTable_tag *table);
s64 fldEnemyCheckSearchFlag(fldEnemyStatus_tag *a0);
void fldEnemyResetFlags(fldEnemyFlags_tag *a0);
s64 fldLocalUpdateAlert(gfdTask_tag *a1);
void fldLocalAlertEffUpdateColor(gfdTask_tag *a1);
s64 fldEmyMiscCheckSurprise(gfdTask_tag *a1, fldEmyMiscActor_tag *a1_);
void fldEmyClearStateFlag(s64 a0, fldEmyState_tag *a1);
s64 fldEnemyCheckAlertFlag(fldEnemyStatus_tag *a0);
s64 fldEnemySetPauseAll(gfdTask_tag *a1, char a1_);
void fldEmySetEffectTarget(fldEmyEffectTarget_tag *a0, char a1);
void fldEmyBaseShutdownDebugViewer(fldEmyBaseOwner_tag *a0);
s64 fldLocalGetLookupValue(fldLocalEnemyInfo_tag *a0);
gfdTask_tag *j_fldEmyFootStepCreate(gfdTask_tag *a0);
s64 fldTaskSetUnitSnd(gfdTask_tag *a0, u64 a1);
s64 j_fldEmyDeathSeStart(gfdTask_tag *a0);
s64 fldLocalFlagPositionUpdate(s64 a1, s64 a1_);
s64 fldLocalCheckDngEnterReady(gfdTask_tag *a0);
void fldPcColorSet(fldPcColor_tag *color, f32 fade);
s64 fldMainResrcSetAnimTrack(appResrcUnit_tag *a0, f32 a1);
f32 fldLocalSetUnitScale(fldListLocalNode_tag *a0, s64 a1);
s64 fldAreaKindGet(s64 areaId);
s64 fldEnemyResumeAllTask(gfdTask_tag *a1);
s64 fldEnemyResumeAll(s64 a1);
s64 fldBgLightSetup(gfdTask_tag *a0, fldBgLightRes_tag *res);
__n128 fldBgLightCopy(s64 a0, fldBgLightRes_tag *a1);
#ifdef __cplusplus
}
#endif

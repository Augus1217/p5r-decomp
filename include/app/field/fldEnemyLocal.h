#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x2E0.
typedef struct fldBgLightRes_tag
{
    s64 resHeader; ///< 0x0
    u8 unk8[720]; ///< 0x8
    s64 pLightData; ///< 0x2D8
} fldBgLightRes;
SIZE_ASSERT(fldBgLightRes, 736);
OFFSET_ASSERT(fldBgLightRes, resHeader, 0);
OFFSET_ASSERT(fldBgLightRes, unk8, 8);
OFFSET_ASSERT(fldBgLightRes, pLightData, 728);

/// Size 0x600.
typedef struct fldEmyEffectTarget_tag
{
    s64 pResrc; ///< 0x0
    u8 unk8[1512]; ///< 0x8
    s64 pItemArray; ///< 0x5F0
    u8 unk5f8[4]; ///< 0x5F8
    s16 flags; ///< 0x5FC
    u8 pad_5fe[2]; ///< 0x5FE
} fldEmyEffectTarget;
SIZE_ASSERT(fldEmyEffectTarget, 1536);
OFFSET_ASSERT(fldEmyEffectTarget, pResrc, 0);
OFFSET_ASSERT(fldEmyEffectTarget, unk8, 8);
OFFSET_ASSERT(fldEmyEffectTarget, pItemArray, 1520);
OFFSET_ASSERT(fldEmyEffectTarget, unk5f8, 1528);
OFFSET_ASSERT(fldEmyEffectTarget, flags, 1532);

/// Size 0x5FF.
typedef struct fldEmyMiscActor_tag
{
    u8 unk0[1532]; ///< 0x0
    u8 flags; ///< 0x5FC
    u8 unk5fe[2]; ///< 0x5FD
} fldEmyMiscActor;
SIZE_ASSERT(fldEmyMiscActor, 1535);
OFFSET_ASSERT(fldEmyMiscActor, unk0, 0);
OFFSET_ASSERT(fldEmyMiscActor, flags, 1532);
OFFSET_ASSERT(fldEmyMiscActor, unk5fe, 1533);

/// Size 0x600.
typedef struct fldEmyState_tag
{
    u8 unk0[1532]; ///< 0x0
    s16 flags; ///< 0x5FC
    u8 unk5fe[2]; ///< 0x5FE
} fldEmyState;
SIZE_ASSERT(fldEmyState, 1536);
OFFSET_ASSERT(fldEmyState, unk0, 0);
OFFSET_ASSERT(fldEmyState, flags, 1532);
OFFSET_ASSERT(fldEmyState, unk5fe, 1534);

/// Size 0x50.
typedef struct fldEnemyAlertMapTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pArea; ///< 0x48
} fldEnemyAlertMapTask;
SIZE_ASSERT(fldEnemyAlertMapTask, 80);
OFFSET_ASSERT(fldEnemyAlertMapTask, unk0, 0);
OFFSET_ASSERT(fldEnemyAlertMapTask, pArea, 72);

/// Size 0x600.
typedef struct fldEnemyAwareState_tag
{
    u8 unk0[1534]; ///< 0x0
    s16 awareFlags; ///< 0x5FE
} fldEnemyAwareState;
SIZE_ASSERT(fldEnemyAwareState, 1536);
OFFSET_ASSERT(fldEnemyAwareState, unk0, 0);
OFFSET_ASSERT(fldEnemyAwareState, awareFlags, 1534);

/// Size 0x600.
typedef struct fldEnemyEntryInfo_tag
{
    u8 unk0[1535]; ///< 0x0
    u8 flags; ///< 0x5FF
} fldEnemyEntryInfo;
SIZE_ASSERT(fldEnemyEntryInfo, 1536);
OFFSET_ASSERT(fldEnemyEntryInfo, unk0, 0);
OFFSET_ASSERT(fldEnemyEntryInfo, flags, 1535);

/// Size 0x6A0.
typedef struct fldEnemyFindUnit_tag
{
    u8 unk0[1533]; ///< 0x0
    u8 flags; ///< 0x5FD
    u8 unk5fe[1]; ///< 0x5FE
    u8 checkFlags; ///< 0x5FF
    u8 unk600[152]; ///< 0x600
    s64 pTypeInfo; ///< 0x698
} fldEnemyFindUnit;
SIZE_ASSERT(fldEnemyFindUnit, 1696);
OFFSET_ASSERT(fldEnemyFindUnit, unk0, 0);
OFFSET_ASSERT(fldEnemyFindUnit, flags, 1533);
OFFSET_ASSERT(fldEnemyFindUnit, unk5fe, 1534);
OFFSET_ASSERT(fldEnemyFindUnit, checkFlags, 1535);
OFFSET_ASSERT(fldEnemyFindUnit, unk600, 1536);
OFFSET_ASSERT(fldEnemyFindUnit, pTypeInfo, 1688);

/// Size 0x6A8.
typedef struct fldEnemyFlags_tag
{
    u8 unk0[1532]; ///< 0x0
    s16 flags; ///< 0x5FC
    u8 unk5fe[162]; ///< 0x5FE
    s64 pOwner; ///< 0x6A0
} fldEnemyFlags;
SIZE_ASSERT(fldEnemyFlags, 1704);
OFFSET_ASSERT(fldEnemyFlags, unk0, 0);
OFFSET_ASSERT(fldEnemyFlags, flags, 1532);
OFFSET_ASSERT(fldEnemyFlags, unk5fe, 1534);
OFFSET_ASSERT(fldEnemyFlags, pOwner, 1696);

/// Size 0x6A0.
typedef struct fldEnemyInActor_tag
{
    u8 unk0[1533]; ///< 0x0
    u8 flags; ///< 0x5FD
    u8 unk5fe[154]; ///< 0x5FE
    s64 pParam; ///< 0x698
} fldEnemyInActor;
SIZE_ASSERT(fldEnemyInActor, 1696);
OFFSET_ASSERT(fldEnemyInActor, unk0, 0);
OFFSET_ASSERT(fldEnemyInActor, flags, 1533);
OFFSET_ASSERT(fldEnemyInActor, unk5fe, 1534);
OFFSET_ASSERT(fldEnemyInActor, pParam, 1688);

/// Size 0x5FF.
typedef struct fldEnemyLostStatus_tag
{
    u8 unk0[1534]; ///< 0x0
    u8 flags; ///< 0x5FE
} fldEnemyLostStatus;
SIZE_ASSERT(fldEnemyLostStatus, 1535);
OFFSET_ASSERT(fldEnemyLostStatus, unk0, 0);
OFFSET_ASSERT(fldEnemyLostStatus, flags, 1534);

/// Size 0x600.
typedef struct fldEnemyMoveEntry_tag
{
    u8 unk0[1535]; ///< 0x0
    u8 flags; ///< 0x5FF
} fldEnemyMoveEntry;
SIZE_ASSERT(fldEnemyMoveEntry, 1536);
OFFSET_ASSERT(fldEnemyMoveEntry, unk0, 0);
OFFSET_ASSERT(fldEnemyMoveEntry, flags, 1535);

/// Size 0x600.
typedef struct fldEnemyStatus_tag
{
    u8 unk0[1532]; ///< 0x0
    u8 flags; ///< 0x5FC
    u8 unk5fd[3]; ///< 0x5FD
} fldEnemyStatus;
SIZE_ASSERT(fldEnemyStatus, 1536);
OFFSET_ASSERT(fldEnemyStatus, unk0, 0);
OFFSET_ASSERT(fldEnemyStatus, flags, 1532);
OFFSET_ASSERT(fldEnemyStatus, unk5fd, 1533);

/// Size 0xF4C0.
typedef struct fldEnemyTable_tag
{
    u8 unk0[37564]; ///< 0x0
    u8 spawnFlags; ///< 0x92BC
    u8 unk92bd[1791]; ///< 0x92BD
    u8 patrolFlags; ///< 0x99BC
    u8 unk99bd[1791]; ///< 0x99BD
    u8 chaseFlags; ///< 0xA0BC
    u8 unka0bd[1791]; ///< 0xA0BD
    u8 searchFlags; ///< 0xA7BC
    u8 unka7bd[1791]; ///< 0xA7BD
    u8 alertFlags; ///< 0xAEBC
    u8 unkaebd[1791]; ///< 0xAEBD
    u8 escapeFlags; ///< 0xB5BC
    u8 unkb5bd[1791]; ///< 0xB5BD
    u8 guardFlags; ///< 0xBCBC
    u8 unkbcbd[1791]; ///< 0xBCBD
    u8 sleepFlags; ///< 0xC3BC
    u8 unkc3bd[1791]; ///< 0xC3BD
    u8 stunFlags; ///< 0xCABC
    u8 unkcabd[1791]; ///< 0xCABD
    u8 dodgeFlags; ///< 0xD1BC
    u8 unkd1bd[1791]; ///< 0xD1BD
    u8 healFlags; ///< 0xD8BC
    u8 unkd8bd[1791]; ///< 0xD8BD
    u8 rushFlags; ///< 0xDFBC
    u8 unkdfbd[1791]; ///< 0xDFBD
    u8 lookFlags; ///< 0xE6BC
    u8 unke6bd[1791]; ///< 0xE6BD
    u8 wanderFlags; ///< 0xEDBC
    u8 unkedbd[1791]; ///< 0xEDBD
    u8 ambushFlags; ///< 0xF4BC
    u8 unkf4bd[3]; ///< 0xF4BD
} fldEnemyTable;
SIZE_ASSERT(fldEnemyTable, 62656);
OFFSET_ASSERT(fldEnemyTable, unk0, 0);
OFFSET_ASSERT(fldEnemyTable, spawnFlags, 37564);
OFFSET_ASSERT(fldEnemyTable, unk92bd, 37565);
OFFSET_ASSERT(fldEnemyTable, patrolFlags, 39356);
OFFSET_ASSERT(fldEnemyTable, unk99bd, 39357);
OFFSET_ASSERT(fldEnemyTable, chaseFlags, 41148);
OFFSET_ASSERT(fldEnemyTable, unka0bd, 41149);
OFFSET_ASSERT(fldEnemyTable, searchFlags, 42940);
OFFSET_ASSERT(fldEnemyTable, unka7bd, 42941);
OFFSET_ASSERT(fldEnemyTable, alertFlags, 44732);
OFFSET_ASSERT(fldEnemyTable, unkaebd, 44733);
OFFSET_ASSERT(fldEnemyTable, escapeFlags, 46524);
OFFSET_ASSERT(fldEnemyTable, unkb5bd, 46525);
OFFSET_ASSERT(fldEnemyTable, guardFlags, 48316);
OFFSET_ASSERT(fldEnemyTable, unkbcbd, 48317);
OFFSET_ASSERT(fldEnemyTable, sleepFlags, 50108);
OFFSET_ASSERT(fldEnemyTable, unkc3bd, 50109);
OFFSET_ASSERT(fldEnemyTable, stunFlags, 51900);
OFFSET_ASSERT(fldEnemyTable, unkcabd, 51901);
OFFSET_ASSERT(fldEnemyTable, dodgeFlags, 53692);
OFFSET_ASSERT(fldEnemyTable, unkd1bd, 53693);
OFFSET_ASSERT(fldEnemyTable, healFlags, 55484);
OFFSET_ASSERT(fldEnemyTable, unkd8bd, 55485);
OFFSET_ASSERT(fldEnemyTable, rushFlags, 57276);
OFFSET_ASSERT(fldEnemyTable, unkdfbd, 57277);
OFFSET_ASSERT(fldEnemyTable, lookFlags, 59068);
OFFSET_ASSERT(fldEnemyTable, unke6bd, 59069);
OFFSET_ASSERT(fldEnemyTable, wanderFlags, 60860);
OFFSET_ASSERT(fldEnemyTable, unkedbd, 60861);
OFFSET_ASSERT(fldEnemyTable, ambushFlags, 62652);
OFFSET_ASSERT(fldEnemyTable, unkf4bd, 62653);

/// Size 0x8.
typedef struct fldListLocalNode_tag
{
    s64 pNext; ///< 0x0
} fldListLocalNode;
SIZE_ASSERT(fldListLocalNode, 8);
OFFSET_ASSERT(fldListLocalNode, pNext, 0);

/// Size 0x6A0.
typedef struct fldLocalEnemyInfo_tag
{
    u8 unk0[1688]; ///< 0x0
    s64 pState; ///< 0x698
} fldLocalEnemyInfo;
SIZE_ASSERT(fldLocalEnemyInfo, 1696);
OFFSET_ASSERT(fldLocalEnemyInfo, unk0, 0);
OFFSET_ASSERT(fldLocalEnemyInfo, pState, 1688);

/// Size 0x50.
typedef struct fldNearEnemyOwner_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pScene; ///< 0x48
} fldNearEnemyOwner;
SIZE_ASSERT(fldNearEnemyOwner, 80);
OFFSET_ASSERT(fldNearEnemyOwner, unk0, 0);
OFFSET_ASSERT(fldNearEnemyOwner, pScene, 72);

/// Size 0x5FF.
typedef struct fldPCEnemyUnit_tag
{
    u8 unk0[1534]; ///< 0x0
    u8 flags; ///< 0x5FE
} fldPCEnemyUnit;
SIZE_ASSERT(fldPCEnemyUnit, 1535);
OFFSET_ASSERT(fldPCEnemyUnit, unk0, 0);
OFFSET_ASSERT(fldPCEnemyUnit, flags, 1534);

/// Size 0x30.
typedef struct fldPcColor_tag
{
    s32 baseR; ///< 0x0
    s32 baseG; ///< 0x4
    s32 baseB; ///< 0x8
    s32 baseA; ///< 0xC
    s32 subR; ///< 0x10
    s32 subG; ///< 0x14
    s32 subB; ///< 0x18
    s32 subA; ///< 0x1C
    s32 edgeR; ///< 0x20
    s32 edgeG; ///< 0x24
    s32 edgeB; ///< 0x28
    s32 edgeA; ///< 0x2C
} fldPcColor;
SIZE_ASSERT(fldPcColor, 48);
OFFSET_ASSERT(fldPcColor, baseR, 0);
OFFSET_ASSERT(fldPcColor, baseG, 4);
OFFSET_ASSERT(fldPcColor, baseB, 8);
OFFSET_ASSERT(fldPcColor, baseA, 12);
OFFSET_ASSERT(fldPcColor, subR, 16);
OFFSET_ASSERT(fldPcColor, subG, 20);
OFFSET_ASSERT(fldPcColor, subB, 24);
OFFSET_ASSERT(fldPcColor, subA, 28);
OFFSET_ASSERT(fldPcColor, edgeR, 32);
OFFSET_ASSERT(fldPcColor, edgeG, 36);
OFFSET_ASSERT(fldPcColor, edgeB, 40);
OFFSET_ASSERT(fldPcColor, edgeA, 44);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemyCheckEncount(s64 a1, s64 a1_);
s64 fldEnemyGetEncountTarget(gfdTask *a0);
s64 fldEnemyEncountStart(gfdTask *a0, u64 a1);
gfdTask *fldEnemyEncountCommandStart(gfdTask *id, void *pEmyInfo);
s64 fldEnemyClearEncountDisable(gfdTask *result);
s64 fldEnemyClearEncountCheck(gfdTask *result);
s64 fldLocalCheckSkipFlag(gfdTask *a1);
s64 fldLocalSetSkipFlag(gfdTask *result, char a1);
s64 fldEnemyCheckLostFlag(fldEnemyLostStatus *a0);
bool fldEnemyCheckAwareState(fldEnemyAwareState *a0);
s64 fldEnemyCheckLockFlag(fldPCEnemyUnit *a0);
s64 fldEnemyCheckMoveHold(fldEnemyMoveEntry *a0);
s64 fldEnemyCheckFindHold(fldEnemyEntryInfo *a0);
s64 fldEnemyCheckFindTarget(gfdTask *a0, fldEnemyFindUnit *a1, _VmathVector3 *a2);
bool fldEnemyCheckInFindCone(s16 *a0, fldEnemyInActor *a1, _VmathVector3 *a2, f32 a3);
bool fldAnyUnitFlagSet(gfdTask *a1);
bool fldAnyUnitFlagPairSet(gfdTask *a1);
char fldEnemyCheckPCAttackActionArea(gfdTask *id);
void fldEnemyCollectNear(fldNearEnemyOwner *a0);
s64 fldEnemyEncountSet(u64 a0, fldEmyLayout_t *a1, u64 a2);
void fldLocalEnemyCullingCallback(s64 a1, fldEnemyUnit *a1_, char a3);
bool fldEnemyCheckActionEnable(gfdTask *a1, fldEnemyUnit *a1_, s16 a3);
s64 fldEnemyStartAlertEffect(gfdTask *a1, fldEnemyUnit *a1_, u32 a3);
s64 fldSurpriseStartEffect(gfdTask *a1);
s64 fldLocalClearSearchFlags(gfdTask *a1);
s64 fldEnemyRollNoticeFlag(fldEnemyAlertMapTask *a0, fldEmyState *a1);
s64 fldLocalCheckAnyEnemyFlag(fldEnemyTable *table);
s64 fldEnemyCheckSearchFlag(fldEnemyStatus *a0);
void fldEnemyResetFlags(fldEnemyFlags *a0);
s64 fldLocalUpdateAlert(gfdTask *a1);
void fldLocalAlertEffUpdateColor(gfdTask *a1);
s64 fldEmyMiscCheckSurprise(gfdTask *a1, fldEmyMiscActor *a1_);
void fldEmyClearStateFlag(s64 a0, fldEmyState *a1);
s64 fldEnemyCheckAlertFlag(fldEnemyStatus *a0);
s64 fldEnemySetPauseAll(gfdTask *a1, char a1_);
void fldEmySetEffectTarget(fldEmyEffectTarget *a0, char a1);
void fldEmyBaseShutdownDebugViewer(fldEmyBaseOwner *a0);
s64 fldLocalGetLookupValue(fldLocalEnemyInfo *a0);
gfdTask *j_fldEmyFootStepCreate(gfdTask *a0);
s64 fldTaskSetUnitSnd(gfdTask *a0, u64 a1);
s64 j_fldEmyDeathSeStart(gfdTask *a0);
s64 fldLocalFlagPositionUpdate(s64 a1, s64 a1_);
s64 fldLocalCheckDngEnterReady(gfdTask *a0);
void fldPcColorSet(fldPcColor *color, f32 fade);
s64 fldMainResrcSetAnimTrack(appResrcUnit *a0, f32 a1);
f32 fldLocalSetUnitScale(fldListLocalNode *a0, s64 a1);
s64 fldAreaKindGet(s64 areaId);
s64 fldEnemyResumeAllTask(gfdTask *a1);
s64 fldEnemyResumeAll(s64 a1);
s64 fldBgLightSetup(gfdTask *a0, fldBgLightRes *res);
__n128 fldBgLightCopy(s64 a0, fldBgLightRes *a1);
#ifdef __cplusplus
}
#endif

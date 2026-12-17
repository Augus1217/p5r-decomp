#pragma once

#include "types.h"
#include "forward.h"

struct btlActionFlagsActionData_tag
{
    u8 unk0[40];
    btlActionFlagsRefNode_tag *pRefNode;
};
SIZE_ASSERT(btlActionFlagsActionData_tag, 48);
OFFSET_ASSERT(btlActionFlagsActionData_tag, unk0, 0);
OFFSET_ASSERT(btlActionFlagsActionData_tag, pRefNode, 40);

struct btlActionFlagsAction_tag
{
    u8 unk0[24];
    btlActionFlagsActionData_tag *pActionData;
};
SIZE_ASSERT(btlActionFlagsAction_tag, 32);
OFFSET_ASSERT(btlActionFlagsAction_tag, unk0, 0);
OFFSET_ASSERT(btlActionFlagsAction_tag, pActionData, 24);

struct btlActionFlagsRefNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionFlagsRefNode_tag, 16);
OFFSET_ASSERT(btlActionFlagsRefNode_tag, unk0, 0);
OFFSET_ASSERT(btlActionFlagsRefNode_tag, pNext, 8);

struct btlBossCameraUnit_tag
{
    u8 unk0[56];
    s64 pLink;
    s64 pMatrix;
    u8 unk48[144];
    s64 pSmartLink;
    s64 pOwner;
    u8 unke8[404];
    s32 encountId;
    u8 unk280[176];
    s64 pSmartPtrLink;
    s64 pCamEndSeq;
};
SIZE_ASSERT(btlBossCameraUnit_tag, 832);
OFFSET_ASSERT(btlBossCameraUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossCameraUnit_tag, pLink, 56);
OFFSET_ASSERT(btlBossCameraUnit_tag, pMatrix, 64);
OFFSET_ASSERT(btlBossCameraUnit_tag, unk48, 72);
OFFSET_ASSERT(btlBossCameraUnit_tag, pSmartLink, 216);
OFFSET_ASSERT(btlBossCameraUnit_tag, pOwner, 224);
OFFSET_ASSERT(btlBossCameraUnit_tag, unke8, 232);
OFFSET_ASSERT(btlBossCameraUnit_tag, encountId, 636);
OFFSET_ASSERT(btlBossCameraUnit_tag, unk280, 640);
OFFSET_ASSERT(btlBossCameraUnit_tag, pSmartPtrLink, 816);
OFFSET_ASSERT(btlBossCameraUnit_tag, pCamEndSeq, 824);

struct btlBossPackageMovable_tag
{
    u8 unk0[636];
    s32 encountId;
};
SIZE_ASSERT(btlBossPackageMovable_tag, 640);
OFFSET_ASSERT(btlBossPackageMovable_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageMovable_tag, encountId, 636);

struct btlBossPackageResult_tag
{
    u8 unk0[636];
    s32 encountId;
};
SIZE_ASSERT(btlBossPackageResult_tag, 640);
OFFSET_ASSERT(btlBossPackageResult_tag, unk0, 0);
OFFSET_ASSERT(btlBossPackageResult_tag, encountId, 636);

struct btlEnemyCylinderNode_tag
{
    u8 unk0[328];
    s64 pMesh;
};
SIZE_ASSERT(btlEnemyCylinderNode_tag, 336);
OFFSET_ASSERT(btlEnemyCylinderNode_tag, unk0, 0);
OFFSET_ASSERT(btlEnemyCylinderNode_tag, pMesh, 328);

struct btlEnemyCylinderPosRefNode_tag
{
    u8 unk0[8];
    s64 pOwner;
};
SIZE_ASSERT(btlEnemyCylinderPosRefNode_tag, 16);
OFFSET_ASSERT(btlEnemyCylinderPosRefNode_tag, unk0, 0);
OFFSET_ASSERT(btlEnemyCylinderPosRefNode_tag, pOwner, 8);

struct btlEnemyCylinderRefNode_tag
{
    u8 unk0[8];
    s64 pOwner;
};
SIZE_ASSERT(btlEnemyCylinderRefNode_tag, 16);
OFFSET_ASSERT(btlEnemyCylinderRefNode_tag, unk0, 0);
OFFSET_ASSERT(btlEnemyCylinderRefNode_tag, pOwner, 8);

struct btlEnemyCylinderUnit_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    btlEnemyCylinderRefNode_tag *pRefNode;
    btlEnemyCylinderNode_tag *pNode;
    u8 unk38[16];
    btlEnemyCylinderPosRefNode_tag *pPosRefNode;
    s64 pObject;
    u8 unk58[104];
    s64 pWork;
    s32 workId;
    u8 unkcc[4];
    s64 pLink;
    s32 linkId;
    u8 pad_dc[4];
};
SIZE_ASSERT(btlEnemyCylinderUnit_tag, 224);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, unk0, 0);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, pUnit, 8);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, unk10, 16);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, pRefNode, 40);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, pNode, 48);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, unk38, 56);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, pPosRefNode, 72);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, pObject, 80);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, unk58, 88);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, pWork, 192);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, workId, 200);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, unkcc, 204);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, pLink, 208);
OFFSET_ASSERT(btlEnemyCylinderUnit_tag, linkId, 216);

struct btlResultActionData_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlResultActionData_tag, 16);
OFFSET_ASSERT(btlResultActionData_tag, unk0, 0);
OFFSET_ASSERT(btlResultActionData_tag, pUnit, 8);

struct btlResultAction_tag
{
    u8 unk0[24];
    btlResultActionData_tag *pActionData;
};
SIZE_ASSERT(btlResultAction_tag, 32);
OFFSET_ASSERT(btlResultAction_tag, unk0, 0);
OFFSET_ASSERT(btlResultAction_tag, pActionData, 24);

struct btlShotTimingActionData_tag
{
    u8 unk0[40];
    btlShotTimingRefNode_tag *pRefNode;
    u8 unk30[64];
    btlShotTimingParam_tag *unk70;
};
SIZE_ASSERT(btlShotTimingActionData_tag, 120);
OFFSET_ASSERT(btlShotTimingActionData_tag, unk0, 0);
OFFSET_ASSERT(btlShotTimingActionData_tag, pRefNode, 40);
OFFSET_ASSERT(btlShotTimingActionData_tag, unk30, 48);
OFFSET_ASSERT(btlShotTimingActionData_tag, unk70, 112);

struct btlShotTimingAction_tag
{
    u8 unk0[24];
    btlShotTimingActionData_tag *pActionData;
};
SIZE_ASSERT(btlShotTimingAction_tag, 32);
OFFSET_ASSERT(btlShotTimingAction_tag, unk0, 0);
OFFSET_ASSERT(btlShotTimingAction_tag, pActionData, 24);

struct btlShotTimingParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlShotTimingParam_tag, 16);
OFFSET_ASSERT(btlShotTimingParam_tag, unk0, 0);
OFFSET_ASSERT(btlShotTimingParam_tag, unk8, 8);

struct btlShotTimingRefNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlShotTimingRefNode_tag, 16);
OFFSET_ASSERT(btlShotTimingRefNode_tag, unk0, 0);
OFFSET_ASSERT(btlShotTimingRefNode_tag, unk8, 8);

struct btlSkillEfficacyActionData_tag
{
    u8 unk0[80];
    btlSkillEfficacyActionLink_tag *unk50;
};
SIZE_ASSERT(btlSkillEfficacyActionData_tag, 88);
OFFSET_ASSERT(btlSkillEfficacyActionData_tag, unk0, 0);
OFFSET_ASSERT(btlSkillEfficacyActionData_tag, unk50, 80);

struct btlSkillEfficacyActionLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlSkillEfficacyActionLink_tag, 16);
OFFSET_ASSERT(btlSkillEfficacyActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlSkillEfficacyActionLink_tag, unk8, 8);

struct btlSkillEfficacyAction_tag
{
    u8 unk0[24];
    btlSkillEfficacyActionData_tag *pActionData;
};
SIZE_ASSERT(btlSkillEfficacyAction_tag, 32);
OFFSET_ASSERT(btlSkillEfficacyAction_tag, unk0, 0);
OFFSET_ASSERT(btlSkillEfficacyAction_tag, pActionData, 24);

struct btlSkillEfficacyRefNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlSkillEfficacyRefNode_tag, 16);
OFFSET_ASSERT(btlSkillEfficacyRefNode_tag, unk0, 0);
OFFSET_ASSERT(btlSkillEfficacyRefNode_tag, unk8, 8);

struct btlSkillEfficacyTargetData_tag
{
    u8 unk0[40];
    btlSkillEfficacyRefNode_tag *pRefNode;
};
SIZE_ASSERT(btlSkillEfficacyTargetData_tag, 48);
OFFSET_ASSERT(btlSkillEfficacyTargetData_tag, unk0, 0);
OFFSET_ASSERT(btlSkillEfficacyTargetData_tag, pRefNode, 40);

struct btlSkillEfficacyTarget_tag
{
    u8 unk0[24];
    btlSkillEfficacyTargetData_tag *pActionData;
};
SIZE_ASSERT(btlSkillEfficacyTarget_tag, 32);
OFFSET_ASSERT(btlSkillEfficacyTarget_tag, unk0, 0);
OFFSET_ASSERT(btlSkillEfficacyTarget_tag, pActionData, 24);

struct btlSkillExtAnimActionData_tag
{
    u8 unk0[40];
    btlSkillExtAnimRefNode_tag *pRefNode;
    u8 unk30[64];
    btlSkillExtAnimParam_tag *unk70;
};
SIZE_ASSERT(btlSkillExtAnimActionData_tag, 120);
OFFSET_ASSERT(btlSkillExtAnimActionData_tag, unk0, 0);
OFFSET_ASSERT(btlSkillExtAnimActionData_tag, pRefNode, 40);
OFFSET_ASSERT(btlSkillExtAnimActionData_tag, unk30, 48);
OFFSET_ASSERT(btlSkillExtAnimActionData_tag, unk70, 112);

struct btlSkillExtAnimAction_tag
{
    u8 unk0[24];
    btlSkillExtAnimActionData_tag *pActionData;
};
SIZE_ASSERT(btlSkillExtAnimAction_tag, 32);
OFFSET_ASSERT(btlSkillExtAnimAction_tag, unk0, 0);
OFFSET_ASSERT(btlSkillExtAnimAction_tag, pActionData, 24);

struct btlSkillExtAnimParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlSkillExtAnimParam_tag, 16);
OFFSET_ASSERT(btlSkillExtAnimParam_tag, unk0, 0);
OFFSET_ASSERT(btlSkillExtAnimParam_tag, unk8, 8);

struct btlSkillExtAnimRefNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlSkillExtAnimRefNode_tag, 16);
OFFSET_ASSERT(btlSkillExtAnimRefNode_tag, unk0, 0);
OFFSET_ASSERT(btlSkillExtAnimRefNode_tag, unk8, 8);

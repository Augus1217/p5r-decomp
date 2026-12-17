#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct btlActionFlagsActionData_tag
{
    btlSmartPointerNode *pNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlActionFlagsRefNode *pRefNode; ///< 0x28
} btlActionFlagsActionData;
SIZE_ASSERT(btlActionFlagsActionData, 48);
OFFSET_ASSERT(btlActionFlagsActionData, pNode, 0);
OFFSET_ASSERT(btlActionFlagsActionData, unk8, 8);
OFFSET_ASSERT(btlActionFlagsActionData, pRefNode, 40);

/// Size 0x20.
typedef struct btlActionFlagsAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionFlagsActionData *pActionData; ///< 0x18
} btlActionFlagsAction;
SIZE_ASSERT(btlActionFlagsAction, 32);
OFFSET_ASSERT(btlActionFlagsAction, unk0, 0);
OFFSET_ASSERT(btlActionFlagsAction, pActionData, 24);

/// Size 0x10.
typedef struct btlActionFlagsRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionFlagsRefNode;
SIZE_ASSERT(btlActionFlagsRefNode, 16);
OFFSET_ASSERT(btlActionFlagsRefNode, unk0, 0);
OFFSET_ASSERT(btlActionFlagsRefNode, pNext, 8);

/// Size 0x340.
typedef struct btlBossCameraUnit_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pLink; ///< 0x38
    s64 pMatrix; ///< 0x40
    u8 unk48[144]; ///< 0x48
    s64 pSmartLink; ///< 0xD8
    s64 pOwner; ///< 0xE0
    u8 unke8[404]; ///< 0xE8
    s32 encountId; ///< 0x27C
    u8 unk280[44]; ///< 0x280
    f32 speed; ///< 0x2AC
    u8 unk2b0[128]; ///< 0x2B0
    s64 pSmartPtrLink; ///< 0x330
    s64 pCamEndSeq; ///< 0x338
} btlBossCameraUnit;
SIZE_ASSERT(btlBossCameraUnit, 832);
OFFSET_ASSERT(btlBossCameraUnit, unk0, 0);
OFFSET_ASSERT(btlBossCameraUnit, pLink, 56);
OFFSET_ASSERT(btlBossCameraUnit, pMatrix, 64);
OFFSET_ASSERT(btlBossCameraUnit, unk48, 72);
OFFSET_ASSERT(btlBossCameraUnit, pSmartLink, 216);
OFFSET_ASSERT(btlBossCameraUnit, pOwner, 224);
OFFSET_ASSERT(btlBossCameraUnit, unke8, 232);
OFFSET_ASSERT(btlBossCameraUnit, encountId, 636);
OFFSET_ASSERT(btlBossCameraUnit, unk280, 640);
OFFSET_ASSERT(btlBossCameraUnit, speed, 684);
OFFSET_ASSERT(btlBossCameraUnit, unk2b0, 688);
OFFSET_ASSERT(btlBossCameraUnit, pSmartPtrLink, 816);
OFFSET_ASSERT(btlBossCameraUnit, pCamEndSeq, 824);

/// Size 0x280.
typedef struct btlBossPackageMovable_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
} btlBossPackageMovable;
SIZE_ASSERT(btlBossPackageMovable, 640);
OFFSET_ASSERT(btlBossPackageMovable, unk0, 0);
OFFSET_ASSERT(btlBossPackageMovable, encountId, 636);

/// Size 0x280.
typedef struct btlBossPackageResult_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
} btlBossPackageResult;
SIZE_ASSERT(btlBossPackageResult, 640);
OFFSET_ASSERT(btlBossPackageResult, unk0, 0);
OFFSET_ASSERT(btlBossPackageResult, encountId, 636);

/// Size 0x150.
typedef struct btlEnemyCylinderNode_tag
{
    u8 unk0[328]; ///< 0x0
    s64 pMesh; ///< 0x148
} btlEnemyCylinderNode;
SIZE_ASSERT(btlEnemyCylinderNode, 336);
OFFSET_ASSERT(btlEnemyCylinderNode, unk0, 0);
OFFSET_ASSERT(btlEnemyCylinderNode, pMesh, 328);

/// Size 0x10.
typedef struct btlEnemyCylinderPosRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOwner; ///< 0x8
} btlEnemyCylinderPosRefNode;
SIZE_ASSERT(btlEnemyCylinderPosRefNode, 16);
OFFSET_ASSERT(btlEnemyCylinderPosRefNode, unk0, 0);
OFFSET_ASSERT(btlEnemyCylinderPosRefNode, pOwner, 8);

/// Size 0x10.
typedef struct btlEnemyCylinderRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOwner; ///< 0x8
} btlEnemyCylinderRefNode;
SIZE_ASSERT(btlEnemyCylinderRefNode, 16);
OFFSET_ASSERT(btlEnemyCylinderRefNode, unk0, 0);
OFFSET_ASSERT(btlEnemyCylinderRefNode, pOwner, 8);

/// Size 0xE0.
typedef struct btlEnemyCylinderUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlEnemyCylinderRefNode *pRefNode; ///< 0x28
    btlEnemyCylinderNode *pNode; ///< 0x30
    u8 unk38[16]; ///< 0x38
    btlEnemyCylinderPosRefNode *pPosRefNode; ///< 0x48
    s64 pObject; ///< 0x50
    u8 unk58[104]; ///< 0x58
    s64 pWork; ///< 0xC0
    s32 workId; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s64 pLink; ///< 0xD0
    s32 linkId; ///< 0xD8
    u8 pad_dc[4]; ///< 0xDC
} btlEnemyCylinderUnit;
SIZE_ASSERT(btlEnemyCylinderUnit, 224);
OFFSET_ASSERT(btlEnemyCylinderUnit, unk0, 0);
OFFSET_ASSERT(btlEnemyCylinderUnit, pUnit, 8);
OFFSET_ASSERT(btlEnemyCylinderUnit, unk10, 16);
OFFSET_ASSERT(btlEnemyCylinderUnit, pRefNode, 40);
OFFSET_ASSERT(btlEnemyCylinderUnit, pNode, 48);
OFFSET_ASSERT(btlEnemyCylinderUnit, unk38, 56);
OFFSET_ASSERT(btlEnemyCylinderUnit, pPosRefNode, 72);
OFFSET_ASSERT(btlEnemyCylinderUnit, pObject, 80);
OFFSET_ASSERT(btlEnemyCylinderUnit, unk58, 88);
OFFSET_ASSERT(btlEnemyCylinderUnit, pWork, 192);
OFFSET_ASSERT(btlEnemyCylinderUnit, workId, 200);
OFFSET_ASSERT(btlEnemyCylinderUnit, unkcc, 204);
OFFSET_ASSERT(btlEnemyCylinderUnit, pLink, 208);
OFFSET_ASSERT(btlEnemyCylinderUnit, linkId, 216);

/// Size 0x10.
typedef struct btlResultActionData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlResultActionData;
SIZE_ASSERT(btlResultActionData, 16);
OFFSET_ASSERT(btlResultActionData, unk0, 0);
OFFSET_ASSERT(btlResultActionData, pUnit, 8);

/// Size 0x20.
typedef struct btlResultAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlResultActionData *pActionData; ///< 0x18
} btlResultAction;
SIZE_ASSERT(btlResultAction, 32);
OFFSET_ASSERT(btlResultAction, unk0, 0);
OFFSET_ASSERT(btlResultAction, pActionData, 24);

/// Size 0x78.
typedef struct btlShotTimingActionData_tag
{
    u8 unk0[40]; ///< 0x0
    btlShotTimingRefNode *pRefNode; ///< 0x28
    btlSmartPointerNode *pAnimation; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlShotTimingParam *unk70; ///< 0x70
} btlShotTimingActionData;
SIZE_ASSERT(btlShotTimingActionData, 120);
OFFSET_ASSERT(btlShotTimingActionData, unk0, 0);
OFFSET_ASSERT(btlShotTimingActionData, pRefNode, 40);
OFFSET_ASSERT(btlShotTimingActionData, pAnimation, 48);
OFFSET_ASSERT(btlShotTimingActionData, unk38, 56);
OFFSET_ASSERT(btlShotTimingActionData, unk70, 112);

/// Size 0x20.
typedef struct btlShotTimingAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlShotTimingActionData *pActionData; ///< 0x18
} btlShotTimingAction;
SIZE_ASSERT(btlShotTimingAction, 32);
OFFSET_ASSERT(btlShotTimingAction, unk0, 0);
OFFSET_ASSERT(btlShotTimingAction, pActionData, 24);

/// Size 0x10.
typedef struct btlShotTimingParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlShotTimingParam;
SIZE_ASSERT(btlShotTimingParam, 16);
OFFSET_ASSERT(btlShotTimingParam, unk0, 0);
OFFSET_ASSERT(btlShotTimingParam, unk8, 8);

/// Size 0x10.
typedef struct btlShotTimingRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlShotTimingRefNode;
SIZE_ASSERT(btlShotTimingRefNode, 16);
OFFSET_ASSERT(btlShotTimingRefNode, unk0, 0);
OFFSET_ASSERT(btlShotTimingRefNode, unk8, 8);

/// Size 0x58.
typedef struct btlSkillEfficacyActionData_tag
{
    u8 unk0[80]; ///< 0x0
    btlSkillEfficacyActionLink *unk50; ///< 0x50
} btlSkillEfficacyActionData;
SIZE_ASSERT(btlSkillEfficacyActionData, 88);
OFFSET_ASSERT(btlSkillEfficacyActionData, unk0, 0);
OFFSET_ASSERT(btlSkillEfficacyActionData, unk50, 80);

/// Size 0x10.
typedef struct btlSkillEfficacyActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlSkillEfficacyActionLink;
SIZE_ASSERT(btlSkillEfficacyActionLink, 16);
OFFSET_ASSERT(btlSkillEfficacyActionLink, unk0, 0);
OFFSET_ASSERT(btlSkillEfficacyActionLink, unk8, 8);

/// Size 0x20.
typedef struct btlSkillEfficacyAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlSkillEfficacyActionData *pActionData; ///< 0x18
} btlSkillEfficacyAction;
SIZE_ASSERT(btlSkillEfficacyAction, 32);
OFFSET_ASSERT(btlSkillEfficacyAction, unk0, 0);
OFFSET_ASSERT(btlSkillEfficacyAction, pActionData, 24);

/// Size 0x10.
typedef struct btlSkillEfficacyRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlSkillEfficacyRefNode;
SIZE_ASSERT(btlSkillEfficacyRefNode, 16);
OFFSET_ASSERT(btlSkillEfficacyRefNode, unk0, 0);
OFFSET_ASSERT(btlSkillEfficacyRefNode, unk8, 8);

/// Size 0x30.
typedef struct btlSkillEfficacyTargetData_tag
{
    btlSmartPointerNode *pNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlSkillEfficacyRefNode *pRefNode; ///< 0x28
} btlSkillEfficacyTargetData;
SIZE_ASSERT(btlSkillEfficacyTargetData, 48);
OFFSET_ASSERT(btlSkillEfficacyTargetData, pNode, 0);
OFFSET_ASSERT(btlSkillEfficacyTargetData, unk8, 8);
OFFSET_ASSERT(btlSkillEfficacyTargetData, pRefNode, 40);

/// Size 0x20.
typedef struct btlSkillEfficacyTarget_tag
{
    u8 unk0[24]; ///< 0x0
    btlSkillEfficacyTargetData *pActionData; ///< 0x18
} btlSkillEfficacyTarget;
SIZE_ASSERT(btlSkillEfficacyTarget, 32);
OFFSET_ASSERT(btlSkillEfficacyTarget, unk0, 0);
OFFSET_ASSERT(btlSkillEfficacyTarget, pActionData, 24);

/// Size 0x78.
typedef struct btlSkillExtAnimActionData_tag
{
    u8 unk0[40]; ///< 0x0
    btlSkillExtAnimRefNode *pRefNode; ///< 0x28
    datUnit **ppUnit; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlSkillExtAnimParam *unk70; ///< 0x70
} btlSkillExtAnimActionData;
SIZE_ASSERT(btlSkillExtAnimActionData, 120);
OFFSET_ASSERT(btlSkillExtAnimActionData, unk0, 0);
OFFSET_ASSERT(btlSkillExtAnimActionData, pRefNode, 40);
OFFSET_ASSERT(btlSkillExtAnimActionData, ppUnit, 48);
OFFSET_ASSERT(btlSkillExtAnimActionData, unk38, 56);
OFFSET_ASSERT(btlSkillExtAnimActionData, unk70, 112);

/// Size 0x20.
typedef struct btlSkillExtAnimAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlSkillExtAnimActionData *pActionData; ///< 0x18
} btlSkillExtAnimAction;
SIZE_ASSERT(btlSkillExtAnimAction, 32);
OFFSET_ASSERT(btlSkillExtAnimAction, unk0, 0);
OFFSET_ASSERT(btlSkillExtAnimAction, pActionData, 24);

/// Size 0x10.
typedef struct btlSkillExtAnimParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlSkillExtAnimParam;
SIZE_ASSERT(btlSkillExtAnimParam, 16);
OFFSET_ASSERT(btlSkillExtAnimParam, unk0, 0);
OFFSET_ASSERT(btlSkillExtAnimParam, unk8, 8);

/// Size 0x10.
typedef struct btlSkillExtAnimRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlSkillExtAnimRefNode;
SIZE_ASSERT(btlSkillExtAnimRefNode, 16);
OFFSET_ASSERT(btlSkillExtAnimRefNode, unk0, 0);
OFFSET_ASSERT(btlSkillExtAnimRefNode, unk8, 8);

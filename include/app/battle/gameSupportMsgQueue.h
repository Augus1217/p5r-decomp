#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct btlMsgActionParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlMsgActionParam;
SIZE_ASSERT(btlMsgActionParam, 16);
OFFSET_ASSERT(btlMsgActionParam, unk0, 0);
OFFSET_ASSERT(btlMsgActionParam, unk8, 8);

/// Size 0x8.
typedef struct btlMsgActionRef_tag
{
    btlMsgActionTargetData *unk0; ///< 0x0
} btlMsgActionRef;
SIZE_ASSERT(btlMsgActionRef, 8);
OFFSET_ASSERT(btlMsgActionRef, unk0, 0);

/// Size 0x68.
typedef struct btlMsgActionTargetData_tag
{
    u8 unk0[96]; ///< 0x0
    s64 unk60; ///< 0x60
} btlMsgActionTargetData;
SIZE_ASSERT(btlMsgActionTargetData, 104);
OFFSET_ASSERT(btlMsgActionTargetData, unk0, 0);
OFFSET_ASSERT(btlMsgActionTargetData, unk60, 96);

/// Size 0x30.
typedef struct btlMsgAction_tag
{
    u8 unk0[32]; ///< 0x0
    btlMsgActionParam *unk20; ///< 0x20
    btlMsgActionRef *unk28; ///< 0x28
} btlMsgAction;
SIZE_ASSERT(btlMsgAction, 48);
OFFSET_ASSERT(btlMsgAction, unk0, 0);
OFFSET_ASSERT(btlMsgAction, unk20, 32);
OFFSET_ASSERT(btlMsgAction, unk28, 40);

/// Size 0x14.
typedef union btlSupportMsgPayload_tag
{
    u8 b[20]; ///< 0x0
    s32 w[5]; ///< 0x0
} btlSupportMsgPayload;
SIZE_ASSERT(btlSupportMsgPayload, 20);
OFFSET_ASSERT(btlSupportMsgPayload, b, 0);
OFFSET_ASSERT(btlSupportMsgPayload, w, 0);

/// Size 0x138.
typedef struct gameSupportMsgActionList_tag
{
    u8 unk0[304]; ///< 0x0
    btlMsgAction *pActionList; ///< 0x130
} gameSupportMsgActionList;
SIZE_ASSERT(gameSupportMsgActionList, 312);
OFFSET_ASSERT(gameSupportMsgActionList, unk0, 0);
OFFSET_ASSERT(gameSupportMsgActionList, pActionList, 304);

/// Size 0x278.
typedef struct gameSupportMsgDuoNode_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
} gameSupportMsgDuoNode;
SIZE_ASSERT(gameSupportMsgDuoNode, 632);
OFFSET_ASSERT(gameSupportMsgDuoNode, unk0, 0);
OFFSET_ASSERT(gameSupportMsgDuoNode, stateFlags, 624);

/// Size 0x278.
typedef struct gameSupportMsgEnemyNode_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
} gameSupportMsgEnemyNode;
SIZE_ASSERT(gameSupportMsgEnemyNode, 632);
OFFSET_ASSERT(gameSupportMsgEnemyNode, unk0, 0);
OFFSET_ASSERT(gameSupportMsgEnemyNode, stateFlags, 624);

/// Size 0x10.
typedef struct gameSupportMsgEnemyUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} gameSupportMsgEnemyUnit;
SIZE_ASSERT(gameSupportMsgEnemyUnit, 16);
OFFSET_ASSERT(gameSupportMsgEnemyUnit, unk0, 0);
OFFSET_ASSERT(gameSupportMsgEnemyUnit, pUnit, 8);

/// Size 0x278.
typedef struct gameSupportMsgOnceNodeTaskParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
} gameSupportMsgOnceNodeTaskParam;
SIZE_ASSERT(gameSupportMsgOnceNodeTaskParam, 632);
OFFSET_ASSERT(gameSupportMsgOnceNodeTaskParam, unk0, 0);
OFFSET_ASSERT(gameSupportMsgOnceNodeTaskParam, stateFlags, 624);

/// Size 0x278.
typedef struct gameSupportMsgPairNode_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
} gameSupportMsgPairNode;
SIZE_ASSERT(gameSupportMsgPairNode, 632);
OFFSET_ASSERT(gameSupportMsgPairNode, unk0, 0);
OFFSET_ASSERT(gameSupportMsgPairNode, stateFlags, 624);

class gameSupportMsgQueue
{
public:
    // layout unknown: no IDB struct
    void ApplyPackage(long a0, btl::Package *a1);
    s64 CreateMarkedAlt();
    void Nop();
    void AddEnemyNode(gameSupportMsgAddEnemyNodeArg *a0, gameSupportMsgAddEnemyNodeUnitArg *a1);
    s64 AddRandNode(gameSupportMsgAddRandNodeArg *a0);
    s64 AddUniqueNode();
    s64 AddModeNode(long a0, short a1);
    s64 AddPairNode(gameSupportMsgAddPairNodeArg *a0);
    s64 AddDuoNode(gameSupportMsgAddDuoNodeArg *a0);
    s64 AddOnceNode(gameSupportMsgAddOnceNodeArg *a0);
    s64 AddTripleNode(gameSupportMsgAddTripleNodeArg *a0);
    s64 NewNode();
    s64 SelectFormation(btl::Package *a0, datUnit *a1);
    s64 AddCoinNode();
    s64 RunActions(gameSupportMsgRunActionsArg *a0, unsigned int a1, long a2, btlAISelectAnchor *a3);
    s64 AddChoiceNode();
    s64 AddPickNode();
    s64 AddStepNode();
    s64 ResetAddNode();
    s64 ResetAddTripleNode();
    s64 ResetAddNodeSet();
    s64 ResetAddNodeKind();
    s64 PushSupportMsg833();
    s64 PushSupportMsg836();
    s64 PushSupportMsg839();
    s64 PushSupportMsg844();
    s64 PushSupportMsg846();
    s64 PushSupportMsg848();
};

/// Size 0x78.
typedef struct gameSupportMsgQueue_tag
{
    btlFieldProcExtra *pExtra; ///< 0x0
    s64 pListVtbl; ///< 0x8
    s64 pHead; ///< 0x10
    s64 pTail; ///< 0x18
    s32 nodeCount; ///< 0x20
    s16 index; ///< 0x24
    u8 unk26[2]; ///< 0x26
    s64 pCurrent; ///< 0x28
    s64 pPendingHead; ///< 0x30
    u8 unk38[16]; ///< 0x38
    s64 unk48; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 unk58; ///< 0x58
    s32 unk60; ///< 0x60
    btlSupportMsgPayload unk64; ///< 0x64
} gameSupportMsgQueue_t;
SIZE_ASSERT(gameSupportMsgQueue_t, 120);
OFFSET_ASSERT(gameSupportMsgQueue_t, pExtra, 0);
OFFSET_ASSERT(gameSupportMsgQueue_t, pListVtbl, 8);
OFFSET_ASSERT(gameSupportMsgQueue_t, pHead, 16);
OFFSET_ASSERT(gameSupportMsgQueue_t, pTail, 24);
OFFSET_ASSERT(gameSupportMsgQueue_t, nodeCount, 32);
OFFSET_ASSERT(gameSupportMsgQueue_t, index, 36);
OFFSET_ASSERT(gameSupportMsgQueue_t, unk26, 38);
OFFSET_ASSERT(gameSupportMsgQueue_t, pCurrent, 40);
OFFSET_ASSERT(gameSupportMsgQueue_t, pPendingHead, 48);
OFFSET_ASSERT(gameSupportMsgQueue_t, unk38, 56);
OFFSET_ASSERT(gameSupportMsgQueue_t, unk48, 72);
OFFSET_ASSERT(gameSupportMsgQueue_t, unk50, 80);
OFFSET_ASSERT(gameSupportMsgQueue_t, unk58, 88);
OFFSET_ASSERT(gameSupportMsgQueue_t, unk60, 96);
OFFSET_ASSERT(gameSupportMsgQueue_t, unk64, 100);

/// Size 0x278.
typedef struct gameSupportMsgRandNode_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
} gameSupportMsgRandNode;
SIZE_ASSERT(gameSupportMsgRandNode, 632);
OFFSET_ASSERT(gameSupportMsgRandNode, unk0, 0);
OFFSET_ASSERT(gameSupportMsgRandNode, stateFlags, 624);

/// Size 0x278.
typedef struct gameSupportMsgTripleNode_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
} gameSupportMsgTripleNode;
SIZE_ASSERT(gameSupportMsgTripleNode, 632);
OFFSET_ASSERT(gameSupportMsgTripleNode, unk0, 0);
OFFSET_ASSERT(gameSupportMsgTripleNode, stateFlags, 624);

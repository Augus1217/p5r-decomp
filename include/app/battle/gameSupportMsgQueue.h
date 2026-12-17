#pragma once

#include "types.h"
#include "forward.h"

struct btlMsgActionParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlMsgActionParam_tag, 16);
OFFSET_ASSERT(btlMsgActionParam_tag, unk0, 0);
OFFSET_ASSERT(btlMsgActionParam_tag, unk8, 8);

struct btlMsgActionRef_tag
{
    btlMsgActionTargetData_tag *unk0;
};
SIZE_ASSERT(btlMsgActionRef_tag, 8);
OFFSET_ASSERT(btlMsgActionRef_tag, unk0, 0);

struct btlMsgActionTargetData_tag
{
    u8 unk0[96];
    s64 unk60;
};
SIZE_ASSERT(btlMsgActionTargetData_tag, 104);
OFFSET_ASSERT(btlMsgActionTargetData_tag, unk0, 0);
OFFSET_ASSERT(btlMsgActionTargetData_tag, unk60, 96);

struct btlMsgAction_tag
{
    u8 unk0[32];
    btlMsgActionParam_tag *unk20;
    btlMsgActionRef_tag *unk28;
};
SIZE_ASSERT(btlMsgAction_tag, 48);
OFFSET_ASSERT(btlMsgAction_tag, unk0, 0);
OFFSET_ASSERT(btlMsgAction_tag, unk20, 32);
OFFSET_ASSERT(btlMsgAction_tag, unk28, 40);

union btlSupportMsgPayload_tag
{
    u8 b[20];
    s32 w[5];
};
SIZE_ASSERT(btlSupportMsgPayload_tag, 20);
OFFSET_ASSERT(btlSupportMsgPayload_tag, b, 0);
OFFSET_ASSERT(btlSupportMsgPayload_tag, w, 0);

struct gameSupportMsgActionList_tag
{
    u8 unk0[304];
    btlMsgAction_tag *pActionList;
};
SIZE_ASSERT(gameSupportMsgActionList_tag, 312);
OFFSET_ASSERT(gameSupportMsgActionList_tag, unk0, 0);
OFFSET_ASSERT(gameSupportMsgActionList_tag, pActionList, 304);

struct gameSupportMsgDuoNode_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 stateFlags;
};
SIZE_ASSERT(gameSupportMsgDuoNode_tag, 632);
OFFSET_ASSERT(gameSupportMsgDuoNode_tag, unk0, 0);
OFFSET_ASSERT(gameSupportMsgDuoNode_tag, stateFlags, 624);

struct gameSupportMsgEnemyNode_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 stateFlags;
};
SIZE_ASSERT(gameSupportMsgEnemyNode_tag, 632);
OFFSET_ASSERT(gameSupportMsgEnemyNode_tag, unk0, 0);
OFFSET_ASSERT(gameSupportMsgEnemyNode_tag, stateFlags, 624);

struct gameSupportMsgEnemyUnit_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(gameSupportMsgEnemyUnit_tag, 16);
OFFSET_ASSERT(gameSupportMsgEnemyUnit_tag, unk0, 0);
OFFSET_ASSERT(gameSupportMsgEnemyUnit_tag, pUnit, 8);

struct gameSupportMsgOnceNodeTaskParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 stateFlags;
};
SIZE_ASSERT(gameSupportMsgOnceNodeTaskParam_tag, 632);
OFFSET_ASSERT(gameSupportMsgOnceNodeTaskParam_tag, unk0, 0);
OFFSET_ASSERT(gameSupportMsgOnceNodeTaskParam_tag, stateFlags, 624);

struct gameSupportMsgPairNode_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 stateFlags;
};
SIZE_ASSERT(gameSupportMsgPairNode_tag, 632);
OFFSET_ASSERT(gameSupportMsgPairNode_tag, unk0, 0);
OFFSET_ASSERT(gameSupportMsgPairNode_tag, stateFlags, 624);

struct gameSupportMsgQueue
{
    // layout unknown: no IDB struct
    void ApplyPackage(long a0, btl_Package*a1);
    s64 CreateMarkedAlt();
    void Nop();
    void AddEnemyNode(gameSupportMsgAddEnemyNodeArg_tag*a0, gameSupportMsgAddEnemyNodeUnitArg_tag*a1);
    s64 AddRandNode(gameSupportMsgAddRandNodeArg_tag*a0);
    s64 AddUniqueNode();
    s64 AddModeNode(long a0, short a1);
    s64 AddPairNode(gameSupportMsgAddPairNodeArg_tag*a0);
    s64 AddDuoNode(gameSupportMsgAddDuoNodeArg_tag*a0);
    s64 AddOnceNode(gameSupportMsgAddOnceNodeArg_tag*a0);
    s64 AddTripleNode(gameSupportMsgAddTripleNodeArg_tag*a0);
    s64 NewNode();
    s64 SelectFormation(btl_Package*a0, datUnit_tag*a1);
    s64 AddCoinNode();
    s64 RunActions(gameSupportMsgRunActionsArg_tag*a0, unsigned int a1, long a2, btlAISelectAnchor_tag*a3);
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

struct gameSupportMsgQueue_tag
{
    btlFieldProcExtra_tag *pExtra;
    s64 pListVtbl;
    s64 pHead;
    s64 pTail;
    s32 nodeCount;
    u8 unk24[12];
    s64 pPendingHead;
    u8 unk38[16];
    s64 unk48;
    u8 unk50[8];
    s64 unk58;
    s32 unk60;
    btlSupportMsgPayload_tag unk64;
};
SIZE_ASSERT(gameSupportMsgQueue_tag, 120);
OFFSET_ASSERT(gameSupportMsgQueue_tag, pExtra, 0);
OFFSET_ASSERT(gameSupportMsgQueue_tag, pListVtbl, 8);
OFFSET_ASSERT(gameSupportMsgQueue_tag, pHead, 16);
OFFSET_ASSERT(gameSupportMsgQueue_tag, pTail, 24);
OFFSET_ASSERT(gameSupportMsgQueue_tag, nodeCount, 32);
OFFSET_ASSERT(gameSupportMsgQueue_tag, unk24, 36);
OFFSET_ASSERT(gameSupportMsgQueue_tag, pPendingHead, 48);
OFFSET_ASSERT(gameSupportMsgQueue_tag, unk38, 56);
OFFSET_ASSERT(gameSupportMsgQueue_tag, unk48, 72);
OFFSET_ASSERT(gameSupportMsgQueue_tag, unk50, 80);
OFFSET_ASSERT(gameSupportMsgQueue_tag, unk58, 88);
OFFSET_ASSERT(gameSupportMsgQueue_tag, unk60, 96);
OFFSET_ASSERT(gameSupportMsgQueue_tag, unk64, 100);

struct gameSupportMsgRandNode_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 stateFlags;
};
SIZE_ASSERT(gameSupportMsgRandNode_tag, 632);
OFFSET_ASSERT(gameSupportMsgRandNode_tag, unk0, 0);
OFFSET_ASSERT(gameSupportMsgRandNode_tag, stateFlags, 624);

struct gameSupportMsgTripleNode_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 stateFlags;
};
SIZE_ASSERT(gameSupportMsgTripleNode_tag, 632);
OFFSET_ASSERT(gameSupportMsgTripleNode_tag, unk0, 0);
OFFSET_ASSERT(gameSupportMsgTripleNode_tag, stateFlags, 624);

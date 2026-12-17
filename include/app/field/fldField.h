#pragma once

#include "types.h"
#include "forward.h"

struct btlFieldProcExtra_tag
{
    u8 unk0[648];
    s64 unk288;
    u8 unk290[104];
    s64 unk2f8;
};
SIZE_ASSERT(btlFieldProcExtra_tag, 768);
OFFSET_ASSERT(btlFieldProcExtra_tag, unk0, 0);
OFFSET_ASSERT(btlFieldProcExtra_tag, unk288, 648);
OFFSET_ASSERT(btlFieldProcExtra_tag, unk290, 656);
OFFSET_ASSERT(btlFieldProcExtra_tag, unk2f8, 760);

union btlFieldProcValue_tag
{
    u8 b[20];
    s32 w[5];
};
SIZE_ASSERT(btlFieldProcValue_tag, 20);
OFFSET_ASSERT(btlFieldProcValue_tag, b, 0);
OFFSET_ASSERT(btlFieldProcValue_tag, w, 0);

struct btlFieldProcOwner_tag
{
    btlFieldProcExtra_tag *pExtra;
    s64 procList;
    s64 pNode;
    s64 statePair;
    s32 unk20;
    u8 unk24[12];
    s64 pObjNode;
    u8 unk38[16];
    s64 unk48;
    u8 unk50[8];
    s64 unk58;
    s32 unk60;
    btlFieldProcValue_tag unk64;
};
SIZE_ASSERT(btlFieldProcOwner_tag, 120);
OFFSET_ASSERT(btlFieldProcOwner_tag, pExtra, 0);
OFFSET_ASSERT(btlFieldProcOwner_tag, procList, 8);
OFFSET_ASSERT(btlFieldProcOwner_tag, pNode, 16);
OFFSET_ASSERT(btlFieldProcOwner_tag, statePair, 24);
OFFSET_ASSERT(btlFieldProcOwner_tag, unk20, 32);
OFFSET_ASSERT(btlFieldProcOwner_tag, unk24, 36);
OFFSET_ASSERT(btlFieldProcOwner_tag, pObjNode, 48);
OFFSET_ASSERT(btlFieldProcOwner_tag, unk38, 56);
OFFSET_ASSERT(btlFieldProcOwner_tag, unk48, 72);
OFFSET_ASSERT(btlFieldProcOwner_tag, unk50, 80);
OFFSET_ASSERT(btlFieldProcOwner_tag, unk58, 88);
OFFSET_ASSERT(btlFieldProcOwner_tag, unk60, 96);
OFFSET_ASSERT(btlFieldProcOwner_tag, unk64, 100);

struct fldActionCtxExtEntry_tag
{
    u8 unk0[96];
    s64 unk60;
};
SIZE_ASSERT(fldActionCtxExtEntry_tag, 104);
OFFSET_ASSERT(fldActionCtxExtEntry_tag, unk0, 0);
OFFSET_ASSERT(fldActionCtxExtEntry_tag, unk60, 96);

struct fldActionCtxExtList_tag
{
    fldActionCtxExtEntry_tag *unk0;
};
SIZE_ASSERT(fldActionCtxExtList_tag, 8);
OFFSET_ASSERT(fldActionCtxExtList_tag, unk0, 0);

struct fldActionCtxExtSub_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(fldActionCtxExtSub_tag, 16);
OFFSET_ASSERT(fldActionCtxExtSub_tag, unk0, 0);
OFFSET_ASSERT(fldActionCtxExtSub_tag, unk8, 8);

struct fldActionCtxExt_tag
{
    u8 unk0[32];
    fldActionCtxExtSub_tag *unk20;
    fldActionCtxExtList_tag *unk28;
};
SIZE_ASSERT(fldActionCtxExt_tag, 48);
OFFSET_ASSERT(fldActionCtxExt_tag, unk0, 0);
OFFSET_ASSERT(fldActionCtxExt_tag, unk20, 32);
OFFSET_ASSERT(fldActionCtxExt_tag, unk28, 40);

struct fldActionCtx_tag
{
    u8 unk0[304];
    fldActionCtxExt_tag *pExt;
};
SIZE_ASSERT(fldActionCtx_tag, 312);
OFFSET_ASSERT(fldActionCtx_tag, unk0, 0);
OFFSET_ASSERT(fldActionCtx_tag, pExt, 304);

struct fldActionObjExt_tag
{
    u8 unk0[216];
    s64 fnGetNode;
};
SIZE_ASSERT(fldActionObjExt_tag, 224);
OFFSET_ASSERT(fldActionObjExt_tag, unk0, 0);
OFFSET_ASSERT(fldActionObjExt_tag, fnGetNode, 216);

struct fldActionObj_tag
{
    fldActionObjExt_tag *pExt;
};
SIZE_ASSERT(fldActionObj_tag, 8);
OFFSET_ASSERT(fldActionObj_tag, pExt, 0);

struct fldParticipant_tag
{
    u8 unk0[16];
    fldPendingLink_tag *pPendingLink;
    fldActionObj_tag *pActionObj;
};
SIZE_ASSERT(fldParticipant_tag, 32);
OFFSET_ASSERT(fldParticipant_tag, unk0, 0);
OFFSET_ASSERT(fldParticipant_tag, pPendingLink, 16);
OFFSET_ASSERT(fldParticipant_tag, pActionObj, 24);

struct fldPendingLink_tag
{
    u8 unk0[8];
    s64 pTarget;
};
SIZE_ASSERT(fldPendingLink_tag, 16);
OFFSET_ASSERT(fldPendingLink_tag, unk0, 0);
OFFSET_ASSERT(fldPendingLink_tag, pTarget, 8);

struct fldPhaseCtx_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldPhaseCtx_tag, 632);
OFFSET_ASSERT(fldPhaseCtx_tag, unk0, 0);
OFFSET_ASSERT(fldPhaseCtx_tag, unk26c, 624);

struct fldRouteCtx_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldRouteCtx_tag, 632);
OFFSET_ASSERT(fldRouteCtx_tag, unk0, 0);
OFFSET_ASSERT(fldRouteCtx_tag, unk26c, 624);

struct fldSpawnCtx_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldSpawnCtx_tag, 632);
OFFSET_ASSERT(fldSpawnCtx_tag, unk0, 0);
OFFSET_ASSERT(fldSpawnCtx_tag, unk26c, 624);

struct fldStepFieldCtx_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldStepFieldCtx_tag, 632);
OFFSET_ASSERT(fldStepFieldCtx_tag, unk0, 0);
OFFSET_ASSERT(fldStepFieldCtx_tag, unk26c, 624);

struct fldUnitRef_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(fldUnitRef_tag, 16);
OFFSET_ASSERT(fldUnitRef_tag, unk0, 0);
OFFSET_ASSERT(fldUnitRef_tag, pUnit, 8);

struct fldUpdateFieldCtx_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldUpdateFieldCtx_tag, 632);
OFFSET_ASSERT(fldUpdateFieldCtx_tag, unk0, 0);
OFFSET_ASSERT(fldUpdateFieldCtx_tag, unk26c, 624);

struct fldWaitCtx_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(fldWaitCtx_tag, 632);
OFFSET_ASSERT(fldWaitCtx_tag, unk0, 0);
OFFSET_ASSERT(fldWaitCtx_tag, unk26c, 624);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldFieldAddEnemyNode(btlFieldObjectGame *a0, fldUpdateFieldCtx_tag *a1, fldUnitRef_tag *a2);
s64 fldFieldAddRandNode(btlFieldObjectGame *a0, fldSpawnCtx_tag *a1);
s64 fldFieldAddUniqueNode(btlFieldObjectGame *a0);
s64 fldFieldAddModeNode(btlFieldProcOwner_tag *a0, s64 a1, s16 a2);
s64 fldFieldAddPairNode(btlFieldProcOwner_tag *a0, fldStepFieldCtx_tag *a1);
s64 fldFieldAddDuoNode(btlFieldProcOwner_tag *a0, fldPhaseCtx_tag *a1);
s64 fldFieldAddOnceNode(btlFieldObjectGame *a0, fldWaitCtx_tag *a1);
s64 fldFieldAddTripleNode(btlFieldProcOwner_tag *a0, fldRouteCtx_tag *a1);
s64 fldFieldNewNode(btlFieldObjectGame *a0);
s64 fldFieldSelectFormation(btlFieldObjectGame *a0, btl_Package *a1, datUnit_tag *a2);
s64 fldFieldAddCoinNode(btlFieldObjectGame *a0);
s64 fldFieldRunActions(btlFieldObjectGame *a0, fldActionCtx_tag *a1, u32 a2, s64 a3, fldParticipant_tag *a4);
s64 fldFieldAddChoiceNode(btlFieldObjectGame *a0);
s64 fldFieldAddPickNode(btlFieldObjectGame *a0);
s64 fldFieldAddStepNode(btlFieldProcOwner_tag *a0);
s64 fldFieldResetAddNode(btlFieldObjectGame *a0);
s64 fldFieldResetAddTripleNode(btlFieldObjectGame *a0);
s64 fldFieldResetAddNodeSet(btlFieldObjectGame *a0);
s64 fldFieldResetAddNodeKind(btlFieldObjectGame *a0);
#ifdef __cplusplus
}
#endif

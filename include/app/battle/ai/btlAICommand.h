#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

struct btlAICommandActionContextRef_tag
{
    u8 header[24];
    s64 pContext;
};
SIZE_ASSERT(btlAICommandActionContextRef_tag, 32);
OFFSET_ASSERT(btlAICommandActionContextRef_tag, header, 0);
OFFSET_ASSERT(btlAICommandActionContextRef_tag, pContext, 24);

struct btlAICommandActionFlagCtx_tag
{
    u8 unk0[8];
    s64 flags;
};
SIZE_ASSERT(btlAICommandActionFlagCtx_tag, 16);
OFFSET_ASSERT(btlAICommandActionFlagCtx_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandActionFlagCtx_tag, flags, 8);

struct btlAICommandActionFlagQuery_tag
{
    u8 head[24];
    btlAICommandActionFlagCtx_tag *pContext;
};
SIZE_ASSERT(btlAICommandActionFlagQuery_tag, 32);
OFFSET_ASSERT(btlAICommandActionFlagQuery_tag, head, 0);
OFFSET_ASSERT(btlAICommandActionFlagQuery_tag, pContext, 24);

struct btlAICommandActionLinkFirst_tag
{
    u8 header[8];
    s64 pPrev;
};
SIZE_ASSERT(btlAICommandActionLinkFirst_tag, 16);
OFFSET_ASSERT(btlAICommandActionLinkFirst_tag, header, 0);
OFFSET_ASSERT(btlAICommandActionLinkFirst_tag, pPrev, 8);

struct btlAICommandActionLinkLast_tag
{
    u8 header[8];
    s64 pUnit;
};
SIZE_ASSERT(btlAICommandActionLinkLast_tag, 16);
OFFSET_ASSERT(btlAICommandActionLinkLast_tag, header, 0);
OFFSET_ASSERT(btlAICommandActionLinkLast_tag, pUnit, 8);

struct btlAICommandActionLinkSupport_tag
{
    u8 header[8];
    s64 pPrev;
};
SIZE_ASSERT(btlAICommandActionLinkSupport_tag, 16);
OFFSET_ASSERT(btlAICommandActionLinkSupport_tag, header, 0);
OFFSET_ASSERT(btlAICommandActionLinkSupport_tag, pPrev, 8);

struct btlAICommandActionPtr_tag
{
    u8 header[16];
    btlAICommandPtrLink_tag *pNext;
    btlAICommandAction_tag *pAction;
};
SIZE_ASSERT(btlAICommandActionPtr_tag, 32);
OFFSET_ASSERT(btlAICommandActionPtr_tag, header, 0);
OFFSET_ASSERT(btlAICommandActionPtr_tag, pNext, 16);
OFFSET_ASSERT(btlAICommandActionPtr_tag, pAction, 24);

struct btlAICommandAction_tag
{
    u8 body[72];
    btlAICommandActionLinkSupport_tag *pSupportLink;
    btlAICommandBattleHolder_tag *pSupportTarget;
    virtual ~btlAICommandAction_tag();
};
SIZE_ASSERT(btlAICommandAction_tag, 96);
OFFSET_ASSERT(btlAICommandAction_tag, body, 8);
OFFSET_ASSERT(btlAICommandAction_tag, pSupportLink, 80);
OFFSET_ASSERT(btlAICommandAction_tag, pSupportTarget, 88);

struct btlAICommandAction_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAICommandAction_tag *);
};
SIZE_ASSERT(btlAICommandAction_tag_vtbl, 16);
OFFSET_ASSERT(btlAICommandAction_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAICommandAction_tag_vtbl, vf1, 8);

struct btlAICommandAffinityTarget_tag
{
    u8 unk0[24];
    btlAICommandData_tag *pCommandData;
};
SIZE_ASSERT(btlAICommandAffinityTarget_tag, 32);
OFFSET_ASSERT(btlAICommandAffinityTarget_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandAffinityTarget_tag, pCommandData, 24);

struct btlAICommandAiActorParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandAiActorParam_tag, 16);
OFFSET_ASSERT(btlAICommandAiActorParam_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandAiActorParam_tag, unk8, 8);

struct btlAICommandAiActorUid_tag
{
    u8 unk8[32];
    btlAICommandStreamEntry_tag *pEntry28;
    u8 state30[32];
    btlAICommandStackSlotUid_tag *pStack;
    btlAICommandUnstableUidState_tag *pState;
    virtual ~btlAICommandAiActorUid_tag();
};
SIZE_ASSERT(btlAICommandAiActorUid_tag, 96);
OFFSET_ASSERT(btlAICommandAiActorUid_tag, unk8, 8);
OFFSET_ASSERT(btlAICommandAiActorUid_tag, pEntry28, 40);
OFFSET_ASSERT(btlAICommandAiActorUid_tag, state30, 48);
OFFSET_ASSERT(btlAICommandAiActorUid_tag, pStack, 80);
OFFSET_ASSERT(btlAICommandAiActorUid_tag, pState, 88);

struct btlAICommandAiActorUid_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAICommandAiActorUid_tag *);
};
SIZE_ASSERT(btlAICommandAiActorUid_tag_vtbl, 16);
OFFSET_ASSERT(btlAICommandAiActorUid_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAICommandAiActorUid_tag_vtbl, vf1, 8);

struct btlAICommandAiActor_tag
{
    u8 unk8[32];
    btlAICommandAiActorParam_tag *pEntry28;
    u8 state30[32];
    btlAICommandStackSlot_tag *pStack;
    virtual ~btlAICommandAiActor_tag();
};
SIZE_ASSERT(btlAICommandAiActor_tag, 88);
OFFSET_ASSERT(btlAICommandAiActor_tag, unk8, 8);
OFFSET_ASSERT(btlAICommandAiActor_tag, pEntry28, 40);
OFFSET_ASSERT(btlAICommandAiActor_tag, state30, 48);
OFFSET_ASSERT(btlAICommandAiActor_tag, pStack, 80);

struct btlAICommandAiActorvtbl_tag
{
    void *vf0;
    void(*Release)(btlAICommandAiActor_tag *);
};
SIZE_ASSERT(btlAICommandAiActorvtbl_tag, 16);
OFFSET_ASSERT(btlAICommandAiActorvtbl_tag, vf0, 0);
OFFSET_ASSERT(btlAICommandAiActorvtbl_tag, Release, 8);

struct btlAICommandArg1BDDE4018t50_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandArg1BDDE4018t50_t, 16);
OFFSET_ASSERT(btlAICommandArg1BDDE4018t50_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BDDE4018t50_t, unk8, 8);

struct btlAICommandArg1BDDE4018t58_t
{
    u8 unk0[104];
    btlAICommandArg1BDDE4018t58t68_t *pChild;
};
SIZE_ASSERT(btlAICommandArg1BDDE4018t58_t, 112);
OFFSET_ASSERT(btlAICommandArg1BDDE4018t58_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BDDE4018t58_t, pChild, 104);

struct btlAICommandArg1BDDE4018t58t68_t
{
    u8 unk0[272];
    btlAICommandSourceParam_tag *pSourceParam;
};
SIZE_ASSERT(btlAICommandArg1BDDE4018t58t68_t, 280);
OFFSET_ASSERT(btlAICommandArg1BDDE4018t58t68_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BDDE4018t58t68_t, pSourceParam, 272);

struct btlAICommandArg1BE11C018t50_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandArg1BE11C018t50_t, 16);
OFFSET_ASSERT(btlAICommandArg1BE11C018t50_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BE11C018t50_t, unk8, 8);

struct btlAICommandArg1BE11C018t58_t
{
    u8 unk0[104];
    btlAICommandArg1BE11C018t58t68_t *unk68;
};
SIZE_ASSERT(btlAICommandArg1BE11C018t58_t, 112);
OFFSET_ASSERT(btlAICommandArg1BE11C018t58_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BE11C018t58_t, unk68, 104);

struct btlAICommandArg1BE11C018t58t68_t
{
    u8 unk0[304];
    btlAICommandChkHoumaSource_tag *unk130;
};
SIZE_ASSERT(btlAICommandArg1BE11C018t58t68_t, 312);
OFFSET_ASSERT(btlAICommandArg1BE11C018t58t68_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BE11C018t58t68_t, unk130, 304);

struct btlAICommandArg1BE518018t28_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandArg1BE518018t28_t, 16);
OFFSET_ASSERT(btlAICommandArg1BE518018t28_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BE518018t28_t, unk8, 8);

struct btlAICommandArg1BE518018t50_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandArg1BE518018t50_t, 16);
OFFSET_ASSERT(btlAICommandArg1BE518018t50_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BE518018t50_t, unk8, 8);

struct btlAICommandArg1BE518018t58_t
{
    u8 unk8[96];
    btlAICommandArg1BE518018t58t68_t *pChild;
    virtual ~btlAICommandArg1BE518018t58_t();
};
SIZE_ASSERT(btlAICommandArg1BE518018t58_t, 112);
OFFSET_ASSERT(btlAICommandArg1BE518018t58_t, unk8, 8);
OFFSET_ASSERT(btlAICommandArg1BE518018t58_t, pChild, 104);

struct btlAICommandArg1BE518018t58_t_vtbl
{
    void *vf0;
    void(*vf1)(btlAICommandArg1BE518018t58_t *);
};
SIZE_ASSERT(btlAICommandArg1BE518018t58_t_vtbl, 16);
OFFSET_ASSERT(btlAICommandArg1BE518018t58_t_vtbl, vf0, 0);
OFFSET_ASSERT(btlAICommandArg1BE518018t58_t_vtbl, vf1, 8);

struct btlAICommandArg1BE518018t58t68_t
{
    u8 unk0[304];
    btlAICommandFlow_tag *pFlow;
};
SIZE_ASSERT(btlAICommandArg1BE518018t58t68_t, 312);
OFFSET_ASSERT(btlAICommandArg1BE518018t58t68_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BE518018t58t68_t, pFlow, 304);

struct btlAICommandArg1BECC8018t28_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandArg1BECC8018t28_t, 16);
OFFSET_ASSERT(btlAICommandArg1BECC8018t28_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BECC8018t28_t, unk8, 8);

struct btlAICommandArg1C0F1808t20_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandArg1C0F1808t20_t, 16);
OFFSET_ASSERT(btlAICommandArg1C0F1808t20_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1C0F1808t20_t, unk8, 8);

struct btlAICommandArg1C2704018t28_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandArg1C2704018t28_t, 16);
OFFSET_ASSERT(btlAICommandArg1C2704018t28_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1C2704018t28_t, unk8, 8);

struct btlAICommandArg1C2704018t50_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandArg1C2704018t50_t, 16);
OFFSET_ASSERT(btlAICommandArg1C2704018t50_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1C2704018t50_t, unk8, 8);

struct btlAICommandAttrEqualCtx_tag
{
    u8 head[80];
    btlAICommandAttrEqualGuard_tag *pGuard;
    btlAICommandAttrEqualHolder_tag *pHolder;
};
SIZE_ASSERT(btlAICommandAttrEqualCtx_tag, 96);
OFFSET_ASSERT(btlAICommandAttrEqualCtx_tag, head, 0);
OFFSET_ASSERT(btlAICommandAttrEqualCtx_tag, pGuard, 80);
OFFSET_ASSERT(btlAICommandAttrEqualCtx_tag, pHolder, 88);

struct btlAICommandAttrEqualGuard_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandAttrEqualGuard_tag, 16);
OFFSET_ASSERT(btlAICommandAttrEqualGuard_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandAttrEqualGuard_tag, pLink, 8);

struct btlAICommandAttrEqualHolder_tag
{
    u8 pVtbl[104];
    btlAICommandAttrEqualState_tag *pState;
};
SIZE_ASSERT(btlAICommandAttrEqualHolder_tag, 112);
OFFSET_ASSERT(btlAICommandAttrEqualHolder_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandAttrEqualHolder_tag, pState, 104);

struct btlAICommandAttrEqualQuery_tag
{
    u8 head[24];
    btlAICommandAttrEqualCtx_tag *pContext;
};
SIZE_ASSERT(btlAICommandAttrEqualQuery_tag, 32);
OFFSET_ASSERT(btlAICommandAttrEqualQuery_tag, head, 0);
OFFSET_ASSERT(btlAICommandAttrEqualQuery_tag, pContext, 24);

struct btlAICommandAttrEqualState_tag
{
    u8 data[636];
    s32 attrId;
};
SIZE_ASSERT(btlAICommandAttrEqualState_tag, 640);
OFFSET_ASSERT(btlAICommandAttrEqualState_tag, data, 0);
OFFSET_ASSERT(btlAICommandAttrEqualState_tag, attrId, 636);

struct btlAICommandBadAnyCtx_tag
{
    u8 head[80];
    btlAICommandBadAnyGuard_tag *pGuard;
    btlAICommandBadAnyHolder_tag *pHolder;
};
SIZE_ASSERT(btlAICommandBadAnyCtx_tag, 96);
OFFSET_ASSERT(btlAICommandBadAnyCtx_tag, head, 0);
OFFSET_ASSERT(btlAICommandBadAnyCtx_tag, pGuard, 80);
OFFSET_ASSERT(btlAICommandBadAnyCtx_tag, pHolder, 88);

struct btlAICommandBadAnyGuard_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandBadAnyGuard_tag, 16);
OFFSET_ASSERT(btlAICommandBadAnyGuard_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandBadAnyGuard_tag, pLink, 8);

struct btlAICommandBadAnyHolder_tag
{
    u8 pVtbl[104];
    btlAICommandBadAnyState_tag *pState;
};
SIZE_ASSERT(btlAICommandBadAnyHolder_tag, 112);
OFFSET_ASSERT(btlAICommandBadAnyHolder_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandBadAnyHolder_tag, pState, 104);

struct btlAICommandBadAnyQuery_tag
{
    u8 head[24];
    btlAICommandBadAnyCtx_tag *pContext;
};
SIZE_ASSERT(btlAICommandBadAnyQuery_tag, 32);
OFFSET_ASSERT(btlAICommandBadAnyQuery_tag, head, 0);
OFFSET_ASSERT(btlAICommandBadAnyQuery_tag, pContext, 24);

struct btlAICommandBadAnyStateLeafRec_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandBadAnyStateLeafRec_tag, 16);
OFFSET_ASSERT(btlAICommandBadAnyStateLeafRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandBadAnyStateLeafRec_tag, unk8, 8);

struct btlAICommandBadAnyStateLinkRec_tag
{
    btlAICommandBadAnyStateLinkTargetRec_tag *unk0;
};
SIZE_ASSERT(btlAICommandBadAnyStateLinkRec_tag, 8);
OFFSET_ASSERT(btlAICommandBadAnyStateLinkRec_tag, unk0, 0);

struct btlAICommandBadAnyStateLinkTargetRec_tag
{
    u8 unk0[96];
    s64 unk60;
};
SIZE_ASSERT(btlAICommandBadAnyStateLinkTargetRec_tag, 104);
OFFSET_ASSERT(btlAICommandBadAnyStateLinkTargetRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandBadAnyStateLinkTargetRec_tag, unk60, 96);

struct btlAICommandBadAnyStateRec_tag
{
    u8 unk0[32];
    btlAICommandBadAnyStateLeafRec_tag *unk20;
    btlAICommandBadAnyStateLinkRec_tag *unk28;
};
SIZE_ASSERT(btlAICommandBadAnyStateRec_tag, 48);
OFFSET_ASSERT(btlAICommandBadAnyStateRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandBadAnyStateRec_tag, unk20, 32);
OFFSET_ASSERT(btlAICommandBadAnyStateRec_tag, unk28, 40);

struct btlAICommandBadAnyState_tag
{
    u8 data[304];
    btlAICommandBadAnyStateRec_tag *pActionList;
};
SIZE_ASSERT(btlAICommandBadAnyState_tag, 312);
OFFSET_ASSERT(btlAICommandBadAnyState_tag, data, 0);
OFFSET_ASSERT(btlAICommandBadAnyState_tag, pActionList, 304);

struct btlAICommandBadCheckBodyRec_tag
{
    u8 unk0[336];
    btlAICommandBadCheckBodyTableRec_tag *unk150;
};
SIZE_ASSERT(btlAICommandBadCheckBodyRec_tag, 344);
OFFSET_ASSERT(btlAICommandBadCheckBodyRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandBadCheckBodyRec_tag, unk150, 336);

struct btlAICommandBadCheckBodyTableLeafRec_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandBadCheckBodyTableLeafRec_tag, 16);
OFFSET_ASSERT(btlAICommandBadCheckBodyTableLeafRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandBadCheckBodyTableLeafRec_tag, unk8, 8);

struct btlAICommandBadCheckBodyTableRec_tag
{
    u8 unk0[32];
    btlAICommandBadCheckBodyTableLeafRec_tag *unk20;
};
SIZE_ASSERT(btlAICommandBadCheckBodyTableRec_tag, 40);
OFFSET_ASSERT(btlAICommandBadCheckBodyTableRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandBadCheckBodyTableRec_tag, unk20, 32);

struct btlAICommandBadCheckContextRef_tag
{
    u8 header[24];
    btlAICommandBadCheckContext_tag *pContext;
};
SIZE_ASSERT(btlAICommandBadCheckContextRef_tag, 32);
OFFSET_ASSERT(btlAICommandBadCheckContextRef_tag, header, 0);
OFFSET_ASSERT(btlAICommandBadCheckContextRef_tag, pContext, 24);

struct btlAICommandBadCheckContext_tag
{
    u8 header[40];
    btlAICommandRefLink_tag *pRefA;
    u8 refData[32];
    btlAICommandRefEntry_tag *pRefB;
    btlAICommandBadCheckRec_tag *pUnit;
};
SIZE_ASSERT(btlAICommandBadCheckContext_tag, 96);
OFFSET_ASSERT(btlAICommandBadCheckContext_tag, header, 0);
OFFSET_ASSERT(btlAICommandBadCheckContext_tag, pRefA, 40);
OFFSET_ASSERT(btlAICommandBadCheckContext_tag, refData, 48);
OFFSET_ASSERT(btlAICommandBadCheckContext_tag, pRefB, 80);
OFFSET_ASSERT(btlAICommandBadCheckContext_tag, pUnit, 88);

struct btlAICommandBadCheckRec_tag
{
    u8 unk0[104];
    btlAICommandBadCheckBodyRec_tag *unk68;
};
SIZE_ASSERT(btlAICommandBadCheckRec_tag, 112);
OFFSET_ASSERT(btlAICommandBadCheckRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandBadCheckRec_tag, unk68, 104);

struct btlAICommandBase_tag
{
    u8 unk8[32];
    btlAICommandArg1C2704018t28_t *pFirstArg;
    u8 unk30[32];
    btlAICommandArg1C2704018t50_t *pLastArg;
    virtual ~btlAICommandBase_tag();
};
SIZE_ASSERT(btlAICommandBase_tag, 88);
OFFSET_ASSERT(btlAICommandBase_tag, unk8, 8);
OFFSET_ASSERT(btlAICommandBase_tag, pFirstArg, 40);
OFFSET_ASSERT(btlAICommandBase_tag, unk30, 48);
OFFSET_ASSERT(btlAICommandBase_tag, pLastArg, 80);

struct btlAICommandBase_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAICommandBase_tag *);
};
SIZE_ASSERT(btlAICommandBase_tag_vtbl, 16);
OFFSET_ASSERT(btlAICommandBase_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAICommandBase_tag_vtbl, vf1, 8);

struct btlAICommandBattleHolder_tag
{
    btlAICommandHolderPrefixRec_tag *pVtbl;
    u8 unk8[16];
    btlAICommandHolderSuffixRec_tag *pListA;
    u8 unk20[24];
    btlAICommandHolderLinkRec_tag *pListB;
    btlAICommandHolderTreeRec_tag *pListC;
    u8 unk48[32];
    btlAICommandBattleState_tag *pState;
};
SIZE_ASSERT(btlAICommandBattleHolder_tag, 112);
OFFSET_ASSERT(btlAICommandBattleHolder_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandBattleHolder_tag, unk8, 8);
OFFSET_ASSERT(btlAICommandBattleHolder_tag, pListA, 24);
OFFSET_ASSERT(btlAICommandBattleHolder_tag, unk20, 32);
OFFSET_ASSERT(btlAICommandBattleHolder_tag, pListB, 56);
OFFSET_ASSERT(btlAICommandBattleHolder_tag, pListC, 64);
OFFSET_ASSERT(btlAICommandBattleHolder_tag, unk48, 72);
OFFSET_ASSERT(btlAICommandBattleHolder_tag, pState, 104);

struct btlAICommandBattleState_tag
{
    u8 data[336];
    btlAICommandHolderStateRec_tag *pActionList;
};
SIZE_ASSERT(btlAICommandBattleState_tag, 344);
OFFSET_ASSERT(btlAICommandBattleState_tag, data, 0);
OFFSET_ASSERT(btlAICommandBattleState_tag, pActionList, 336);

struct btlAICommandChkGunKillEnemyContext_tag
{
    u8 unk8[32];
    btlAICommandArg1BE518018t28_t *pUnitRef;
    u8 unk30[32];
    btlAICommandArg1BE518018t50_t *pSkillRef;
    btlAICommandArg1BE518018t58_t *pLinkRef;
    virtual ~btlAICommandChkGunKillEnemyContext_tag();
};
SIZE_ASSERT(btlAICommandChkGunKillEnemyContext_tag, 96);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyContext_tag, unk8, 8);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyContext_tag, pUnitRef, 40);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyContext_tag, unk30, 48);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyContext_tag, pSkillRef, 80);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyContext_tag, pLinkRef, 88);

struct btlAICommandChkGunKillEnemyContext_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAICommandChkGunKillEnemyContext_tag *);
};
SIZE_ASSERT(btlAICommandChkGunKillEnemyContext_tag_vtbl, 16);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyContext_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyContext_tag_vtbl, vf1, 8);

struct btlAICommandChkGunKillEnemyParam_tag
{
    u8 unk0[24];
    btlAICommandChkGunKillEnemyContext_tag *pContext;
};
SIZE_ASSERT(btlAICommandChkGunKillEnemyParam_tag, 32);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyParam_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyParam_tag, pContext, 24);

struct btlAICommandChkHoumaContext_tag
{
    u8 unk8[32];
    btlAICommandChkHoumaLinkPair_tag *unk28;
    u8 unk30[32];
    btlAICommandArg1BE11C018t50_t *pUnitRef;
    btlAICommandArg1BE11C018t58_t *pParticipant;
    virtual ~btlAICommandChkHoumaContext_tag();
};
SIZE_ASSERT(btlAICommandChkHoumaContext_tag, 96);
OFFSET_ASSERT(btlAICommandChkHoumaContext_tag, unk8, 8);
OFFSET_ASSERT(btlAICommandChkHoumaContext_tag, unk28, 40);
OFFSET_ASSERT(btlAICommandChkHoumaContext_tag, unk30, 48);
OFFSET_ASSERT(btlAICommandChkHoumaContext_tag, pUnitRef, 80);
OFFSET_ASSERT(btlAICommandChkHoumaContext_tag, pParticipant, 88);

struct btlAICommandChkHoumaContext_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAICommandChkHoumaContext_tag *);
};
SIZE_ASSERT(btlAICommandChkHoumaContext_tag_vtbl, 16);
OFFSET_ASSERT(btlAICommandChkHoumaContext_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAICommandChkHoumaContext_tag_vtbl, vf1, 8);

struct btlAICommandChkHoumaLinkPair_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandChkHoumaLinkPair_tag, 16);
OFFSET_ASSERT(btlAICommandChkHoumaLinkPair_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandChkHoumaLinkPair_tag, unk8, 8);

struct btlAICommandChkHoumaNewContext_tag
{
    u8 unk0[80];
    btlAICommandArg1BDDE4018t50_t *pUnitRef;
    btlAICommandArg1BDDE4018t58_t *pLinkRef;
};
SIZE_ASSERT(btlAICommandChkHoumaNewContext_tag, 96);
OFFSET_ASSERT(btlAICommandChkHoumaNewContext_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandChkHoumaNewContext_tag, pUnitRef, 80);
OFFSET_ASSERT(btlAICommandChkHoumaNewContext_tag, pLinkRef, 88);

struct btlAICommandChkHoumaNewParam_tag
{
    u8 unk0[24];
    btlAICommandChkHoumaNewContext_tag *pContext;
};
SIZE_ASSERT(btlAICommandChkHoumaNewParam_tag, 32);
OFFSET_ASSERT(btlAICommandChkHoumaNewParam_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandChkHoumaNewParam_tag, pContext, 24);

struct btlAICommandChkHoumaParam_tag
{
    u8 unk0[24];
    btlAICommandChkHoumaContext_tag *pContext;
};
SIZE_ASSERT(btlAICommandChkHoumaParam_tag, 32);
OFFSET_ASSERT(btlAICommandChkHoumaParam_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandChkHoumaParam_tag, pContext, 24);

struct btlAICommandChkHoumaSourceExt_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandChkHoumaSourceExt_tag, 16);
OFFSET_ASSERT(btlAICommandChkHoumaSourceExt_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandChkHoumaSourceExt_tag, unk8, 8);

struct btlAICommandChkHoumaSource_tag
{
    u8 unk0[32];
    btlAICommandChkHoumaSourceExt_tag *unk20;
};
SIZE_ASSERT(btlAICommandChkHoumaSource_tag, 40);
OFFSET_ASSERT(btlAICommandChkHoumaSource_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandChkHoumaSource_tag, unk20, 32);

struct btlAICommandChkSpAttackContext_tag
{
    btlAICommandChkSpAttackPayload_tag *pPayload;
    u8 unk8[32];
    btlAICommandArg1BECC8018t28_t *pUnitRef;
    u8 unk30[32];
    btlAICommandChkSpAttackHead_tag *unk50;
    btlAICommandChkSpAttackTail_tag *unk58;
};
SIZE_ASSERT(btlAICommandChkSpAttackContext_tag, 96);
OFFSET_ASSERT(btlAICommandChkSpAttackContext_tag, pPayload, 0);
OFFSET_ASSERT(btlAICommandChkSpAttackContext_tag, unk8, 8);
OFFSET_ASSERT(btlAICommandChkSpAttackContext_tag, pUnitRef, 40);
OFFSET_ASSERT(btlAICommandChkSpAttackContext_tag, unk30, 48);
OFFSET_ASSERT(btlAICommandChkSpAttackContext_tag, unk50, 80);
OFFSET_ASSERT(btlAICommandChkSpAttackContext_tag, unk58, 88);

struct btlAICommandChkSpAttackHead_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandChkSpAttackHead_tag, 16);
OFFSET_ASSERT(btlAICommandChkSpAttackHead_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandChkSpAttackHead_tag, unk8, 8);

struct btlAICommandChkSpAttackParam_tag
{
    u8 unk0[24];
    btlAICommandChkSpAttackContext_tag *pContext;
};
SIZE_ASSERT(btlAICommandChkSpAttackParam_tag, 32);
OFFSET_ASSERT(btlAICommandChkSpAttackParam_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandChkSpAttackParam_tag, pContext, 24);

struct btlAICommandChkSpAttackPayload_tag
{
    u8 unk0[200];
    s64 pFn;
};
SIZE_ASSERT(btlAICommandChkSpAttackPayload_tag, 208);
OFFSET_ASSERT(btlAICommandChkSpAttackPayload_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandChkSpAttackPayload_tag, pFn, 200);

struct btlAICommandChkSpAttackTail_tag
{
    u8 unk0[104];
    s64 unk68;
};
SIZE_ASSERT(btlAICommandChkSpAttackTail_tag, 112);
OFFSET_ASSERT(btlAICommandChkSpAttackTail_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandChkSpAttackTail_tag, unk68, 104);

struct btlAICommandCountLimitCtx_tag
{
    u8 head[80];
    btlAICommandCountLimitGuard_tag *pGuard;
    btlAICommandCountLimitHolder_tag *pHolder;
};
SIZE_ASSERT(btlAICommandCountLimitCtx_tag, 96);
OFFSET_ASSERT(btlAICommandCountLimitCtx_tag, head, 0);
OFFSET_ASSERT(btlAICommandCountLimitCtx_tag, pGuard, 80);
OFFSET_ASSERT(btlAICommandCountLimitCtx_tag, pHolder, 88);

struct btlAICommandCountLimitGuard_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandCountLimitGuard_tag, 16);
OFFSET_ASSERT(btlAICommandCountLimitGuard_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandCountLimitGuard_tag, pLink, 8);

struct btlAICommandCountLimitHolder_tag
{
    u8 pVtbl[104];
    btlAICommandCountLimitState_tag *pState;
};
SIZE_ASSERT(btlAICommandCountLimitHolder_tag, 112);
OFFSET_ASSERT(btlAICommandCountLimitHolder_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandCountLimitHolder_tag, pState, 104);

struct btlAICommandCountLimitQuery_tag
{
    u8 head[24];
    btlAICommandCountLimitCtx_tag *pContext;
};
SIZE_ASSERT(btlAICommandCountLimitQuery_tag, 32);
OFFSET_ASSERT(btlAICommandCountLimitQuery_tag, head, 0);
OFFSET_ASSERT(btlAICommandCountLimitQuery_tag, pContext, 24);

struct btlAICommandCountLimitState_tag
{
    u8 data[2636];
    s16 turnCount;
};
SIZE_ASSERT(btlAICommandCountLimitState_tag, 2638);
OFFSET_ASSERT(btlAICommandCountLimitState_tag, data, 0);
OFFSET_ASSERT(btlAICommandCountLimitState_tag, turnCount, 2636);

struct btlAICommandData_tag
{
    u8 pDataA[32];
    btlAICommandActionLinkFirst_tag *pListHead;
    btlAICommandActionLinkLast_tag *pOwner;
    u8 pNext[24];
    btlAICommandPayload_tag *pExtra;
    virtual ~btlAICommandData_tag();
};
SIZE_ASSERT(btlAICommandData_tag, 88);
OFFSET_ASSERT(btlAICommandData_tag, pDataA, 8);
OFFSET_ASSERT(btlAICommandData_tag, pListHead, 40);
OFFSET_ASSERT(btlAICommandData_tag, pOwner, 48);
OFFSET_ASSERT(btlAICommandData_tag, pNext, 56);
OFFSET_ASSERT(btlAICommandData_tag, pExtra, 80);

struct btlAICommandData_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAICommandData_tag *);
};
SIZE_ASSERT(btlAICommandData_tag_vtbl, 16);
OFFSET_ASSERT(btlAICommandData_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAICommandData_tag_vtbl, vf1, 8);

struct btlAICommandDeathMarchCtx_tag
{
    u8 unk8[32];
    btlAICommandDeathMarchGuardA_tag *pGuardA;
    u8 pUnitRef[32];
    btlAICommandDeathMarchGuardB_tag *pGuardB;
    btlAICommandDeathMarchHolder_tag *pHolder;
    virtual ~btlAICommandDeathMarchCtx_tag();
};
SIZE_ASSERT(btlAICommandDeathMarchCtx_tag, 96);
OFFSET_ASSERT(btlAICommandDeathMarchCtx_tag, unk8, 8);
OFFSET_ASSERT(btlAICommandDeathMarchCtx_tag, pGuardA, 40);
OFFSET_ASSERT(btlAICommandDeathMarchCtx_tag, pUnitRef, 48);
OFFSET_ASSERT(btlAICommandDeathMarchCtx_tag, pGuardB, 80);
OFFSET_ASSERT(btlAICommandDeathMarchCtx_tag, pHolder, 88);

struct btlAICommandDeathMarchCtx_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAICommandDeathMarchCtx_tag *);
};
SIZE_ASSERT(btlAICommandDeathMarchCtx_tag_vtbl, 16);
OFFSET_ASSERT(btlAICommandDeathMarchCtx_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAICommandDeathMarchCtx_tag_vtbl, vf1, 8);

struct btlAICommandDeathMarchGuardA_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandDeathMarchGuardA_tag, 16);
OFFSET_ASSERT(btlAICommandDeathMarchGuardA_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandDeathMarchGuardA_tag, pLink, 8);

struct btlAICommandDeathMarchGuardB_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandDeathMarchGuardB_tag, 16);
OFFSET_ASSERT(btlAICommandDeathMarchGuardB_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandDeathMarchGuardB_tag, pLink, 8);

struct btlAICommandDeathMarchHolder_tag
{
    u8 pVtbl[104];
    btlAICommandDeathMarchState_tag *pState;
};
SIZE_ASSERT(btlAICommandDeathMarchHolder_tag, 112);
OFFSET_ASSERT(btlAICommandDeathMarchHolder_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandDeathMarchHolder_tag, pState, 104);

struct btlAICommandDeathMarchQuery_tag
{
    u8 head[24];
    btlAICommandDeathMarchCtx_tag *pContext;
};
SIZE_ASSERT(btlAICommandDeathMarchQuery_tag, 32);
OFFSET_ASSERT(btlAICommandDeathMarchQuery_tag, head, 0);
OFFSET_ASSERT(btlAICommandDeathMarchQuery_tag, pContext, 24);

struct btlAICommandDeathMarchStateLeafRec_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandDeathMarchStateLeafRec_tag, 16);
OFFSET_ASSERT(btlAICommandDeathMarchStateLeafRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandDeathMarchStateLeafRec_tag, unk8, 8);

struct btlAICommandDeathMarchStateLinkRec_tag
{
    btlAICommandDeathMarchStateLinkTargetRec_tag *unk0;
};
SIZE_ASSERT(btlAICommandDeathMarchStateLinkRec_tag, 8);
OFFSET_ASSERT(btlAICommandDeathMarchStateLinkRec_tag, unk0, 0);

struct btlAICommandDeathMarchStateLinkTargetRec_tag
{
    u8 unk0[96];
    s64 unk60;
};
SIZE_ASSERT(btlAICommandDeathMarchStateLinkTargetRec_tag, 104);
OFFSET_ASSERT(btlAICommandDeathMarchStateLinkTargetRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandDeathMarchStateLinkTargetRec_tag, unk60, 96);

struct btlAICommandDeathMarchStateRec_tag
{
    u8 unk0[32];
    btlAICommandDeathMarchStateLeafRec_tag *unk20;
    btlAICommandDeathMarchStateLinkRec_tag *unk28;
};
SIZE_ASSERT(btlAICommandDeathMarchStateRec_tag, 48);
OFFSET_ASSERT(btlAICommandDeathMarchStateRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandDeathMarchStateRec_tag, unk20, 32);
OFFSET_ASSERT(btlAICommandDeathMarchStateRec_tag, unk28, 40);

struct btlAICommandDeathMarchState_tag
{
    u8 data[304];
    btlAICommandDeathMarchStateRec_tag *pActionList;
};
SIZE_ASSERT(btlAICommandDeathMarchState_tag, 312);
OFFSET_ASSERT(btlAICommandDeathMarchState_tag, data, 0);
OFFSET_ASSERT(btlAICommandDeathMarchState_tag, pActionList, 304);

struct btlAICommandDebugContextRef_tag
{
    u8 header[24];
    btlAICommandDebugContext_tag *pContext;
};
SIZE_ASSERT(btlAICommandDebugContextRef_tag, 32);
OFFSET_ASSERT(btlAICommandDebugContextRef_tag, header, 0);
OFFSET_ASSERT(btlAICommandDebugContextRef_tag, pContext, 24);

struct btlAICommandDebugContext_tag
{
    u8 header[72];
    btlAICommandRefNode_tag *pRefs;
    virtual ~btlAICommandDebugContext_tag();
};
SIZE_ASSERT(btlAICommandDebugContext_tag, 88);
OFFSET_ASSERT(btlAICommandDebugContext_tag, header, 8);
OFFSET_ASSERT(btlAICommandDebugContext_tag, pRefs, 80);

struct btlAICommandDebugContext_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAICommandDebugContext_tag *);
};
SIZE_ASSERT(btlAICommandDebugContext_tag_vtbl, 16);
OFFSET_ASSERT(btlAICommandDebugContext_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAICommandDebugContext_tag_vtbl, vf1, 8);

struct btlAICommandFlowBodySlotA_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandFlowBodySlotA_tag, 16);
OFFSET_ASSERT(btlAICommandFlowBodySlotA_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandFlowBodySlotA_tag, unk8, 8);

struct btlAICommandFlowBodySlotB_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandFlowBodySlotB_tag, 16);
OFFSET_ASSERT(btlAICommandFlowBodySlotB_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandFlowBodySlotB_tag, unk8, 8);

struct btlAICommandFlowBody_tag
{
    u8 unk0[40];
    btlAICommandFlowBodySlotA_tag *unk28;
    btlAICommandFlowBodySlotB_tag *unk30;
};
SIZE_ASSERT(btlAICommandFlowBody_tag, 56);
OFFSET_ASSERT(btlAICommandFlowBody_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandFlowBody_tag, unk28, 40);
OFFSET_ASSERT(btlAICommandFlowBody_tag, unk30, 48);

struct btlAICommandFlowHead_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandFlowHead_tag, 16);
OFFSET_ASSERT(btlAICommandFlowHead_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandFlowHead_tag, unk8, 8);

struct btlAICommandFlow_tag
{
    u8 unk0[32];
    btlAICommandFlowHead_tag *unk20;
    btlAICommandFlowBody_tag *unk28;
};
SIZE_ASSERT(btlAICommandFlow_tag, 48);
OFFSET_ASSERT(btlAICommandFlow_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandFlow_tag, unk20, 32);
OFFSET_ASSERT(btlAICommandFlow_tag, unk28, 40);

struct btlAICommandHolderLinkRec_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(btlAICommandHolderLinkRec_tag, 24);
OFFSET_ASSERT(btlAICommandHolderLinkRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderLinkRec_tag, unk10, 16);

struct btlAICommandHolderPrefixRec_tag
{
    u8 unk0[8];
    s64 pVtbl;
};
SIZE_ASSERT(btlAICommandHolderPrefixRec_tag, 16);
OFFSET_ASSERT(btlAICommandHolderPrefixRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderPrefixRec_tag, pVtbl, 8);

struct btlAICommandHolderStateLeafRec_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandHolderStateLeafRec_tag, 16);
OFFSET_ASSERT(btlAICommandHolderStateLeafRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderStateLeafRec_tag, unk8, 8);

struct btlAICommandHolderStateRec_tag
{
    u8 unk0[32];
    btlAICommandHolderStateLeafRec_tag *unk20;
};
SIZE_ASSERT(btlAICommandHolderStateRec_tag, 40);
OFFSET_ASSERT(btlAICommandHolderStateRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderStateRec_tag, unk20, 32);

struct btlAICommandHolderSuffixRec_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandHolderSuffixRec_tag, 16);
OFFSET_ASSERT(btlAICommandHolderSuffixRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderSuffixRec_tag, unk8, 8);

struct btlAICommandHolderTreeLeafRec_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandHolderTreeLeafRec_tag, 16);
OFFSET_ASSERT(btlAICommandHolderTreeLeafRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderTreeLeafRec_tag, unk8, 8);

struct btlAICommandHolderTreeNodeLeafRec_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandHolderTreeNodeLeafRec_tag, 16);
OFFSET_ASSERT(btlAICommandHolderTreeNodeLeafRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderTreeNodeLeafRec_tag, unk8, 8);

struct btlAICommandHolderTreeNodeRec_tag
{
    u8 unk0[40];
    btlAICommandHolderTreeNodeLeafRec_tag *unk28;
};
SIZE_ASSERT(btlAICommandHolderTreeNodeRec_tag, 48);
OFFSET_ASSERT(btlAICommandHolderTreeNodeRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderTreeNodeRec_tag, unk28, 40);

struct btlAICommandHolderTreeRec_tag
{
    u8 unk0[32];
    btlAICommandHolderTreeLeafRec_tag *unk20;
    btlAICommandHolderTreeNodeRec_tag *unk28;
};
SIZE_ASSERT(btlAICommandHolderTreeRec_tag, 48);
OFFSET_ASSERT(btlAICommandHolderTreeRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderTreeRec_tag, unk20, 32);
OFFSET_ASSERT(btlAICommandHolderTreeRec_tag, unk28, 40);

struct btlAICommandListHead_tag
{
    u8 unk0[16];
    s64 pHead;
    s64 pSlotList;
};
SIZE_ASSERT(btlAICommandListHead_tag, 32);
OFFSET_ASSERT(btlAICommandListHead_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandListHead_tag, pHead, 16);
OFFSET_ASSERT(btlAICommandListHead_tag, pSlotList, 24);

struct btlAICommandMyIdWork_tag
{
    u8 unk0[472];
    s32 uniqueId;
};
SIZE_ASSERT(btlAICommandMyIdWork_tag, 476);
OFFSET_ASSERT(btlAICommandMyIdWork_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandMyIdWork_tag, uniqueId, 472);

struct btlAICommandNotPhysicalCtx_tag
{
    u8 unk8[72];
    btlAICommandNotPhysicalGuard_tag *pGuard;
    btlAICommandNotPhysicalHolder_tag *pHolder;
    virtual ~btlAICommandNotPhysicalCtx_tag();
};
SIZE_ASSERT(btlAICommandNotPhysicalCtx_tag, 96);
OFFSET_ASSERT(btlAICommandNotPhysicalCtx_tag, unk8, 8);
OFFSET_ASSERT(btlAICommandNotPhysicalCtx_tag, pGuard, 80);
OFFSET_ASSERT(btlAICommandNotPhysicalCtx_tag, pHolder, 88);

struct btlAICommandNotPhysicalCtx_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAICommandNotPhysicalCtx_tag *);
};
SIZE_ASSERT(btlAICommandNotPhysicalCtx_tag_vtbl, 16);
OFFSET_ASSERT(btlAICommandNotPhysicalCtx_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAICommandNotPhysicalCtx_tag_vtbl, vf1, 8);

struct btlAICommandNotPhysicalGuard_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandNotPhysicalGuard_tag, 16);
OFFSET_ASSERT(btlAICommandNotPhysicalGuard_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandNotPhysicalGuard_tag, pLink, 8);

struct btlAICommandNotPhysicalHolder_tag
{
    u8 pVtbl[104];
    btlAICommandNotPhysicalState_tag *pState;
};
SIZE_ASSERT(btlAICommandNotPhysicalHolder_tag, 112);
OFFSET_ASSERT(btlAICommandNotPhysicalHolder_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandNotPhysicalHolder_tag, pState, 104);

struct btlAICommandNotPhysicalQuery_tag
{
    u8 head[24];
    btlAICommandNotPhysicalCtx_tag *pContext;
};
SIZE_ASSERT(btlAICommandNotPhysicalQuery_tag, 32);
OFFSET_ASSERT(btlAICommandNotPhysicalQuery_tag, head, 0);
OFFSET_ASSERT(btlAICommandNotPhysicalQuery_tag, pContext, 24);

struct btlAICommandNotPhysicalState_tag
{
    u8 data[636];
    s32 attrId;
};
SIZE_ASSERT(btlAICommandNotPhysicalState_tag, 640);
OFFSET_ASSERT(btlAICommandNotPhysicalState_tag, data, 0);
OFFSET_ASSERT(btlAICommandNotPhysicalState_tag, attrId, 636);

struct btlAICommandPayload_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandPayload_tag, 16);
OFFSET_ASSERT(btlAICommandPayload_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandPayload_tag, unk8, 8);

struct btlAICommandPtrLink_tag
{
    u8 header[8];
    s64 pPrev;
};
SIZE_ASSERT(btlAICommandPtrLink_tag, 16);
OFFSET_ASSERT(btlAICommandPtrLink_tag, header, 0);
OFFSET_ASSERT(btlAICommandPtrLink_tag, pPrev, 8);

struct btlAICommandRandArgData_tag
{
    u8 unk0[16];
    s64 value;
};
SIZE_ASSERT(btlAICommandRandArgData_tag, 24);
OFFSET_ASSERT(btlAICommandRandArgData_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandRandArgData_tag, value, 16);

struct btlAICommandRandTarget_tag
{
    u8 unk0[8];
    btlAICommandRandArgData_tag *pArgData;
    u8 unk10[8];
    s64 pContext;
};
SIZE_ASSERT(btlAICommandRandTarget_tag, 32);
OFFSET_ASSERT(btlAICommandRandTarget_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandRandTarget_tag, pArgData, 8);
OFFSET_ASSERT(btlAICommandRandTarget_tag, unk10, 16);
OFFSET_ASSERT(btlAICommandRandTarget_tag, pContext, 24);

struct btlAICommandRandomArg_tag
{
    u8 unk0[8];
    btlAICommandTargetRandomContext_tag *pContext;
    u8 unk10[8];
    s32 isAiRandom;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlAICommandRandomArg_tag, 32);
OFFSET_ASSERT(btlAICommandRandomArg_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandRandomArg_tag, pContext, 8);
OFFSET_ASSERT(btlAICommandRandomArg_tag, unk10, 16);
OFFSET_ASSERT(btlAICommandRandomArg_tag, isAiRandom, 24);

struct btlAICommandRefEntry_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlAICommandRefEntry_tag, 16);
OFFSET_ASSERT(btlAICommandRefEntry_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandRefEntry_tag, pNext, 8);

struct btlAICommandRefLink_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlAICommandRefLink_tag, 16);
OFFSET_ASSERT(btlAICommandRefLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandRefLink_tag, pNext, 8);

struct btlAICommandRefNode_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlAICommandRefNode_tag, 16);
OFFSET_ASSERT(btlAICommandRefNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandRefNode_tag, pNext, 8);

struct btlAICommandSourceExt_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandSourceExt_tag, 16);
OFFSET_ASSERT(btlAICommandSourceExt_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandSourceExt_tag, unk8, 8);

struct btlAICommandSourceParam_tag
{
    u8 unk0[32];
    btlAICommandSourceExt_tag *unk20;
    btlAICommandSourceTarget_tag *unk28;
};
SIZE_ASSERT(btlAICommandSourceParam_tag, 48);
OFFSET_ASSERT(btlAICommandSourceParam_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandSourceParam_tag, unk20, 32);
OFFSET_ASSERT(btlAICommandSourceParam_tag, unk28, 40);

struct btlAICommandSourceTargetExt_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandSourceTargetExt_tag, 16);
OFFSET_ASSERT(btlAICommandSourceTargetExt_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandSourceTargetExt_tag, unk8, 8);

struct btlAICommandSourceTargetListItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandSourceTargetListItem_tag, 16);
OFFSET_ASSERT(btlAICommandSourceTargetListItem_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandSourceTargetListItem_tag, unk8, 8);

struct btlAICommandSourceTargetList_tag
{
    btlAICommandSourceTargetListItem_tag *unk0;
    s64 unk8;
};
SIZE_ASSERT(btlAICommandSourceTargetList_tag, 16);
OFFSET_ASSERT(btlAICommandSourceTargetList_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandSourceTargetList_tag, unk8, 8);

struct btlAICommandSourceTarget_tag
{
    u8 unk0[40];
    btlAICommandSourceTargetExt_tag *unk28;
    btlAICommandSourceTargetList_tag *unk30;
};
SIZE_ASSERT(btlAICommandSourceTarget_tag, 56);
OFFSET_ASSERT(btlAICommandSourceTarget_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandSourceTarget_tag, unk28, 40);
OFFSET_ASSERT(btlAICommandSourceTarget_tag, unk30, 48);

struct btlAICommandStackSlotUid_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAICommandStackSlotUid_tag, 16);
OFFSET_ASSERT(btlAICommandStackSlotUid_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandStackSlotUid_tag, pNext, 8);

struct btlAICommandStackSlot_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAICommandStackSlot_tag, 16);
OFFSET_ASSERT(btlAICommandStackSlot_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandStackSlot_tag, pNext, 8);

struct btlAICommandStreamEntry_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAICommandStreamEntry_tag, 16);
OFFSET_ASSERT(btlAICommandStreamEntry_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandStreamEntry_tag, pNext, 8);

struct btlAICommandSupportCtx_tag
{
    u8 head[80];
    btlAICommandSupportGuard_tag *pGuard;
    btlAICommandSupportHolder_tag *pHolder;
};
SIZE_ASSERT(btlAICommandSupportCtx_tag, 96);
OFFSET_ASSERT(btlAICommandSupportCtx_tag, head, 0);
OFFSET_ASSERT(btlAICommandSupportCtx_tag, pGuard, 80);
OFFSET_ASSERT(btlAICommandSupportCtx_tag, pHolder, 88);

struct btlAICommandSupportGuard_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandSupportGuard_tag, 16);
OFFSET_ASSERT(btlAICommandSupportGuard_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandSupportGuard_tag, pLink, 8);

struct btlAICommandSupportHolder_tag
{
    u8 pVtbl[104];
    btlAICommandSupportState_tag *pState;
};
SIZE_ASSERT(btlAICommandSupportHolder_tag, 112);
OFFSET_ASSERT(btlAICommandSupportHolder_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandSupportHolder_tag, pState, 104);

struct btlAICommandSupportQuery_tag
{
    u8 head[24];
    btlAICommandSupportCtx_tag *pContext;
};
SIZE_ASSERT(btlAICommandSupportQuery_tag, 32);
OFFSET_ASSERT(btlAICommandSupportQuery_tag, head, 0);
OFFSET_ASSERT(btlAICommandSupportQuery_tag, pContext, 24);

struct btlAICommandSupportStateLeafRec_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandSupportStateLeafRec_tag, 16);
OFFSET_ASSERT(btlAICommandSupportStateLeafRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandSupportStateLeafRec_tag, unk8, 8);

struct btlAICommandSupportStateLinkRec_tag
{
    btlAICommandSupportStateLinkTargetRec_tag *unk0;
};
SIZE_ASSERT(btlAICommandSupportStateLinkRec_tag, 8);
OFFSET_ASSERT(btlAICommandSupportStateLinkRec_tag, unk0, 0);

struct btlAICommandSupportStateLinkTargetRec_tag
{
    u8 unk0[96];
    s64 unk60;
};
SIZE_ASSERT(btlAICommandSupportStateLinkTargetRec_tag, 104);
OFFSET_ASSERT(btlAICommandSupportStateLinkTargetRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandSupportStateLinkTargetRec_tag, unk60, 96);

struct btlAICommandSupportStateRec_tag
{
    u8 unk0[32];
    btlAICommandSupportStateLeafRec_tag *unk20;
    btlAICommandSupportStateLinkRec_tag *unk28;
};
SIZE_ASSERT(btlAICommandSupportStateRec_tag, 48);
OFFSET_ASSERT(btlAICommandSupportStateRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandSupportStateRec_tag, unk20, 32);
OFFSET_ASSERT(btlAICommandSupportStateRec_tag, unk28, 40);

struct btlAICommandSupportState_tag
{
    u8 data[304];
    btlAICommandSupportStateRec_tag *pActionList;
};
SIZE_ASSERT(btlAICommandSupportState_tag, 312);
OFFSET_ASSERT(btlAICommandSupportState_tag, data, 0);
OFFSET_ASSERT(btlAICommandSupportState_tag, pActionList, 304);

struct btlAICommandTargetFlagContextRef_tag
{
    u8 head[24];
    btlAICommandTargetFlagCtx_tag *pContext;
};
SIZE_ASSERT(btlAICommandTargetFlagContextRef_tag, 32);
OFFSET_ASSERT(btlAICommandTargetFlagContextRef_tag, head, 0);
OFFSET_ASSERT(btlAICommandTargetFlagContextRef_tag, pContext, 24);

struct btlAICommandTargetFlagCtx_tag
{
    u8 head[40];
    btlAICommandTargetFlagGuard_tag *pGuard;
    btlAICommandTargetFlagUnitRef_tag *pUnitRef;
};
SIZE_ASSERT(btlAICommandTargetFlagCtx_tag, 56);
OFFSET_ASSERT(btlAICommandTargetFlagCtx_tag, head, 0);
OFFSET_ASSERT(btlAICommandTargetFlagCtx_tag, pGuard, 40);
OFFSET_ASSERT(btlAICommandTargetFlagCtx_tag, pUnitRef, 48);

struct btlAICommandTargetFlagGuard_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandTargetFlagGuard_tag, 16);
OFFSET_ASSERT(btlAICommandTargetFlagGuard_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandTargetFlagGuard_tag, pLink, 8);

struct btlAICommandTargetFlagUnitRef_tag
{
    u8 pVtbl[8];
    s64 pUnit;
};
SIZE_ASSERT(btlAICommandTargetFlagUnitRef_tag, 16);
OFFSET_ASSERT(btlAICommandTargetFlagUnitRef_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandTargetFlagUnitRef_tag, pUnit, 8);

struct btlAICommandTargetRandomArg_tag
{
    btlAICommandTargetRandomEntry_tag *unk0;
};
SIZE_ASSERT(btlAICommandTargetRandomArg_tag, 8);
OFFSET_ASSERT(btlAICommandTargetRandomArg_tag, unk0, 0);

struct btlAICommandTargetRandomContext_tag
{
    u8 unk0[32];
    btlAICommandArg1C0F1808t20_t *pCommandArg;
    btlAICommandTargetRandomArg_tag *pRandom;
};
SIZE_ASSERT(btlAICommandTargetRandomContext_tag, 48);
OFFSET_ASSERT(btlAICommandTargetRandomContext_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandTargetRandomContext_tag, pCommandArg, 32);
OFFSET_ASSERT(btlAICommandTargetRandomContext_tag, pRandom, 40);

struct btlAICommandTargetRandomEntry_tag
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10[80];
    s64 unk60;
};
SIZE_ASSERT(btlAICommandTargetRandomEntry_tag, 104);
OFFSET_ASSERT(btlAICommandTargetRandomEntry_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandTargetRandomEntry_tag, unk8, 8);
OFFSET_ASSERT(btlAICommandTargetRandomEntry_tag, unk10, 16);
OFFSET_ASSERT(btlAICommandTargetRandomEntry_tag, unk60, 96);

struct btlAICommandTargetSource_tag
{
    u8 unk0[24];
    btlAICommandBase_tag *pBase;
};
SIZE_ASSERT(btlAICommandTargetSource_tag, 32);
OFFSET_ASSERT(btlAICommandTargetSource_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandTargetSource_tag, pBase, 24);

struct btlAICommandUniqueIdArg_tag
{
    u8 header[24];
    btlAICommandMyIdWork_tag *pContext;
};
SIZE_ASSERT(btlAICommandUniqueIdArg_tag, 32);
OFFSET_ASSERT(btlAICommandUniqueIdArg_tag, header, 0);
OFFSET_ASSERT(btlAICommandUniqueIdArg_tag, pContext, 24);

struct btlAICommandUnitActionPtr_tag
{
    u8 header[24];
    s64 pAction;
};
SIZE_ASSERT(btlAICommandUnitActionPtr_tag, 32);
OFFSET_ASSERT(btlAICommandUnitActionPtr_tag, header, 0);
OFFSET_ASSERT(btlAICommandUnitActionPtr_tag, pAction, 24);

struct btlAICommandUnitMatchCtx_tag
{
    u8 head[80];
    btlAICommandUnitMatchGuard_tag *pGuard;
};
SIZE_ASSERT(btlAICommandUnitMatchCtx_tag, 88);
OFFSET_ASSERT(btlAICommandUnitMatchCtx_tag, head, 0);
OFFSET_ASSERT(btlAICommandUnitMatchCtx_tag, pGuard, 80);

struct btlAICommandUnitMatchGuard_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandUnitMatchGuard_tag, 16);
OFFSET_ASSERT(btlAICommandUnitMatchGuard_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnitMatchGuard_tag, pLink, 8);

struct btlAICommandUnitMatchQuery_tag
{
    u8 head[24];
    btlAICommandUnitMatchCtx_tag *pContext;
};
SIZE_ASSERT(btlAICommandUnitMatchQuery_tag, 32);
OFFSET_ASSERT(btlAICommandUnitMatchQuery_tag, head, 0);
OFFSET_ASSERT(btlAICommandUnitMatchQuery_tag, pContext, 24);

struct btlAICommandUnstableArgs_tag
{
    u8 unk0[24];
    btlAICommandAiActor_tag *pActor;
};
SIZE_ASSERT(btlAICommandUnstableArgs_tag, 32);
OFFSET_ASSERT(btlAICommandUnstableArgs_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableArgs_tag, pActor, 24);

struct btlAICommandUnstableBadCtx_tag
{
    u8 unk8[32];
    btlAICommandUnstableBadGuardA_tag *pGuardA;
    u8 pUnitRef[32];
    btlAICommandUnstableBadGuardB_tag *pGuardB;
    btlAICommandUnstableBadHolder_tag *pHolder;
    virtual ~btlAICommandUnstableBadCtx_tag();
};
SIZE_ASSERT(btlAICommandUnstableBadCtx_tag, 96);
OFFSET_ASSERT(btlAICommandUnstableBadCtx_tag, unk8, 8);
OFFSET_ASSERT(btlAICommandUnstableBadCtx_tag, pGuardA, 40);
OFFSET_ASSERT(btlAICommandUnstableBadCtx_tag, pUnitRef, 48);
OFFSET_ASSERT(btlAICommandUnstableBadCtx_tag, pGuardB, 80);
OFFSET_ASSERT(btlAICommandUnstableBadCtx_tag, pHolder, 88);

struct btlAICommandUnstableBadCtx_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAICommandUnstableBadCtx_tag *);
};
SIZE_ASSERT(btlAICommandUnstableBadCtx_tag_vtbl, 16);
OFFSET_ASSERT(btlAICommandUnstableBadCtx_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAICommandUnstableBadCtx_tag_vtbl, vf1, 8);

struct btlAICommandUnstableBadGuardA_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandUnstableBadGuardA_tag, 16);
OFFSET_ASSERT(btlAICommandUnstableBadGuardA_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableBadGuardA_tag, pLink, 8);

struct btlAICommandUnstableBadGuardB_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandUnstableBadGuardB_tag, 16);
OFFSET_ASSERT(btlAICommandUnstableBadGuardB_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableBadGuardB_tag, pLink, 8);

struct btlAICommandUnstableBadHolder_tag
{
    u8 pVtbl[104];
    btlAICommandUnstableBadState_tag *pState;
};
SIZE_ASSERT(btlAICommandUnstableBadHolder_tag, 112);
OFFSET_ASSERT(btlAICommandUnstableBadHolder_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableBadHolder_tag, pState, 104);

struct btlAICommandUnstableBadQuery_tag
{
    u8 head[24];
    btlAICommandUnstableBadCtx_tag *pContext;
};
SIZE_ASSERT(btlAICommandUnstableBadQuery_tag, 32);
OFFSET_ASSERT(btlAICommandUnstableBadQuery_tag, head, 0);
OFFSET_ASSERT(btlAICommandUnstableBadQuery_tag, pContext, 24);

struct btlAICommandUnstableBadStateExt_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandUnstableBadStateExt_tag, 16);
OFFSET_ASSERT(btlAICommandUnstableBadStateExt_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableBadStateExt_tag, unk8, 8);

struct btlAICommandUnstableBadStateParam_tag
{
    u8 unk0[32];
    btlAICommandUnstableBadStateExt_tag *unk20;
    btlAICommandUnstableBadStateTarget_tag *unk28;
};
SIZE_ASSERT(btlAICommandUnstableBadStateParam_tag, 48);
OFFSET_ASSERT(btlAICommandUnstableBadStateParam_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableBadStateParam_tag, unk20, 32);
OFFSET_ASSERT(btlAICommandUnstableBadStateParam_tag, unk28, 40);

struct btlAICommandUnstableBadStateTargetData_tag
{
    u8 unk0[360];
    s32 unk168;
};
SIZE_ASSERT(btlAICommandUnstableBadStateTargetData_tag, 364);
OFFSET_ASSERT(btlAICommandUnstableBadStateTargetData_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableBadStateTargetData_tag, unk168, 360);

struct btlAICommandUnstableBadStateTargetExt_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandUnstableBadStateTargetExt_tag, 16);
OFFSET_ASSERT(btlAICommandUnstableBadStateTargetExt_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableBadStateTargetExt_tag, unk8, 8);

struct btlAICommandUnstableBadStateTarget_tag
{
    u8 unk0[40];
    btlAICommandUnstableBadStateTargetExt_tag *unk28;
    btlAICommandUnstableBadStateTargetData_tag *unk30;
};
SIZE_ASSERT(btlAICommandUnstableBadStateTarget_tag, 56);
OFFSET_ASSERT(btlAICommandUnstableBadStateTarget_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableBadStateTarget_tag, unk28, 40);
OFFSET_ASSERT(btlAICommandUnstableBadStateTarget_tag, unk30, 48);

struct btlAICommandUnstableBadState_tag
{
    u8 data[304];
    btlAICommandUnstableBadStateParam_tag *pActionList;
};
SIZE_ASSERT(btlAICommandUnstableBadState_tag, 312);
OFFSET_ASSERT(btlAICommandUnstableBadState_tag, data, 0);
OFFSET_ASSERT(btlAICommandUnstableBadState_tag, pActionList, 304);

struct btlAICommandUnstableCtx_tag
{
    u8 unk8[32];
    btlAICommandUnstableGuardA_tag *pGuardA;
    u8 pUnitRef[32];
    btlAICommandUnstableGuardB_tag *pGuardB;
    btlAICommandUnstableHolder_tag *pHolder;
    virtual ~btlAICommandUnstableCtx_tag();
};
SIZE_ASSERT(btlAICommandUnstableCtx_tag, 96);
OFFSET_ASSERT(btlAICommandUnstableCtx_tag, unk8, 8);
OFFSET_ASSERT(btlAICommandUnstableCtx_tag, pGuardA, 40);
OFFSET_ASSERT(btlAICommandUnstableCtx_tag, pUnitRef, 48);
OFFSET_ASSERT(btlAICommandUnstableCtx_tag, pGuardB, 80);
OFFSET_ASSERT(btlAICommandUnstableCtx_tag, pHolder, 88);

struct btlAICommandUnstableCtx_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAICommandUnstableCtx_tag *);
};
SIZE_ASSERT(btlAICommandUnstableCtx_tag_vtbl, 16);
OFFSET_ASSERT(btlAICommandUnstableCtx_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAICommandUnstableCtx_tag_vtbl, vf1, 8);

struct btlAICommandUnstableGuardA_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandUnstableGuardA_tag, 16);
OFFSET_ASSERT(btlAICommandUnstableGuardA_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableGuardA_tag, pLink, 8);

struct btlAICommandUnstableGuardB_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandUnstableGuardB_tag, 16);
OFFSET_ASSERT(btlAICommandUnstableGuardB_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableGuardB_tag, pLink, 8);

struct btlAICommandUnstableHolder_tag
{
    u8 pVtbl[104];
    btlAICommandUnstableState_tag *pState;
};
SIZE_ASSERT(btlAICommandUnstableHolder_tag, 112);
OFFSET_ASSERT(btlAICommandUnstableHolder_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableHolder_tag, pState, 104);

struct btlAICommandUnstableNotBadCtx_tag
{
    u8 unk8[32];
    btlAICommandUnstableNotBadGuardA_tag *pGuardA;
    u8 pUnitRef[32];
    btlAICommandUnstableNotBadGuardB_tag *pGuardB;
    btlAICommandUnstableNotBadHolder_tag *pHolder;
    virtual ~btlAICommandUnstableNotBadCtx_tag();
};
SIZE_ASSERT(btlAICommandUnstableNotBadCtx_tag, 96);
OFFSET_ASSERT(btlAICommandUnstableNotBadCtx_tag, unk8, 8);
OFFSET_ASSERT(btlAICommandUnstableNotBadCtx_tag, pGuardA, 40);
OFFSET_ASSERT(btlAICommandUnstableNotBadCtx_tag, pUnitRef, 48);
OFFSET_ASSERT(btlAICommandUnstableNotBadCtx_tag, pGuardB, 80);
OFFSET_ASSERT(btlAICommandUnstableNotBadCtx_tag, pHolder, 88);

struct btlAICommandUnstableNotBadCtx_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAICommandUnstableNotBadCtx_tag *);
};
SIZE_ASSERT(btlAICommandUnstableNotBadCtx_tag_vtbl, 16);
OFFSET_ASSERT(btlAICommandUnstableNotBadCtx_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadCtx_tag_vtbl, vf1, 8);

struct btlAICommandUnstableNotBadGuardA_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandUnstableNotBadGuardA_tag, 16);
OFFSET_ASSERT(btlAICommandUnstableNotBadGuardA_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadGuardA_tag, pLink, 8);

struct btlAICommandUnstableNotBadGuardB_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandUnstableNotBadGuardB_tag, 16);
OFFSET_ASSERT(btlAICommandUnstableNotBadGuardB_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadGuardB_tag, pLink, 8);

struct btlAICommandUnstableNotBadHolder_tag
{
    u8 pVtbl[104];
    btlAICommandUnstableNotBadState_tag *pState;
};
SIZE_ASSERT(btlAICommandUnstableNotBadHolder_tag, 112);
OFFSET_ASSERT(btlAICommandUnstableNotBadHolder_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadHolder_tag, pState, 104);

struct btlAICommandUnstableNotBadQuery_tag
{
    u8 head[24];
    btlAICommandUnstableNotBadCtx_tag *pContext;
};
SIZE_ASSERT(btlAICommandUnstableNotBadQuery_tag, 32);
OFFSET_ASSERT(btlAICommandUnstableNotBadQuery_tag, head, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadQuery_tag, pContext, 24);

struct btlAICommandUnstableNotBadStateExt_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandUnstableNotBadStateExt_tag, 16);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateExt_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateExt_tag, unk8, 8);

struct btlAICommandUnstableNotBadStateParam_tag
{
    u8 unk0[32];
    btlAICommandUnstableNotBadStateExt_tag *unk20;
    btlAICommandUnstableNotBadStateTarget_tag *unk28;
};
SIZE_ASSERT(btlAICommandUnstableNotBadStateParam_tag, 48);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateParam_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateParam_tag, unk20, 32);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateParam_tag, unk28, 40);

struct btlAICommandUnstableNotBadStateTargetData_tag
{
    u8 unk0[360];
    s32 unk168;
};
SIZE_ASSERT(btlAICommandUnstableNotBadStateTargetData_tag, 364);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTargetData_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTargetData_tag, unk168, 360);

struct btlAICommandUnstableNotBadStateTargetExt_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandUnstableNotBadStateTargetExt_tag, 16);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTargetExt_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTargetExt_tag, unk8, 8);

struct btlAICommandUnstableNotBadStateTarget_tag
{
    u8 unk0[40];
    btlAICommandUnstableNotBadStateTargetExt_tag *unk28;
    btlAICommandUnstableNotBadStateTargetData_tag *unk30;
};
SIZE_ASSERT(btlAICommandUnstableNotBadStateTarget_tag, 56);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTarget_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTarget_tag, unk28, 40);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTarget_tag, unk30, 48);

struct btlAICommandUnstableNotBadState_tag
{
    u8 data[304];
    btlAICommandUnstableNotBadStateParam_tag *pActionList;
};
SIZE_ASSERT(btlAICommandUnstableNotBadState_tag, 312);
OFFSET_ASSERT(btlAICommandUnstableNotBadState_tag, data, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadState_tag, pActionList, 304);

struct btlAICommandUnstableQuery_tag
{
    u8 head[24];
    btlAICommandUnstableCtx_tag *pContext;
};
SIZE_ASSERT(btlAICommandUnstableQuery_tag, 32);
OFFSET_ASSERT(btlAICommandUnstableQuery_tag, head, 0);
OFFSET_ASSERT(btlAICommandUnstableQuery_tag, pContext, 24);

struct btlAICommandUnstableStateExt_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandUnstableStateExt_tag, 16);
OFFSET_ASSERT(btlAICommandUnstableStateExt_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableStateExt_tag, unk8, 8);

struct btlAICommandUnstableStateParam_tag
{
    u8 unk0[32];
    btlAICommandUnstableStateExt_tag *unk20;
    btlAICommandUnstableStateTarget_tag *unk28;
};
SIZE_ASSERT(btlAICommandUnstableStateParam_tag, 48);
OFFSET_ASSERT(btlAICommandUnstableStateParam_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableStateParam_tag, unk20, 32);
OFFSET_ASSERT(btlAICommandUnstableStateParam_tag, unk28, 40);

struct btlAICommandUnstableStateTargetExt_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandUnstableStateTargetExt_tag, 16);
OFFSET_ASSERT(btlAICommandUnstableStateTargetExt_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableStateTargetExt_tag, unk8, 8);

struct btlAICommandUnstableStateTargetListItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandUnstableStateTargetListItem_tag, 16);
OFFSET_ASSERT(btlAICommandUnstableStateTargetListItem_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableStateTargetListItem_tag, unk8, 8);

struct btlAICommandUnstableStateTargetList_tag
{
    btlAICommandUnstableStateTargetListItem_tag *unk0;
};
SIZE_ASSERT(btlAICommandUnstableStateTargetList_tag, 8);
OFFSET_ASSERT(btlAICommandUnstableStateTargetList_tag, unk0, 0);

struct btlAICommandUnstableStateTarget_tag
{
    u8 unk0[40];
    btlAICommandUnstableStateTargetExt_tag *unk28;
    btlAICommandUnstableStateTargetList_tag *unk30;
};
SIZE_ASSERT(btlAICommandUnstableStateTarget_tag, 56);
OFFSET_ASSERT(btlAICommandUnstableStateTarget_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableStateTarget_tag, unk28, 40);
OFFSET_ASSERT(btlAICommandUnstableStateTarget_tag, unk30, 48);

struct btlAICommandUnstableState_tag
{
    u8 data[304];
    btlAICommandUnstableStateParam_tag *pActionList;
};
SIZE_ASSERT(btlAICommandUnstableState_tag, 312);
OFFSET_ASSERT(btlAICommandUnstableState_tag, data, 0);
OFFSET_ASSERT(btlAICommandUnstableState_tag, pActionList, 304);

struct btlAICommandUnstableUidArgs_tag
{
    u8 unk0[24];
    btlAICommandAiActorUid_tag *pActor;
};
SIZE_ASSERT(btlAICommandUnstableUidArgs_tag, 32);
OFFSET_ASSERT(btlAICommandUnstableUidArgs_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableUidArgs_tag, pActor, 24);

struct btlAICommandUnstableUidRecord_tag
{
    u8 unk0[304];
    s64 pEntry130;
};
SIZE_ASSERT(btlAICommandUnstableUidRecord_tag, 312);
OFFSET_ASSERT(btlAICommandUnstableUidRecord_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableUidRecord_tag, pEntry130, 304);

struct btlAICommandUnstableUidState_tag
{
    u8 unk0[104];
    btlAICommandUnstableUidRecord_tag *pRecord;
};
SIZE_ASSERT(btlAICommandUnstableUidState_tag, 112);
OFFSET_ASSERT(btlAICommandUnstableUidState_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableUidState_tag, pRecord, 104);

struct btlAICommandWallAnyCtx_tag
{
    u8 head[80];
    btlAICommandWallAnyGuard_tag *pGuard;
    btlAICommandWallAnyHolder_tag *pHolder;
};
SIZE_ASSERT(btlAICommandWallAnyCtx_tag, 96);
OFFSET_ASSERT(btlAICommandWallAnyCtx_tag, head, 0);
OFFSET_ASSERT(btlAICommandWallAnyCtx_tag, pGuard, 80);
OFFSET_ASSERT(btlAICommandWallAnyCtx_tag, pHolder, 88);

struct btlAICommandWallAnyGuard_tag
{
    u8 pVtbl[8];
    s64 pLink;
};
SIZE_ASSERT(btlAICommandWallAnyGuard_tag, 16);
OFFSET_ASSERT(btlAICommandWallAnyGuard_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandWallAnyGuard_tag, pLink, 8);

struct btlAICommandWallAnyHolder_tag
{
    u8 pVtbl[104];
    btlAICommandWallAnyState_tag *pState;
};
SIZE_ASSERT(btlAICommandWallAnyHolder_tag, 112);
OFFSET_ASSERT(btlAICommandWallAnyHolder_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandWallAnyHolder_tag, pState, 104);

struct btlAICommandWallAnyQuery_tag
{
    u8 head[24];
    btlAICommandWallAnyCtx_tag *pContext;
};
SIZE_ASSERT(btlAICommandWallAnyQuery_tag, 32);
OFFSET_ASSERT(btlAICommandWallAnyQuery_tag, head, 0);
OFFSET_ASSERT(btlAICommandWallAnyQuery_tag, pContext, 24);

struct btlAICommandWallAnyState_tag
{
    u8 data[304];
    btlAICommandWallStateRec_tag *pActionList;
};
SIZE_ASSERT(btlAICommandWallAnyState_tag, 312);
OFFSET_ASSERT(btlAICommandWallAnyState_tag, data, 0);
OFFSET_ASSERT(btlAICommandWallAnyState_tag, pActionList, 304);

struct btlAICommandWallStateLeafRec_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAICommandWallStateLeafRec_tag, 16);
OFFSET_ASSERT(btlAICommandWallStateLeafRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandWallStateLeafRec_tag, unk8, 8);

struct btlAICommandWallStateLinkRec_tag
{
    btlAICommandWallStateLinkTargetRec_tag *unk0;
};
SIZE_ASSERT(btlAICommandWallStateLinkRec_tag, 8);
OFFSET_ASSERT(btlAICommandWallStateLinkRec_tag, unk0, 0);

struct btlAICommandWallStateLinkTargetRec_tag
{
    u8 unk0[96];
    s64 unk60;
};
SIZE_ASSERT(btlAICommandWallStateLinkTargetRec_tag, 104);
OFFSET_ASSERT(btlAICommandWallStateLinkTargetRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandWallStateLinkTargetRec_tag, unk60, 96);

struct btlAICommandWallStateRec_tag
{
    u8 unk0[32];
    btlAICommandWallStateLeafRec_tag *unk20;
    btlAICommandWallStateLinkRec_tag *unk28;
};
SIZE_ASSERT(btlAICommandWallStateRec_tag, 48);
OFFSET_ASSERT(btlAICommandWallStateRec_tag, unk0, 0);
OFFSET_ASSERT(btlAICommandWallStateRec_tag, unk20, 32);
OFFSET_ASSERT(btlAICommandWallStateRec_tag, unk28, 40);

struct btlAISelectAnchor_t
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlAISelectAnchor_t, 24);
OFFSET_ASSERT(btlAISelectAnchor_t, unk0, 0);
OFFSET_ASSERT(btlAISelectAnchor_t, pNext, 16);

struct btlAISelectNode_tag
{
    u8 unk0[8];
    btlAISelectAnchor_t *pNext;
    s64 pPrev;
    s64 pBlocker;
};
SIZE_ASSERT(btlAISelectNode_tag, 32);
OFFSET_ASSERT(btlAISelectNode_tag, unk0, 0);
OFFSET_ASSERT(btlAISelectNode_tag, pNext, 8);
OFFSET_ASSERT(btlAISelectNode_tag, pPrev, 16);
OFFSET_ASSERT(btlAISelectNode_tag, pBlocker, 24);

extern "C" {
s64 btlAICommandSetAffinity(btlAICommandAffinityTarget_tag *a0, s16 a1);
s64 btlAICommandSetDown(void);
s64 btlAICommandSetSlip(void);
s64 btlAICommandSetDropItem(void);
s64 btlAICommandGetFrHojo2On(btlAICommandActionPtr_tag *a0, u32 a1);
s64 btlAICommandGetFrHojo2Off(btlAICommandActionPtr_tag *a0, u32 a1);
s64 btlAICommandGetEnemySupportOff(btlAICommandActionPtr_tag *a0, u32 a1);
s64 btlAICommandGetBullet(btlAICommandUnitActionPtr_tag *a0);
s64 btlAICommandCheckUniHojo2(btlAICommandActionPtr_tag *a0, u32 a1, s32 a2);
s64 btlAICommandGetUnique(btlAICommandActionPtr_tag *a0, s32 a1, s32 a2);
s64 btlAICommandGetUniqueAppoint(void);
s64 btlAICommandGetUniqueAllySupportOff(btlAICommandActionPtr_tag *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandGetUniHojo2OffAllyList(btlAICommandActionPtr_tag *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandGetUniHojo2OffFr(btlAICommandActionPtr_tag *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandGetUniqueEnemySupportOff(btlAICommandActionPtr_tag *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandGetUniHojo2OffEnemyList(btlAICommandActionPtr_tag *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandGetUniHojo2OffEn(btlAICommandActionPtr_tag *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandGetUniqueMyId(btlAICommandUniqueIdArg_tag *a0);
s64 btlAICommandGetUniqueHojo2OnEn(btlAICommandActionPtr_tag *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandCheckBoss(void);
s64 btlAICommandDebugPrintTargetUnitId(btlAICommandDebugContextRef_tag *a0);
s64 btlAICommandSetAddFaceAnim(btlAICommandActionContextRef_tag *a0, s32 a1, long double a2, long double a3);
s64 btlAICommandCheckEnemyBad(btlAICommandBadCheckContextRef_tag *a0, u32 a1);
s64 btlAICommandCheckMyHojo2(btlAICommandActionPtr_tag *a0);
s64 btlAICommandCheckSupportAppoint(gfw_SmartPointer *a0, u64 a1, u64 a2);
s64 btlAICommandCheckFrHojo2(btlAICommandActionPtr_tag *a0, s64 a1);
s64 btlAICommandCheckEnHojo2(btlAICommandActionPtr_tag *a0, s64 a1);
s64 btlAICommandCheckWeakAffinity(gfw_SmartPointer *a0);
s64 btlAICommandCheckFrHojo2Flag(btlAICommandActionPtr_tag *a0, s64 a1);
s64 btlAICommandCheckEnHojo2Flag(btlAICommandActionPtr_tag *a0, s64 a1);
s64 btlAICommandCheckFrIdHojo2(btlAICommandActionPtr_tag *a0, u32 a1, u32 a2);
s64 btlAICommandCheckFalseStub(void);
s64 btlAICommandCheckIdEnemyBadAll(void);
s64 btlAICommandCheckEnIdHojo2(btlAICommandActionPtr_tag *a0, u32 a1, u32 a2);
s64 btlAICommandCheckFalseAux(void);
bool btlAICommandCheckWall(btlAICommandActionPtr_tag *a0, u32 a1);
s64 btlAICommandCheckNone(void);
bool btlAICommandCheckNotMyHojo2(btlAICommandActionPtr_tag *actionPtr, s64 supportId);
bool btlAICommandCheckNotFrHojo2(btlAICommandActionPtr_tag *a0, s64 a1);
bool btlAICommandCheckNotEnHojo2(btlAICommandActionPtr_tag *a0, s64 a1);
bool btlAICommandIsTargetFlagSet(btlAICommandTargetFlagContextRef_tag *a0);
bool btlAICommandIsActionFlagSet(btlAICommandActionFlagQuery_tag *a0);
bool btlAICommandIsCountWithinLimit(btlAICommandCountLimitQuery_tag *a0, u32 a1);
bool btlAICommandCheckWallAny(btlAICommandWallAnyQuery_tag *a0, s32 a1);
bool btlAICommandIsNotPhysical(btlAICommandNotPhysicalQuery_tag *a0);
bool btlAICommandIsFlagClear(void);
bool btlAICommandCheckSupport(btlAICommandSupportQuery_tag *a0, s32 a1);
bool btlAICommandIsAttrEqual(btlAICommandAttrEqualQuery_tag *a0, s32 a1);
bool btlAICommandIsNotUnitMatch(btlAICommandUnitMatchQuery_tag *a0, u32 a1);
bool btlAICommandCheckAllyBad(btlAICommandActionPtr_tag *a0, u32 a1);
bool btlAICommandCheckOpponentBad(btlAICommandActionPtr_tag *a0, u32 a1);
bool btlAICommandCheckBadAny(btlAICommandBadAnyQuery_tag *a0, s32 a1);
bool btlAICommandCheckDeathMarch(btlAICommandDeathMarchQuery_tag *a0);
bool btlAICommandCheckUnstable(btlAICommandUnstableQuery_tag *a0);
bool btlAICommandCheckUnstableBad(btlAICommandUnstableBadQuery_tag *a0, u32 a1);
s64 btlAICommandHasBadStatus(gfw_SmartPointer *a0);
bool btlAICommandCheckUnstableNotBad(btlAICommandUnstableNotBadQuery_tag *a0, u32 a1);
bool btlAICommandHasNoBadStatus(gfw_SmartPointer *a0);
s64 btlAICommandCheckMyUnstable(btlAICommandUnstableArgs_tag *a0);
s64 btlAICommandCheckUnstableUid(btlAICommandUnstableUidArgs_tag *a0, s32 a1);
s64 btlAICommandChkHoumaNew(btlAICommandChkHoumaNewParam_tag *a0);
s64 btlAICommandChkHouma(btlAICommandChkHoumaParam_tag *a0);
s64 btlAICommandChkGunKillEnemy(btlAICommandChkGunKillEnemyParam_tag *a0);
s64 btlAICommandChkSpAttack(btlAICommandChkSpAttackParam_tag *a0);
s64 btlAICommandTargetAiRandSelect(btlAICommandActionPtr_tag *a0, long double a1);
bool btlAICommandTargetHojo2(btlAICommandActionPtr_tag *a0, s64 a1, s64 a2, s64 a3);
bool btlAICommandTargetNotHojo2(btlAICommandActionPtr_tag *a0, s64 a1, s64 a2, s64 a3);
}

namespace btl { namespace ai { namespace AICommand { datUnit_tag **btlAIGet_ID(gfw::SmartPointer<btl_Action> a0, unsigned short a1, unsigned int a2); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_UNIQUE_ACTION(gfw::SmartPointer<btl_Action> a0, unsigned short a1, unsigned int a2); } } }
namespace btl { namespace ai { namespace AICommand { u32 btlAICheck_UnitCount(gfw::SmartPointer<btl_Action> a0, unsigned short typeBit); } } }
namespace btl { namespace ai { namespace AICommand { u32 btlAIGet_Count(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned short typeBit, unsigned short flags, char (*func)(gfw::SmartPointer<btl_Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_Group(gfw::SmartPointer<btl_Action> a0, unsigned int a1, unsigned short a3, unsigned int a4, unsigned short a5, char (*a6)(gfw::SmartPointer<btl_Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_UnitIDAndFunc(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId, unsigned short typeBit, char (*func)(gfw::SmartPointer<btl_Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { u32 btlAIGet_Average(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned short typeBit, unsigned int arg); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UniqueID(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned short typeBit, char (*func)(gfw::SmartPointer<btl_Action>, unsigned int)); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UniqueIDEx(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned short typeBit, char (*func)(gfw::SmartPointer<btl_Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_UnitList(gfw::SmartPointer<btl_Action> a0, unsigned int a1, unsigned int a3, unsigned char a4, char a5, char (*a6)(gfw::SmartPointer<btl_Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_UniqueList_Random(gfw::SmartPointer<btl_Action> a0, unsigned int a1, unsigned int a3, unsigned char a4, char a5, char (*a6)(gfw::SmartPointer<btl_Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_AFFINITY(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_TURN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_TURN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_SUPPORT_ON(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_SUPPORT_OFF(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_SUPPORT_ON(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_SUPPORT_OFF(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_BAD_ON(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_BAD_ON(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_AVERAGE_LV(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_AVERAGE_LV(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_SKILL_ELEMENT(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_COUNT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_COUNT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIGet_UNIQUE_HP(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIGet_UNIQUE_SUPPORT(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIGet_UNIQUE_ATTACK(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIGet_UNIQUE_RESIST(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_UNIQUE_HPMIN(gfw::SmartPointer<btl_Action> a0, unsigned int a1, unsigned short a3); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_DOWN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMIN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMIN_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMIN_DOWN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_HIT_HPMIN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_HIT_HPMIN_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_HIT_HPMIN_DOWN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_BEST_ELEMENT_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int uid, short chkAttr, int pri); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_ELEMENT_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_UNIQUE_HERO(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ELEMENT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ELEMENT_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ELEMENT_DOWN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ALLY_CONDITION(gfw::SmartPointer<btl_Action> a0, int minhp, int maxhp, unsigned int bad); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_MOST_LEVEL(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_ELEMHIT_MOST_LVANDHP(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_NELEMHIT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_NUM_ENEMY_ELEMHIT_NBAD(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_MAXHP(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_CURRENTHP(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_NEXT_ID(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ALLY_ORDER(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_MAX_SP(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_CURRENT_SP(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_SUPPORT_ON(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_REFLECT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_ABSORB(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_NULLIFY(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_RESIST(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMAX(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMAX_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMAX_DOWN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_BAD_HPMAX(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_BAD_HPMIN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_RANDOM(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char CheckInvalidTarget(gfw::SmartPointer<btl_Action> action, gfw::SmartPointer<btl_Action> target); } } }
namespace btl { namespace ai { namespace AICommand { char CheckActionPtrAlly(gfw::SmartPointer<btl_Action> a0, gfw::SmartPointer<btl_Action> a1); } } }
namespace btl { namespace ai { namespace AICommand { char CheckActionPtrOpponent(gfw::SmartPointer<btl_Action> a0, gfw::SmartPointer<btl_Action> a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ISENEMY(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_BADSTATUS(gfw::SmartPointer<btl_Action> action, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIChange_CAMERA_FIX(gfw::SmartPointer<btl_Action> a0, _VmathVector3*eye, _VmathVector3*target, float roll); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_CAMERA_ANM_S(gfw::SmartPointer<btl_Action> a0, _VmathVector3*eye, _VmathVector3*target, float roll); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_CAMERA_ANM_E(gfw::SmartPointer<btl_Action> a0, _VmathVector3*eye, _VmathVector3*target, float roll); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_CAMERA_ANM_TIME(gfw::SmartPointer<btl_Action> a0, unsigned int time); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIChange_CAMERA_ANM(gfw::SmartPointer<btl_Action> a0, unsigned int value); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_CAMERA_ANM_TYPE(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_SKILLUSABLE(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ATTRBUTE_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int attr, int pri); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PLAYER_ID(gfw::SmartPointer<btl_Action> a0, int uid); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIAction_UNIQUE_BEST_ATTACK_SKILL_ALL(gfw::SmartPointer<btl_Action> a0, int area); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_MY_NORMAL(gfw::SmartPointer<btl_Action> a0, int attr); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_MY_BAD_OFF(gfw::SmartPointer<btl_Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNINOBADOFF(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_FIRST_ACTION(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_AVERAGE_SP(gfw::SmartPointer<btl_Action> a0, int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_ENEMYID_AFFINITY(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int id); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMYID_AFFINITY(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_HP(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_HP(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_HP_O(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_HP(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_HP(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_HP_O(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_SP(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_SP(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_LV_O(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_LV_O(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_LV_O(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_LV_O(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_COUNT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_COUNT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_BAD(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_BAD(gfw::SmartPointer<btl_Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_BAD(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_BAD(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_ID(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_ID(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ESCAPE(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ESCAPE(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_SUMMON(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREEMPTIVE_ATTACK(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREEMPTIVE_ATTACK(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_SUPPORT(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_SUPPORT(gfw::SmartPointer<btl_Action> a0, unsigned int a1, char a3); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_SUPPORT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_SUPPORT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_REFLECT(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_REFLECT(gfw::SmartPointer<btl_Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_REFLECT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_REFLECT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_ABSORB(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_ABSORB(gfw::SmartPointer<btl_Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_ABSORB(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_ABSORB(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_NULLIFY(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_NULLIFY(gfw::SmartPointer<btl_Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_NULLIFY(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_NULLIFY(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_WEAK(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_WEAK(gfw::SmartPointer<btl_Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_WEAK(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_WEAK(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_ELEMENT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_ELEMENT(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_PREVIOUS_ELEMENT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_PREVIOUS_ELEMENT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_PREVIOUS_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_PREVIOUS_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_TURN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_TURN_O(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_LEARN_CURE_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_LEARN_CURE_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_MORE(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_MORE(gfw::SmartPointer<btl_Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_REFLECT_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_REFLECT_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_ABSORB_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_ABSORB_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_NULLIFY_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_NULLIFY_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_WEAK_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_WEAK_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_HP(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_SP(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_LV_O(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_BAD(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_BAD_ALL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_SUPPORT(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_REFLECT(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_ABSORB(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_NULLIFY(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_WEAK(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_PREVIOUS_ELEMENT(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_PREVIOUS_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_LEARN_CURE_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_HP(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_SP(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_LV_O(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_BAD(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_SUPPORT(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_REFLECT(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_ABSORB(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_NULLIFY(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_WEAK(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_PREVIOUS_ELEMENT(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_PREVIOUS_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_LEARN_CURE_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_UID(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_AVERAGE_HP(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_AVERAGE_HP(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENABLE_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENABLE_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_SKILL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_HITSUB(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char support); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_HIT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_HIT(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_RESIST(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_ELEMENT_RESIST(gfw::SmartPointer<btl_Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_ELEMENT_NULLIFY(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_ELEMENT_NULLIFY(gfw::SmartPointer<btl_Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ANALYZE(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ANALYZE(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_DOWN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_DOWN(gfw::SmartPointer<btl_Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_SLIP(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_COMPARE_ENEMY_LEVEL(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_COMPARE_ENEMY_LEVEL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_WALL(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_WALL(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NONE(gfw::SmartPointer<btl_Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_FORMATION_NORMAL(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_FORMATION_PINCH(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_FORMATION_ADVANTAGE(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_MYID(gfw::SmartPointer<btl_Action> a0, unsigned int argno1, unsigned int argno2); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_MYATTRATTACK(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_NOANALYZE(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_TURN_EQUAL(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_TURN_DIVI(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_NOTBAD(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NOTALLY_BAD(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NOTENEMY_BAD(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_NOTSUPPORT(gfw::SmartPointer<btl_Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NOTALLY_SUPPORT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NOTENEMY_SUPPORT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_ATTACK(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_WAIT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAISkill_MOST_DAMAGE_SKILL(gfw::SmartPointer<btl_Action> a0, gfw::SmartPointer<btl_Action> a1, unsigned short*pList, unsigned short count, unsigned short pri); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAISkill_BEST_ELEMENT_SKILL(gfw::SmartPointer<btl_Action> a0, gfw::SmartPointer<btl_Action> a1, short chkAttr, int pri); } } }
namespace btl { namespace ai { namespace AICommand { s64 TargetRandom(gfw::PointerList<gfw::SmartPointer<btl_Action> >*a0); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAITarget_AI_SELECT(gfw::SmartPointer<btl_Action> a0, unsigned int a1, unsigned int a3, unsigned short a4, char a5, unsigned short a6, char (*a7)(gfw::SmartPointer<btl_Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { s64 TargetAiRandom(gfw::PointerList<gfw::SmartPointer<btl_Action> >*a0); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_AI_RAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_HPMIN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_HPMAX(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_LVMIN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_LVMAX(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_SPMAX(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_BAD(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NBAD(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ID(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_UID(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 TargetMyself(); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ALLY(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_REFLECT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ABSORB(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NULLIFY(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_WEAK(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NREFLECT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NABSORB(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NNULLIFY(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NWEAK(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_AI_RAND_REV(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_APPOINT(gfw::SmartPointer<btl_Action> action, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_DOWN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_REFLECT_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ABSORB_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NULLIFY_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_WEAK_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NREFLECT_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NABSORB_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NNULLIFY_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NWEAK_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_REFLECT_DOWN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ABSORB_DOWN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NULLIFY_DOWN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_WEAK_DOWN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_HIRO(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NID(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_SUPPORT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NSUPPORT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ELEMENT_HIT(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ELEMENT_HIT_STAND(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ELEMENT_HIT_DOWN(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ELEMENT_RESIST(gfw::SmartPointer<btl_Action> a0, unsigned int argno); } } }

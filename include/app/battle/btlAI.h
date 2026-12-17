#pragma once

#include "types.h"
#include "forward.h"

struct btlAICheckTargetRandomParam_tag
{
    u8 unk0[24];
    btlAIUnit_tag *pUnit;
};
SIZE_ASSERT(btlAICheckTargetRandomParam_tag, 32);
OFFSET_ASSERT(btlAICheckTargetRandomParam_tag, unk0, 0);
OFFSET_ASSERT(btlAICheckTargetRandomParam_tag, pUnit, 24);

struct btlAICheckTargetRandomVariantParam_tag
{
    u8 unk0[24];
    btlAIUnitVariant_tag *pUnitVariant;
};
SIZE_ASSERT(btlAICheckTargetRandomVariantParam_tag, 32);
OFFSET_ASSERT(btlAICheckTargetRandomVariantParam_tag, unk0, 0);
OFFSET_ASSERT(btlAICheckTargetRandomVariantParam_tag, pUnitVariant, 24);

struct btlAICheckTargetRandomWithBadParam_tag
{
    u8 unk0[24];
    btlAIUnitWithBad_tag *pUnitWithBad;
};
SIZE_ASSERT(btlAICheckTargetRandomWithBadParam_tag, 32);
OFFSET_ASSERT(btlAICheckTargetRandomWithBadParam_tag, unk0, 0);
OFFSET_ASSERT(btlAICheckTargetRandomWithBadParam_tag, pUnitWithBad, 24);

struct btlAICommandUnitRef_tag
{
    u8 pVtbl[8];
    s64 pUnit;
};
SIZE_ASSERT(btlAICommandUnitRef_tag, 16);
OFFSET_ASSERT(btlAICommandUnitRef_tag, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnitRef_tag, pUnit, 8);

struct btlAIContextTargetList_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAIContextTargetList_t, 16);
OFFSET_ASSERT(btlAIContextTargetList_t, unk0, 0);
OFFSET_ASSERT(btlAIContextTargetList_t, unk8, 8);

#ifdef __cplusplus
struct btlAIContext_t
{
    u8 unk8[32];
    btlUnitRef_t *pUnit;
    btlActionRef_t *pActor;
    u8 unk38[24];
    btlAIContextTargetList_t *pTargetList;
    btlActionList_t *pActionList;
    virtual ~btlAIContext_t();
};
#else
struct btlAIContext_t
{
    btlAIContext_t_vtbl *__vftable;
    u8 unk8[32];
    btlUnitRef_t *pUnit;
    btlActionRef_t *pActor;
    u8 unk38[24];
    btlAIContextTargetList_t *pTargetList;
    btlActionList_t *pActionList;
};
#endif
SIZE_ASSERT(btlAIContext_t, 96);
OFFSET_ASSERT(btlAIContext_t, unk8, 8);
OFFSET_ASSERT(btlAIContext_t, pUnit, 40);
OFFSET_ASSERT(btlAIContext_t, pActor, 48);
OFFSET_ASSERT(btlAIContext_t, unk38, 56);
OFFSET_ASSERT(btlAIContext_t, pTargetList, 80);
OFFSET_ASSERT(btlAIContext_t, pActionList, 88);

struct btlAIContext_t_vtbl
{
    void *vf0;
    void(*vf1)(btlAIContext_t *);
};
SIZE_ASSERT(btlAIContext_t_vtbl, 16);
OFFSET_ASSERT(btlAIContext_t_vtbl, vf0, 0);
OFFSET_ASSERT(btlAIContext_t_vtbl, vf1, 8);

struct btlAISelectAnchor_tag
{
    u8 unk0[8];
    btlSoundPlayParamPrev_tag *pPrev;
    btlAISelectNodeBase_t *pHead;
    btlSoundPlayTarget_tag *pTarget;
};
SIZE_ASSERT(btlAISelectAnchor_tag, 32);
OFFSET_ASSERT(btlAISelectAnchor_tag, unk0, 0);
OFFSET_ASSERT(btlAISelectAnchor_tag, pPrev, 8);
OFFSET_ASSERT(btlAISelectAnchor_tag, pHead, 16);
OFFSET_ASSERT(btlAISelectAnchor_tag, pTarget, 24);

struct btlAISelectNodeBase_t
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(btlAISelectNodeBase_t, 16);
OFFSET_ASSERT(btlAISelectNodeBase_t, unk0, 0);
OFFSET_ASSERT(btlAISelectNodeBase_t, pNode, 8);

struct btlAITargetGunKillArgs_tag
{
    u8 unk0[24];
    btlAIContext_t *pContext;
};
SIZE_ASSERT(btlAITargetGunKillArgs_tag, 32);
OFFSET_ASSERT(btlAITargetGunKillArgs_tag, unk0, 0);
OFFSET_ASSERT(btlAITargetGunKillArgs_tag, pContext, 24);

struct btlAIUnitCommandVariant_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAIUnitCommandVariant_tag, 16);
OFFSET_ASSERT(btlAIUnitCommandVariant_tag, unk0, 0);
OFFSET_ASSERT(btlAIUnitCommandVariant_tag, unk8, 8);

struct btlAIUnitCommandWithBad_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAIUnitCommandWithBad_tag, 16);
OFFSET_ASSERT(btlAIUnitCommandWithBad_tag, unk0, 0);
OFFSET_ASSERT(btlAIUnitCommandWithBad_tag, pNext, 8);

struct btlAIUnitCommand_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAIUnitCommand_tag, 16);
OFFSET_ASSERT(btlAIUnitCommand_tag, unk0, 0);
OFFSET_ASSERT(btlAIUnitCommand_tag, unk8, 8);

struct btlAIUnitPlanHead_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAIUnitPlanHead_tag, 16);
OFFSET_ASSERT(btlAIUnitPlanHead_tag, unk0, 0);
OFFSET_ASSERT(btlAIUnitPlanHead_tag, unk8, 8);

struct btlAIUnitPlanTail_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(btlAIUnitPlanTail_tag, 24);
OFFSET_ASSERT(btlAIUnitPlanTail_tag, unk0, 0);
OFFSET_ASSERT(btlAIUnitPlanTail_tag, unk10, 16);

struct btlAIUnitPlan_tag
{
    u8 unk0[24];
    btlAIUnitPlanHead_tag *unk18;
    u8 unk20[24];
    btlAIUnitPlanTail_tag *unk38;
};
SIZE_ASSERT(btlAIUnitPlan_tag, 64);
OFFSET_ASSERT(btlAIUnitPlan_tag, unk0, 0);
OFFSET_ASSERT(btlAIUnitPlan_tag, unk18, 24);
OFFSET_ASSERT(btlAIUnitPlan_tag, unk20, 32);
OFFSET_ASSERT(btlAIUnitPlan_tag, unk38, 56);

struct btlAIUnitVariantPlanHead_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAIUnitVariantPlanHead_tag, 16);
OFFSET_ASSERT(btlAIUnitVariantPlanHead_tag, unk0, 0);
OFFSET_ASSERT(btlAIUnitVariantPlanHead_tag, unk8, 8);

struct btlAIUnitVariantPlanTail_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(btlAIUnitVariantPlanTail_tag, 24);
OFFSET_ASSERT(btlAIUnitVariantPlanTail_tag, unk0, 0);
OFFSET_ASSERT(btlAIUnitVariantPlanTail_tag, unk10, 16);

struct btlAIUnitVariantPlan_tag
{
    u8 unk0[24];
    btlAIUnitVariantPlanHead_tag *unk18;
    u8 unk20[24];
    btlAIUnitVariantPlanTail_tag *unk38;
};
SIZE_ASSERT(btlAIUnitVariantPlan_tag, 64);
OFFSET_ASSERT(btlAIUnitVariantPlan_tag, unk0, 0);
OFFSET_ASSERT(btlAIUnitVariantPlan_tag, unk18, 24);
OFFSET_ASSERT(btlAIUnitVariantPlan_tag, unk20, 32);
OFFSET_ASSERT(btlAIUnitVariantPlan_tag, unk38, 56);

#ifdef __cplusplus
struct btlAIUnitVariant_tag
{
    u8 unk8[72];
    btlAIUnitCommandVariant_tag *pCommand;
    btlAIUnitVariantPlan_tag *pPlan;
    virtual ~btlAIUnitVariant_tag();
};
#else
struct btlAIUnitVariant_tag
{
    btlAIUnitVariant_tag_vtbl *__vftable;
    u8 unk8[72];
    btlAIUnitCommandVariant_tag *pCommand;
    btlAIUnitVariantPlan_tag *pPlan;
};
#endif
SIZE_ASSERT(btlAIUnitVariant_tag, 96);
OFFSET_ASSERT(btlAIUnitVariant_tag, unk8, 8);
OFFSET_ASSERT(btlAIUnitVariant_tag, pCommand, 80);
OFFSET_ASSERT(btlAIUnitVariant_tag, pPlan, 88);

struct btlAIUnitVariant_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAIUnitVariant_tag *);
};
SIZE_ASSERT(btlAIUnitVariant_tag_vtbl, 16);
OFFSET_ASSERT(btlAIUnitVariant_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAIUnitVariant_tag_vtbl, vf1, 8);

struct btlAIUnitWithBadPlanHead_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAIUnitWithBadPlanHead_tag, 16);
OFFSET_ASSERT(btlAIUnitWithBadPlanHead_tag, unk0, 0);
OFFSET_ASSERT(btlAIUnitWithBadPlanHead_tag, unk8, 8);

struct btlAIUnitWithBadPlanTail_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(btlAIUnitWithBadPlanTail_tag, 24);
OFFSET_ASSERT(btlAIUnitWithBadPlanTail_tag, unk0, 0);
OFFSET_ASSERT(btlAIUnitWithBadPlanTail_tag, unk10, 16);

struct btlAIUnitWithBadPlan_tag
{
    u8 unk0[24];
    btlAIUnitWithBadPlanHead_tag *unk18;
    u8 unk20[24];
    btlAIUnitWithBadPlanTail_tag *unk38;
};
SIZE_ASSERT(btlAIUnitWithBadPlan_tag, 64);
OFFSET_ASSERT(btlAIUnitWithBadPlan_tag, unk0, 0);
OFFSET_ASSERT(btlAIUnitWithBadPlan_tag, unk18, 24);
OFFSET_ASSERT(btlAIUnitWithBadPlan_tag, unk20, 32);
OFFSET_ASSERT(btlAIUnitWithBadPlan_tag, unk38, 56);

#ifdef __cplusplus
struct btlAIUnitWithBad_tag
{
    u8 unk8[72];
    btlAIUnitCommandWithBad_tag *pCommand;
    btlAIUnitWithBadPlan_tag *pPlan;
    virtual ~btlAIUnitWithBad_tag();
};
#else
struct btlAIUnitWithBad_tag
{
    btlAIUnitWithBad_tag_vtbl *__vftable;
    u8 unk8[72];
    btlAIUnitCommandWithBad_tag *pCommand;
    btlAIUnitWithBadPlan_tag *pPlan;
};
#endif
SIZE_ASSERT(btlAIUnitWithBad_tag, 96);
OFFSET_ASSERT(btlAIUnitWithBad_tag, unk8, 8);
OFFSET_ASSERT(btlAIUnitWithBad_tag, pCommand, 80);
OFFSET_ASSERT(btlAIUnitWithBad_tag, pPlan, 88);

struct btlAIUnitWithBad_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAIUnitWithBad_tag *);
};
SIZE_ASSERT(btlAIUnitWithBad_tag_vtbl, 16);
OFFSET_ASSERT(btlAIUnitWithBad_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAIUnitWithBad_tag_vtbl, vf1, 8);

#ifdef __cplusplus
struct btlAIUnit_tag
{
    u8 unk8[72];
    btlAIUnitCommand_tag *pCommand;
    btlAIUnitPlan_tag *pPlan;
    virtual ~btlAIUnit_tag();
};
#else
struct btlAIUnit_tag
{
    btlAIUnit_tag_vtbl *__vftable;
    u8 unk8[72];
    btlAIUnitCommand_tag *pCommand;
    btlAIUnitPlan_tag *pPlan;
};
#endif
SIZE_ASSERT(btlAIUnit_tag, 96);
OFFSET_ASSERT(btlAIUnit_tag, unk8, 8);
OFFSET_ASSERT(btlAIUnit_tag, pCommand, 80);
OFFSET_ASSERT(btlAIUnit_tag, pPlan, 88);

struct btlAIUnit_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAIUnit_tag *);
};
SIZE_ASSERT(btlAIUnit_tag_vtbl, 16);
OFFSET_ASSERT(btlAIUnit_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAIUnit_tag_vtbl, vf1, 8);

struct btlActionListItemExtraBodyHead_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionListItemExtraBodyHead_tag, 16);
OFFSET_ASSERT(btlActionListItemExtraBodyHead_tag, unk0, 0);
OFFSET_ASSERT(btlActionListItemExtraBodyHead_tag, unk8, 8);

struct btlActionListItemExtraBodyTail_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionListItemExtraBodyTail_tag, 16);
OFFSET_ASSERT(btlActionListItemExtraBodyTail_tag, unk0, 0);
OFFSET_ASSERT(btlActionListItemExtraBodyTail_tag, unk8, 8);

struct btlActionListItemExtraBody_tag
{
    u8 unk0[40];
    btlActionListItemExtraBodyHead_tag *unk28;
    btlActionListItemExtraBodyTail_tag *unk30;
};
SIZE_ASSERT(btlActionListItemExtraBody_tag, 56);
OFFSET_ASSERT(btlActionListItemExtraBody_tag, unk0, 0);
OFFSET_ASSERT(btlActionListItemExtraBody_tag, unk28, 40);
OFFSET_ASSERT(btlActionListItemExtraBody_tag, unk30, 48);

struct btlActionListItemExtraHead_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionListItemExtraHead_tag, 16);
OFFSET_ASSERT(btlActionListItemExtraHead_tag, unk0, 0);
OFFSET_ASSERT(btlActionListItemExtraHead_tag, unk8, 8);

struct btlActionListItemExtra_tag
{
    u8 unk0[32];
    btlActionListItemExtraHead_tag *unk20;
    btlActionListItemExtraBody_tag *unk28;
};
SIZE_ASSERT(btlActionListItemExtra_tag, 48);
OFFSET_ASSERT(btlActionListItemExtra_tag, unk0, 0);
OFFSET_ASSERT(btlActionListItemExtra_tag, unk20, 32);
OFFSET_ASSERT(btlActionListItemExtra_tag, unk28, 40);

struct btlActionListItem_t
{
    u8 unk0[304];
    btlActionListItemExtra_tag *pExtra;
};
SIZE_ASSERT(btlActionListItem_t, 312);
OFFSET_ASSERT(btlActionListItem_t, unk0, 0);
OFFSET_ASSERT(btlActionListItem_t, pExtra, 304);

#ifdef __cplusplus
struct btlActionList_t
{
    u8 unk8[96];
    btlActionListItem_t *pItem;
    virtual ~btlActionList_t();
};
#else
struct btlActionList_t
{
    btlActionList_t_vtbl *__vftable;
    u8 unk8[96];
    btlActionListItem_t *pItem;
};
#endif
SIZE_ASSERT(btlActionList_t, 112);
OFFSET_ASSERT(btlActionList_t, unk8, 8);
OFFSET_ASSERT(btlActionList_t, pItem, 104);

struct btlActionList_t_vtbl
{
    void *vf0;
    void(*vf1)(btlActionList_t *);
};
SIZE_ASSERT(btlActionList_t_vtbl, 16);
OFFSET_ASSERT(btlActionList_t_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionList_t_vtbl, vf1, 8);

#ifdef __cplusplus
struct btlActionRef_t
{
    s64 pUnit;
    virtual ~btlActionRef_t();
};
#else
struct btlActionRef_t
{
    btlActionRef_t_vtbl *__vftable;
    s64 pUnit;
};
#endif
SIZE_ASSERT(btlActionRef_t, 16);
OFFSET_ASSERT(btlActionRef_t, pUnit, 8);

struct btlActionRef_t_vtbl
{
    void *vf0;
    void(*vf1)(btlActionRef_t *);
};
SIZE_ASSERT(btlActionRef_t_vtbl, 16);
OFFSET_ASSERT(btlActionRef_t_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionRef_t_vtbl, vf1, 8);

struct btlParticipateArgLinkNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlParticipateArgLinkNode_tag, 16);
OFFSET_ASSERT(btlParticipateArgLinkNode_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateArgLinkNode_tag, pNext, 8);

struct btlSoundPlayParamPrev_tag
{
    u8 unk0[16];
    s64 pPrev;
};
SIZE_ASSERT(btlSoundPlayParamPrev_tag, 24);
OFFSET_ASSERT(btlSoundPlayParamPrev_tag, unk0, 0);
OFFSET_ASSERT(btlSoundPlayParamPrev_tag, pPrev, 16);

struct btlSoundPlayTargetBody_tag
{
    u8 unk0[216];
    s64 pfnRun;
};
SIZE_ASSERT(btlSoundPlayTargetBody_tag, 224);
OFFSET_ASSERT(btlSoundPlayTargetBody_tag, unk0, 0);
OFFSET_ASSERT(btlSoundPlayTargetBody_tag, pfnRun, 216);

struct btlSoundPlayTarget_tag
{
    btlSoundPlayTargetBody_tag *pBody;
    s64 pUnit;
    u8 unk10[24];
    btlParticipateArgLinkNode_tag *pArgLink;
    btlAICommandUnitRef_tag *pCommandRef;
    u8 unk38[204];
    s32 refCount;
    s32 flags;
    u8 pad_10c[4];
};
SIZE_ASSERT(btlSoundPlayTarget_tag, 272);
OFFSET_ASSERT(btlSoundPlayTarget_tag, pBody, 0);
OFFSET_ASSERT(btlSoundPlayTarget_tag, pUnit, 8);
OFFSET_ASSERT(btlSoundPlayTarget_tag, unk10, 16);
OFFSET_ASSERT(btlSoundPlayTarget_tag, pArgLink, 40);
OFFSET_ASSERT(btlSoundPlayTarget_tag, pCommandRef, 48);
OFFSET_ASSERT(btlSoundPlayTarget_tag, unk38, 56);
OFFSET_ASSERT(btlSoundPlayTarget_tag, refCount, 260);
OFFSET_ASSERT(btlSoundPlayTarget_tag, flags, 264);

struct btlUnitRef_t
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlUnitRef_t, 16);
OFFSET_ASSERT(btlUnitRef_t, unk0, 0);
OFFSET_ASSERT(btlUnitRef_t, pUnit, 8);

#ifdef __cplusplus
extern "C" {
#endif
bool btlAICheckTargetRandom(btlAICheckTargetRandomParam_tag *a0, s32 a1);
bool btlAICheckTargetRandomVariant(btlAICheckTargetRandomVariantParam_tag *a0, s32 a1);
bool btlAICheckTargetRandomWithBad(btlAICheckTargetRandomWithBadParam_tag *a0, s32 a1);
bool btlAICheckTargetFlag(gfw_SmartPointer *a0, s32 a1);
bool btlAITargetSelectDefaultN(btlAISelectAnchor_tag *a0, s64 a1, s64 a2, s64 a3);
bool btlAITargetSelectDefault(btlAISelectAnchor_tag *a0, s64 a1, s64 a2, s64 a3);
bool btlAITargetIsFlagSet(gfw_SmartPointer *a0, s32 a1);
bool btlAITargetSelectUnstable(btlAISelectAnchor_tag *a0, s64 a1, s64 a2, s64 a3);
bool btlAITargetSelectUnstableN(btlAISelectAnchor_tag *a0, s64 a1, s64 a2, s64 a3);
bool btlAITargetSelectUnstableBad(btlAISelectAnchor_tag *a0, s64 a1, s64 a2, s64 a3);
bool btlAITargetSelectUnstableBadN(btlAISelectAnchor_tag *a0, s64 a1, s64 a2, s64 a3);
bool btlAITargetEnemyFlagBit3(gfw_SmartPointer *a0, s32 a1);
bool btlAITargetSelectHouma(btlAISelectAnchor_tag *a0, s64 a1, s64 a2, s64 a3);
bool btlAITargetSelectHoumaN(btlAISelectAnchor_tag *a0, s64 a1, s64 a2, s64 a3);
s32 btlAITargetGunKillEnemy(btlAITargetGunKillArgs_tag *a0);
#ifdef __cplusplus
}
#endif

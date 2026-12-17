#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace boss { 
struct Gimmick
{
    // layout unknown: no IDB struct
    s64 CheckSkill(long a0, btlGimmickCheckArg_tag*a1);
    s64 RunEffect(btl_Package*a0, btlGimmickEffectArg_tag*a1);
    static s64 IsLookingTargetOnCommandview(btl_Package*a0, gfw::SmartPointer<btl_Action> a1);
    static s64 IsAttackMovable(btl_Package*a0, gfw::SmartPointer<btl_Action> a1);
    static s64 IsEnabled();
    static s64 IsReady();
};
} }

struct btlGimmickCheckNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlGimmickCheckNode_tag, 16);
OFFSET_ASSERT(btlGimmickCheckNode_tag, unk0, 0);
OFFSET_ASSERT(btlGimmickCheckNode_tag, unk8, 8);

struct btlGimmickCheckSkillCtx_tag
{
    u8 unk0[24];
    btlGimmickCheckState_tag *pCheckState;
};
SIZE_ASSERT(btlGimmickCheckSkillCtx_tag, 32);
OFFSET_ASSERT(btlGimmickCheckSkillCtx_tag, unk0, 0);
OFFSET_ASSERT(btlGimmickCheckSkillCtx_tag, pCheckState, 24);

struct btlGimmickCheckStateParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlGimmickCheckStateParam_tag, 16);
OFFSET_ASSERT(btlGimmickCheckStateParam_tag, unk0, 0);
OFFSET_ASSERT(btlGimmickCheckStateParam_tag, unk8, 8);

struct btlGimmickCheckState_tag
{
    u8 unk0[40];
    btlGimmickCheckNode_tag *pNode;
    u8 unk30[32];
    btlGimmickCheckStateParam_tag *unk50;
};
SIZE_ASSERT(btlGimmickCheckState_tag, 88);
OFFSET_ASSERT(btlGimmickCheckState_tag, unk0, 0);
OFFSET_ASSERT(btlGimmickCheckState_tag, pNode, 40);
OFFSET_ASSERT(btlGimmickCheckState_tag, unk30, 48);
OFFSET_ASSERT(btlGimmickCheckState_tag, unk50, 80);

struct btlGimmickEffectCtx_tag
{
    u8 unk0[24];
    btlGimmickEffectState_tag *pEffectData;
};
SIZE_ASSERT(btlGimmickEffectCtx_tag, 32);
OFFSET_ASSERT(btlGimmickEffectCtx_tag, unk0, 0);
OFFSET_ASSERT(btlGimmickEffectCtx_tag, pEffectData, 24);

struct btlGimmickEffectState_tag
{
    u8 unk0[16];
    s16 flags;
};
SIZE_ASSERT(btlGimmickEffectState_tag, 18);
OFFSET_ASSERT(btlGimmickEffectState_tag, unk0, 0);
OFFSET_ASSERT(btlGimmickEffectState_tag, flags, 16);

struct btlNodeKeyA_tag
{
    u8 vtable[24];
    s64 key;
};
SIZE_ASSERT(btlNodeKeyA_tag, 32);
OFFSET_ASSERT(btlNodeKeyA_tag, vtable, 0);
OFFSET_ASSERT(btlNodeKeyA_tag, key, 24);

struct btlNodeKeyB_tag
{
    u8 vtable[24];
    s64 key;
};
SIZE_ASSERT(btlNodeKeyB_tag, 32);
OFFSET_ASSERT(btlNodeKeyB_tag, vtable, 0);
OFFSET_ASSERT(btlNodeKeyB_tag, key, 24);

struct btlNodeList_tag
{
    u8 pTail[8];
    s64 pHead;
};
SIZE_ASSERT(btlNodeList_tag, 16);
OFFSET_ASSERT(btlNodeList_tag, pTail, 0);
OFFSET_ASSERT(btlNodeList_tag, pHead, 8);

extern "C" {
void btlListSwapNode(btlNodeList_tag *a0, btlNodeKeyA_tag *a1, btlNodeKeyB_tag *a2);
void btlResidentDataLoadEnemy0497Effects(void *a1, void *a1_);
}

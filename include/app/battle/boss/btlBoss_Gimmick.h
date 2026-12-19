#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"

namespace btl { namespace boss { 
class Gimmick
{
public:
    // layout unknown: no IDB struct
    s64 CheckSkill(s64 a0, btlGimmickCheckArg *a1);
    s64 RunEffect(btl::Package *a0, btlGimmickEffectArg *a1);
    static s64 IsLookingTargetOnCommandview(btl::Package *a0, gfw::SmartPointer<btl::Action> a1);
    static s64 IsAttackMovable(btl::Package *a0, gfw::SmartPointer<btl::Action> a1);
    static s64 IsEnabled();
    static s64 IsReady();
};
} }

/// Size 0x10.
typedef struct btlGimmickCheckNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlGimmickCheckNode;
SIZE_ASSERT(btlGimmickCheckNode, 16);
OFFSET_ASSERT(btlGimmickCheckNode, unk0, 0);
OFFSET_ASSERT(btlGimmickCheckNode, unk8, 8);

/// Size 0x20.
typedef struct btlGimmickCheckSkillCtx_tag
{
    u8 unk0[24]; ///< 0x0
    btlGimmickCheckState *pCheckState; ///< 0x18
} btlGimmickCheckSkillCtx;
SIZE_ASSERT(btlGimmickCheckSkillCtx, 32);
OFFSET_ASSERT(btlGimmickCheckSkillCtx, unk0, 0);
OFFSET_ASSERT(btlGimmickCheckSkillCtx, pCheckState, 24);

/// Size 0x10.
typedef struct btlGimmickCheckStateParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlGimmickCheckStateParam;
SIZE_ASSERT(btlGimmickCheckStateParam, 16);
OFFSET_ASSERT(btlGimmickCheckStateParam, unk0, 0);
OFFSET_ASSERT(btlGimmickCheckStateParam, unk8, 8);

/// Size 0x58.
typedef struct btlGimmickCheckState_tag
{
    u8 unk0[40]; ///< 0x0
    btlGimmickCheckNode *pNode; ///< 0x28
    btlGimmickCheckTarget *pTarget; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlGimmickCheckStateParam *unk50; ///< 0x50
} btlGimmickCheckState;
SIZE_ASSERT(btlGimmickCheckState, 88);
OFFSET_ASSERT(btlGimmickCheckState, unk0, 0);
OFFSET_ASSERT(btlGimmickCheckState, pNode, 40);
OFFSET_ASSERT(btlGimmickCheckState, pTarget, 48);
OFFSET_ASSERT(btlGimmickCheckState, unk38, 56);
OFFSET_ASSERT(btlGimmickCheckState, unk50, 80);

/// Size 0x38.
typedef struct btlGimmickCheckTarget_tag
{
    s64 pVtbl; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[36]; ///< 0x10
    s32 state; ///< 0x34
} btlGimmickCheckTarget;
SIZE_ASSERT(btlGimmickCheckTarget, 56);
OFFSET_ASSERT(btlGimmickCheckTarget, pVtbl, 0);
OFFSET_ASSERT(btlGimmickCheckTarget, pUnit, 8);
OFFSET_ASSERT(btlGimmickCheckTarget, unk10, 16);
OFFSET_ASSERT(btlGimmickCheckTarget, state, 52);

/// Size 0x20.
typedef struct btlGimmickEffectCtx_tag
{
    u8 unk0[24]; ///< 0x0
    btlGimmickEffectState *pEffectData; ///< 0x18
} btlGimmickEffectCtx;
SIZE_ASSERT(btlGimmickEffectCtx, 32);
OFFSET_ASSERT(btlGimmickEffectCtx, unk0, 0);
OFFSET_ASSERT(btlGimmickEffectCtx, pEffectData, 24);

/// Size 0x12.
typedef struct btlGimmickEffectState_tag
{
    u8 unk0[16]; ///< 0x0
    s16 flags; ///< 0x10
} btlGimmickEffectState;
SIZE_ASSERT(btlGimmickEffectState, 18);
OFFSET_ASSERT(btlGimmickEffectState, unk0, 0);
OFFSET_ASSERT(btlGimmickEffectState, flags, 16);

/// Size 0x20.
typedef struct btlNodeKeyA_tag
{
    u8 vtable[24]; ///< 0x0
    s64 key; ///< 0x18
} btlNodeKeyA;
SIZE_ASSERT(btlNodeKeyA, 32);
OFFSET_ASSERT(btlNodeKeyA, vtable, 0);
OFFSET_ASSERT(btlNodeKeyA, key, 24);

/// Size 0x20.
typedef struct btlNodeKeyB_tag
{
    u8 vtable[24]; ///< 0x0
    s64 key; ///< 0x18
} btlNodeKeyB;
SIZE_ASSERT(btlNodeKeyB, 32);
OFFSET_ASSERT(btlNodeKeyB, vtable, 0);
OFFSET_ASSERT(btlNodeKeyB, key, 24);

/// Size 0x10.
typedef struct btlNodeList_tag
{
    u8 pTail[8]; ///< 0x0
    s64 pHead; ///< 0x8
} btlNodeList_t;
SIZE_ASSERT(btlNodeList_t, 16);
OFFSET_ASSERT(btlNodeList_t, pTail, 0);
OFFSET_ASSERT(btlNodeList_t, pHead, 8);

extern "C" {
void btlListSwapNode(btlNodeList_t *a0, btlNodeKeyA *a1, btlNodeKeyB *a2);
void btlResidentDataLoadEnemy0497Effects(void *a1, void *a2);
}

#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlAnimationEnemy_2.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0DA : public Enemy
{
public:
    virtual ~Boss_0x0DA();
    virtual s64 ExistsProvoke() = 0;
    virtual gfdAnimController *GetAnimController() = 0;
    Boss_0x0DA(gfw::SmartPointer<btl::Unit> a0);
    s64 IsActionState();
    s64 AllowsBlend();
    s64 PlayActionAnim(char a0, char a1, long double a2, long double a3, long double a4);
    s64 PlayActionAnimDefault(bool a0, bool a1);
    bool IsDeathAnimEnd();
    s64 IsDeathAnimPlaying();
    u32 *PlayActionAnimBlend(bool a0, bool a1, f32 a2, f32 a3, f32 a4);
    bool IsGuardState();
    void PlayIdleAnim();
    bool IsMoveState();
    s64 IsAttackState();
    s64 PlayMoveAnim(char a0, long double a1, long double a2);
    bool IsSkillState();
    void PlayIdleAnimDefault();
    bool IsVictoryState();
    void PlayTurnAnim();
    f64 GetTurnAnimLength();
    s64 Death(char a0, char a1, long double a2, long double a3, f64 a4, long double a5);
    bool IsDeathState();
    u32 *DownWait(char a0, char a1);
    s64 PlayDownAnim(char a0, s64 a1, long double a2, long double a3);
    s64 IsDownState();
    s64 PlayIndexedAnim(s32 a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    void UpdateAnimBlend();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0DA, 552);

/// Size 0x10.
typedef struct btlActionHolderEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionHolderEntry;
SIZE_ASSERT(btlActionHolderEntry, 16);
OFFSET_ASSERT(btlActionHolderEntry, unk0, 0);
OFFSET_ASSERT(btlActionHolderEntry, unk8, 8);

/// Size 0x10.
typedef struct btlActionHolderListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionHolderListNode;
SIZE_ASSERT(btlActionHolderListNode, 16);
OFFSET_ASSERT(btlActionHolderListNode, unk0, 0);
OFFSET_ASSERT(btlActionHolderListNode, unk8, 8);

/// Size 0x8.
typedef struct btlActionHolderList_tag
{
    btlActionHolderListNode *unk0; ///< 0x0
} btlActionHolderList;
SIZE_ASSERT(btlActionHolderList, 8);
OFFSET_ASSERT(btlActionHolderList, unk0, 0);

/// Size 0x10.
typedef struct btlActionHolderParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionHolderParam;
SIZE_ASSERT(btlActionHolderParam, 16);
OFFSET_ASSERT(btlActionHolderParam, unk0, 0);
OFFSET_ASSERT(btlActionHolderParam, unk8, 8);

/// Size 0x38.
typedef struct btlActionHolderTableRow_tag
{
    u8 unk0[48]; ///< 0x0
    s64 unk30; ///< 0x30
} btlActionHolderTableRow;
SIZE_ASSERT(btlActionHolderTableRow, 56);
OFFSET_ASSERT(btlActionHolderTableRow, unk0, 0);
OFFSET_ASSERT(btlActionHolderTableRow, unk30, 48);

/// Size 0x8.
typedef struct btlActionHolderTable_tag
{
    btlActionHolderTableRow *unk0; ///< 0x0
} btlActionHolderTable;
SIZE_ASSERT(btlActionHolderTable, 8);
OFFSET_ASSERT(btlActionHolderTable, unk0, 0);

/// Size 0x58.
typedef struct btlActionHolder_tag
{
    u8 unk0[40]; ///< 0x0
    btlActionHolderEntry *unk28; ///< 0x28
    btlActionHolderList *unk30; ///< 0x30
    u8 unk38[16]; ///< 0x38
    btlActionHolderParam *unk48; ///< 0x48
    btlActionHolderTable *unk50; ///< 0x50
} btlActionHolder;
SIZE_ASSERT(btlActionHolder, 88);
OFFSET_ASSERT(btlActionHolder, unk0, 0);
OFFSET_ASSERT(btlActionHolder, unk28, 40);
OFFSET_ASSERT(btlActionHolder, unk30, 48);
OFFSET_ASSERT(btlActionHolder, unk38, 56);
OFFSET_ASSERT(btlActionHolder, unk48, 72);
OFFSET_ASSERT(btlActionHolder, unk50, 80);

/// Size 0x228.
typedef struct btlAnimationUnitHolder_tag
{
    u8 pVtbl[8]; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlActionHolder *unk20; ///< 0x20
    u8 unk28[512]; ///< 0x28
} btlAnimationUnitHolder;
SIZE_ASSERT(btlAnimationUnitHolder, 552);
OFFSET_ASSERT(btlAnimationUnitHolder, pVtbl, 0);
OFFSET_ASSERT(btlAnimationUnitHolder, unk8, 8);
OFFSET_ASSERT(btlAnimationUnitHolder, unk20, 32);
OFFSET_ASSERT(btlAnimationUnitHolder, unk28, 40);

extern "C" {
bool btlWorkCheckState(btlAnimationUnitHolder *a0);
}

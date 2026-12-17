#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { 
/// Size 0x678.
struct AnimClip
{
    u8 __vftable[608]; ///< 0x0
    s64 m_pfnStart; ///< 0x260
    u8 unk268[488]; ///< 0x268
    s64 m_pfnUpdate; ///< 0x450
    u8 unk458[384]; ///< 0x458
    s64 m_pfnDraw; ///< 0x5D8
    u8 unk5e0[16]; ///< 0x5E0
    s64 m_pfnStop; ///< 0x5F0
    u8 unk5f8[8]; ///< 0x5F8
    s64 unk600; ///< 0x600
    s64 unk608; ///< 0x608
    u8 unk610[24]; ///< 0x610
    s64 unk628; ///< 0x628
    u8 unk630[64]; ///< 0x630
    s64 unk670; ///< 0x670
};
}
SIZE_ASSERT(btl::AnimClip, 1656);
OFFSET_ASSERT(btl::AnimClip, __vftable, 0);
OFFSET_ASSERT(btl::AnimClip, m_pfnStart, 608);
OFFSET_ASSERT(btl::AnimClip, unk268, 616);
OFFSET_ASSERT(btl::AnimClip, m_pfnUpdate, 1104);
OFFSET_ASSERT(btl::AnimClip, unk458, 1112);
OFFSET_ASSERT(btl::AnimClip, m_pfnDraw, 1496);
OFFSET_ASSERT(btl::AnimClip, unk5e0, 1504);
OFFSET_ASSERT(btl::AnimClip, m_pfnStop, 1520);
OFFSET_ASSERT(btl::AnimClip, unk5f8, 1528);
OFFSET_ASSERT(btl::AnimClip, unk600, 1536);
OFFSET_ASSERT(btl::AnimClip, unk608, 1544);
OFFSET_ASSERT(btl::AnimClip, unk610, 1552);
OFFSET_ASSERT(btl::AnimClip, unk628, 1576);
OFFSET_ASSERT(btl::AnimClip, unk630, 1584);
OFFSET_ASSERT(btl::AnimClip, unk670, 1648);

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x0F4_F5 : public Enemy
{
public:
    virtual bool IsMove() = 0;
    virtual s64 GetStepTime() = 0;
    virtual bool IsSkillBegin() = 0;
    virtual bool IsSkillChant() = 0;
    virtual bool IsSkillShot() = 0;
    virtual bool IsSkillWait() = 0;
    virtual bool IsProvoke() = 0;
    virtual s64 ExistsProvoke() = 0;
    virtual bool IsDeath() = 0;
    virtual s64 PlayExtraC(char a0) = 0;
    virtual s64 PlayExtraD(char a0) = 0;
    Boss_0x0F4_F5(gfw::SmartPointer<btl::Unit> a0);
    ~Boss_0x0F4_F5();
    virtual bool IsBusy();
    s64 IsAttackState();
    s64 Damage(bool a0, bool a1, float a2, float a3, float a4);
    virtual bool IsDamage();
    s64 GetDamageTime();
    s64 Move(char a0, long a1, long double a2, long double a3);
    s64 Step(char a0, long double a1, long double a2, double a3, long double a4);
    bool IsStepEnabled();
    void GetActionEndTime();
    s64 SkillBegin(char a0, float a1, float a2, float a3);
    s64 SkillChant(char a0, float a1, float a2, float a3);
    s64 SkillShot(char a0, float a1, float a2, float a3);
    s64 SkillWait(char a0, float a1, float a2, float a3);
    s64 SkillEnd(char a0, float a1, float a2, float a3);
    s64 Provoke(char a0, char a1, float a2, float a3, float a4, float a5);
    s64 Death(char a0, float a1, float a2);
    s64 Revival(char a0, float a1, float a2, float a3, float a4);
    s64 PlayExtraA(char a0, float a1, float a2, float a3, float a4);
    s64 PlayExtraB(char a0, float a1, float a2, float a3, float a4);
    s64 PlayIndexed(int a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    void OnReset();
    void OnFinish();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x0F4_F5, 552);

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x1D0 : public Enemy
{
public:
    Boss_0x1D0(gfw::SmartPointer<btl::Unit> a0);
    ~Boss_0x1D0();
    s64 PlayMotion(long a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
};
} }
SIZE_ASSERT(btl::animation::Boss_0x1D0, 552);

/// Size 0x10.
typedef struct btlAnimationEnemyDualExtSub_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAnimationEnemyDualExtSub;
SIZE_ASSERT(btlAnimationEnemyDualExtSub, 16);
OFFSET_ASSERT(btlAnimationEnemyDualExtSub, unk0, 0);
OFFSET_ASSERT(btlAnimationEnemyDualExtSub, unk8, 8);

/// Size 0x78.
typedef struct btlAnimationEnemyDualExt_tag
{
    u8 unk0[112]; ///< 0x0
    btlAnimationEnemyDualExtSub *unk70; ///< 0x70
} btlAnimationEnemyDualExt;
SIZE_ASSERT(btlAnimationEnemyDualExt, 120);
OFFSET_ASSERT(btlAnimationEnemyDualExt, unk0, 0);
OFFSET_ASSERT(btlAnimationEnemyDualExt, unk70, 112);

/// Size 0x10.
typedef struct btlAnimationEnemyDualLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAnimationEnemyDualLink;
SIZE_ASSERT(btlAnimationEnemyDualLink, 16);
OFFSET_ASSERT(btlAnimationEnemyDualLink, unk0, 0);
OFFSET_ASSERT(btlAnimationEnemyDualLink, unk8, 8);

/// Size 0x30.
typedef struct btlAnimationEnemyDualState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlAnimationEnemyDualLink *unk28; ///< 0x28
} btlAnimationEnemyDualState;
SIZE_ASSERT(btlAnimationEnemyDualState, 48);
OFFSET_ASSERT(btlAnimationEnemyDualState, unk0, 0);
OFFSET_ASSERT(btlAnimationEnemyDualState, pUnit, 8);
OFFSET_ASSERT(btlAnimationEnemyDualState, unk10, 16);
OFFSET_ASSERT(btlAnimationEnemyDualState, unk28, 40);

/// Size 0x230.
typedef struct btlAnimationEnemyDual_tag
{
    btl::AnimClip *pVtbl; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlAnimationEnemyDualState *pUnitWork; ///< 0x20
    u8 pWork[464]; ///< 0x28
    u8 bSkipSkillAnim; ///< 0x1F8
    u8 unk1f9[47]; ///< 0x1F9
    btlAnimationEnemyDualExt *pSubAnimation; ///< 0x228
} btlAnimationEnemyDual;
SIZE_ASSERT(btlAnimationEnemyDual, 560);
OFFSET_ASSERT(btlAnimationEnemyDual, pVtbl, 0);
OFFSET_ASSERT(btlAnimationEnemyDual, unk8, 8);
OFFSET_ASSERT(btlAnimationEnemyDual, pUnitWork, 32);
OFFSET_ASSERT(btlAnimationEnemyDual, pWork, 40);
OFFSET_ASSERT(btlAnimationEnemyDual, bSkipSkillAnim, 504);
OFFSET_ASSERT(btlAnimationEnemyDual, unk1f9, 505);
OFFSET_ASSERT(btlAnimationEnemyDual, pSubAnimation, 552);

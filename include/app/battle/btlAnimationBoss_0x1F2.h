#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { 
/// Size 0x6C8.
struct AnimLoop
{
    u8 __vftable[40]; ///< 0x0
    s64 m_pfnSetup; ///< 0x28
    s64 unk30; ///< 0x30
    u8 unk38[496]; ///< 0x38
    s64 unk228; ///< 0x228
    u8 unk230[936]; ///< 0x230
    s64 m_pfnPlay; ///< 0x5D8
    s64 unk5e0; ///< 0x5E0
    u8 unk5e8[8]; ///< 0x5E8
    s64 unk5f0; ///< 0x5F0
    u8 unk5f8[8]; ///< 0x5F8
    s64 unk600; ///< 0x600
    s64 unk608; ///< 0x608
    u8 unk610[96]; ///< 0x610
    s64 unk670; ///< 0x670
    u8 unk678[72]; ///< 0x678
    s64 m_pfnIsDone; ///< 0x6C0
};
}
SIZE_ASSERT(btl::AnimLoop, 1736);
OFFSET_ASSERT(btl::AnimLoop, __vftable, 0);
OFFSET_ASSERT(btl::AnimLoop, m_pfnSetup, 40);
OFFSET_ASSERT(btl::AnimLoop, unk30, 48);
OFFSET_ASSERT(btl::AnimLoop, unk38, 56);
OFFSET_ASSERT(btl::AnimLoop, unk228, 552);
OFFSET_ASSERT(btl::AnimLoop, unk230, 560);
OFFSET_ASSERT(btl::AnimLoop, m_pfnPlay, 1496);
OFFSET_ASSERT(btl::AnimLoop, unk5e0, 1504);
OFFSET_ASSERT(btl::AnimLoop, unk5e8, 1512);
OFFSET_ASSERT(btl::AnimLoop, unk5f0, 1520);
OFFSET_ASSERT(btl::AnimLoop, unk5f8, 1528);
OFFSET_ASSERT(btl::AnimLoop, unk600, 1536);
OFFSET_ASSERT(btl::AnimLoop, unk608, 1544);
OFFSET_ASSERT(btl::AnimLoop, unk610, 1552);
OFFSET_ASSERT(btl::AnimLoop, unk670, 1648);
OFFSET_ASSERT(btl::AnimLoop, unk678, 1656);
OFFSET_ASSERT(btl::AnimLoop, m_pfnIsDone, 1728);

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x1F2 : public Enemy
{
public:
    virtual s64 IsIdle() = 0;
    virtual bool IsGuard() = 0;
    virtual bool IsSkillBegin() = 0;
    virtual bool IsSkillChant() = 0;
    virtual bool IsSkillShot() = 0;
    virtual bool IsSkillWait() = 0;
    virtual bool IsProvoke() = 0;
    virtual s64 ExistsProvoke() = 0;
    virtual s64 GetDownLength() = 0;
    virtual s64 DownWait(char a0, char a1, long double a2, double a3, long double a4) = 0;
    virtual s64 StandUp(char a0, long double a3, long double a4) = 0;
    virtual s64 MoveTo(char a0, gfw::Vec3 *a3, long double a4, long double a5) = 0;
    virtual void OnUpdate() = 0;
    Boss_0x1F2(gfw::SmartPointer<btl::Unit> a0);
    ~Boss_0x1F2();
    s64 IsActionable();
    s64 IsLoopState();
    void Damage(char a0, char a1, long double a2, float a3, long double a4);
    void DamageDefault(bool a0, bool a1, float a2, float a3, float a4);
    virtual bool IsDown();
    bool ExistsDown();
    void DamageSimple(char a0, char a1, float a2, float a3, float a4);
    virtual bool IsDamage();
    void StartGuard();
    void StartKnockback();
    bool IsKnockback();
    void StartKnockbackLoop();
    bool IsKnockbackLoop();
    void StartKnockbackEnd();
    void Attack(float a0, float a1, float a2, long a3, char a4, char a5);
    bool IsRun();
    s64 StartRun();
    f32 GetPlaySpeed();
    void PlayHitEffect();
    virtual bool IsDead();
    void StartGuardDefault();
    bool IsGuardEnd();
    void StartCounter();
    f32 GetCounterLength();
    void SkillBegin(char a0, float a1, float a2, float a3);
    void SkillChant(char a0, float a1, float a2, float a3);
    void SkillShot(char a0, float a1, float a2, float a3);
    void SkillWait(char a0, float a1, float a2, float a3);
    void SkillEnd(char a0, float a1, float a2, float a3);
    void Provoke(char a0, char a1, float a2, float a3);
    void Death(char a0, char a1, float a2, float a3);
    bool IsDeathAnim();
    void Dodge(long a0, char a1, long double a2, long double a3);
    bool IsGetUp();
    void PlayDefault(unsigned int a0, char a1, char a2, long a3, char a4, char a5, long double a6, long double a7, long double a8);
    gfdAnimController *EnsureBaseAnimation();
    s64 HasGetUpAnimation();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x1F2, 552);

namespace btl { namespace animation { 
class EnemyDual
{
public:
    // layout unknown: no IDB struct
    bool IsDown();
};
} }

/// Size 0x10.
typedef struct btlAnimationBossObjLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAnimationBossObjLink;
SIZE_ASSERT(btlAnimationBossObjLink, 16);
OFFSET_ASSERT(btlAnimationBossObjLink, unk0, 0);
OFFSET_ASSERT(btlAnimationBossObjLink, unk8, 8);

/// Size 0x30.
typedef struct btlAnimationBossObjState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlAnimationBossObjLink *unk28; ///< 0x28
} btlAnimationBossObjState;
SIZE_ASSERT(btlAnimationBossObjState, 48);
OFFSET_ASSERT(btlAnimationBossObjState, unk0, 0);
OFFSET_ASSERT(btlAnimationBossObjState, pUnit, 8);
OFFSET_ASSERT(btlAnimationBossObjState, unk10, 16);
OFFSET_ASSERT(btlAnimationBossObjState, unk28, 40);

/// Size 0x228.
typedef struct btlAnimationEnemyBossObj_tag
{
    btl::AnimLoop *pVtbl; ///< 0x0
    u8 pOwner[24]; ///< 0x8
    btlAnimationBossObjState *pUnitWork; ///< 0x20
    u8 pAnimWork[512]; ///< 0x28
} btlAnimationEnemyBossObj;
SIZE_ASSERT(btlAnimationEnemyBossObj, 552);
OFFSET_ASSERT(btlAnimationEnemyBossObj, pVtbl, 0);
OFFSET_ASSERT(btlAnimationEnemyBossObj, pOwner, 8);
OFFSET_ASSERT(btlAnimationEnemyBossObj, pUnitWork, 32);
OFFSET_ASSERT(btlAnimationEnemyBossObj, pAnimWork, 40);

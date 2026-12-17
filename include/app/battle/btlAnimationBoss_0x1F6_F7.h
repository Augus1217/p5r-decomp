#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x1F6_F7 : public Enemy
{
public:
    virtual s64 IsIdle() = 0;
    virtual s64 IsActionBusy() = 0;
    virtual s64 PlayAttack(long double a0, long double a1, long double a2, long a3, char a4, char a5) = 0;
    virtual bool IsAttack() = 0;
    virtual s64 GetAttackTime() = 0;
    virtual f32 GetSpeedScale() = 0;
    virtual s64 Move(char a0, gfw::Vec3 *a1, long double a2, long double a3) = 0;
    virtual bool IsSkillBegin() = 0;
    virtual bool IsSkillChant() = 0;
    virtual void SkillChantReturn(float a0, float a1, char a2, float a3) = 0;
    virtual s64 SkillShot(char a0) = 0;
    virtual bool IsSkillShot() = 0;
    virtual s64 SkillWait(char a0) = 0;
    virtual bool IsSkillWait() = 0;
    virtual s64 SkillEnd(char a0) = 0;
    virtual bool IsProvoke() = 0;
    virtual s64 ExistsProvoke() = 0;
    virtual bool IsDeath() = 0;
    virtual s64 DownWait(char a0, char a1, long double a2, double a3, long double a4) = 0;
    virtual s64 MoveTo(char a0, gfw::Vec3 *a3, long double a4, long double a5) = 0;
    Boss_0x1F6_F7(gfw::SmartPointer<btl::Unit> a0);
    ~Boss_0x1F6_F7();
    s64 IsFinished();
    s64 IsKindInMask();
    s64 PlayIdle(char a0, char a1);
    s64 PlayIdleBlend(bool a0, bool a1);
    bool IsWaiting();
    bool IsSpecialState();
    s64 PlayHit(bool a0, bool a1);
    bool IsHit();
    s64 RequestHit();
    bool IsEscape();
    s64 PlayIdleLoop(char a0, char a1);
    bool IsEscaping();
    s64 PlayIdleDefault(char a0, char a1);
    s64 PlayDown(char a0);
    virtual bool IsDown();
    void OnDownEnd();
    bool IsDownLoop();
    void OnEnterDown();
    bool IsKnockdown();
    void OnEnterWake();
    bool IsKnockback();
    void OnEnterDead();
    bool IsCasting();
    void OnCastEnd();
    f32 GetCastTime();
    void PlaySkill();
    f32 GetSkillTime();
    bool IsSkillPlayable();
    s64 PlayItem(char a0, long double a1, long double a2);
    virtual bool IsItem();
    void PlayCounter();
    void PlayCounterEnd();
    bool IsDownStart();
    s64 Down(long a0, char a1);
    s64 ExistsDown();
    s64 CancelDown();
    s64 SkillBegin(char a0);
    s64 SkillChant(char a0);
    s64 Provoke(char a0, char a1, long double a2, long double a3, double a4, long double a5);
    s64 Death(char a0, char a1, long double a2, long double a3);
    s64 Revival(char a0, long double a1, long double a2, double a3, long double a4);
    s64 Knockback(long a0, char a1, long double a2, long double a3, double a4, long double a5);
    s64 ExistsKnockback();
    s64 DownLoop(char a0, long double a1, long double a2);
    bool IsMoveDown();
    s64 PlayMotion(long a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    void OnMotionStart();
    void OnMotionEnd();
    s64 ExistsDeath();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x1F6_F7, 552);

namespace btl { namespace animation { 
/// Size 0x228.
class EnemySwitch
{
public:
    u8 m_spUnit[24]; ///< 0x8
    btlEnemySwitchAction *m_pUnitHolder; ///< 0x20
    u8 m_ExtraData[512]; ///< 0x28

    virtual ~EnemySwitch();
    bool IsDown();
    bool IsDownLoop();
};
} }
SIZE_ASSERT(btl::animation::EnemySwitch, 552);
OFFSET_ASSERT(btl::animation::EnemySwitch, m_spUnit, 8);
OFFSET_ASSERT(btl::animation::EnemySwitch, m_pUnitHolder, 32);
OFFSET_ASSERT(btl::animation::EnemySwitch, m_ExtraData, 40);

/// Size 0x10.
typedef struct btlEnemySwitchActionParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlEnemySwitchActionParam;
SIZE_ASSERT(btlEnemySwitchActionParam, 16);
OFFSET_ASSERT(btlEnemySwitchActionParam, unk0, 0);
OFFSET_ASSERT(btlEnemySwitchActionParam, unk8, 8);

/// Size 0x30.
typedef struct btlEnemySwitchAction_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnitHolder; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlEnemySwitchActionParam *unk28; ///< 0x28
} btlEnemySwitchAction;
SIZE_ASSERT(btlEnemySwitchAction, 48);
OFFSET_ASSERT(btlEnemySwitchAction, unk0, 0);
OFFSET_ASSERT(btlEnemySwitchAction, pUnitHolder, 8);
OFFSET_ASSERT(btlEnemySwitchAction, unk10, 16);
OFFSET_ASSERT(btlEnemySwitchAction, unk28, 40);

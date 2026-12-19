#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlAnimationEnemy_2.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Boss_0x1F1 : public Enemy
{
public:
    virtual ~Boss_0x1F1();
    virtual s64 SetStateDown() = 0;
    virtual s64 PlayMove(char a0, char a3) = 0;
    virtual s64 PlayGuard(char a0) = 0;
    virtual s64 PlayAttack(long double a0, long double a1, long double a2, s64 a3, char a4, char a5) = 0;
    virtual f32 GetSpeedScale() = 0;
    virtual s64 Move(char a0, gfw::Vec3 *a1, long double a2, long double a3) = 0;
    virtual s64 Stand(s64 a0, char a3) = 0;
    virtual bool IsSkillBegin() = 0;
    virtual bool IsSkillChant() = 0;
    virtual void SkillChantReturn(f32 a0, f32 a1, char a2, f32 a3) = 0;
    virtual bool IsSkillShot() = 0;
    virtual bool IsSkillWait() = 0;
    virtual bool IsProvoke() = 0;
    virtual s64 ExistsProvoke() = 0;
    virtual bool IsDeath() = 0;
    virtual s64 StandUp(char a0, long double a3, long double a4) = 0;
    virtual bool IsStandUp() = 0;
    Boss_0x1F1(gfw::SmartPointer<btl::Unit> a0);
    s64 IsSettled();
    s64 CheckStateMask();
    s64 PlayIdleBlend(char a0, char a1, long double a2, long double a3, long double a4);
    bool IsStateNone();
    s64 PlayIdle(bool a0, bool a1);
    virtual char IsStandby();
    virtual bool IsBusy();
    gfw::Actor *PlayIdleLoop(bool a0, bool a1, f32 a2, f32 a3, f32 a4);
    bool IsStateDown();
    bool IsStateDead();
    bool IsStateDeadHold();
    s64 PlayIdleQuick(char a0, char a1);
    s64 IsStateBusy();
    bool IsStateGuard();
    void OnGuardEnd();
    bool IsStateSpecial();
    void OnHitReaction();
    bool IsStateHitDown();
    void OnHitReactionEnd();
    bool IsStateHitUp();
    void OnHitReactionUp();
    bool IsStateAttack();
    s64 PlayAttackAnim();
    bool IsStateHit();
    void OnHit();
    f32 GetHitScale();
    void OnHitEnd();
    f32 GetHitDuration();
    bool IsHitInterruptible();
    s64 PlayRecover(char a0, long double a1, long double a2);
    bool IsStateRecover();
    void OnRecover();
    void OnRecoverEnd();
    virtual bool IsDown();
    s64 GetStandLength();
    s64 GetStandEndLength();
    bool IsStand();
    s64 SkillBegin(bool a0, f32 a1, f32 a2, f32 a3);
    s64 SkillChant(bool a0, f32 a1, f32 a2, f32 a3);
    s64 SkillShot(bool a0, f32 a1, f32 a2, f32 a3);
    s64 SkillWait(bool a0, f32 a1, f32 a2, f32 a3);
    s64 SkillEnd(bool a0, f32 a1, f32 a2, f32 a3);
    s64 Provoke(bool a0, bool a1, f32 a2, f32 a3, f32 a4, f32 a5);
    s64 Death(bool a0, bool a1, f32 a2, f32 a3);
    s64 Revival(bool a0, f32 a1, f32 a2, f32 a3, f32 a4);
    s64 Run(gfw::Vec3 *a0, bool a1, f32 a2, f32 a3, f32 a4, f32 a5);
    s64 GetRunLength();
    s64 DownWait(bool a0, bool a1, f32 a2, f64 a3, f32 a4);
    s64 MoveTo(char a0, gfw::Vec3 *a3, f32 a4, f32 a5);
    bool IsWalk();
    s64 PlayAnimation(s64 a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    void UpdateAnimation();
    void CreateAnimController();
    s64 ExistsDeathEnd();
};
} }
SIZE_ASSERT(btl::animation::Boss_0x1F1, 552);

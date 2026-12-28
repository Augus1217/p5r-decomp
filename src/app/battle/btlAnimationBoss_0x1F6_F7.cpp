#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x1F6_F7.h"

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F7D0Ev);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F710IsFinishedEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F712IsKindInMaskEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F78PlayIdleEcc);
s64 btl::animation::Boss_0x1F6_F7::IsIdle()
{
    return AnimationGetFirstValue() == 0;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F713PlayIdleBlendEbb);
bool btl::animation::Boss_0x1F6_F7::IsWaiting()
{
    return (u32)AnimationGetFirstValue() == 0;
}

bool btl::animation::Boss_0x1F6_F7::IsSpecialState()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F77PlayHitEbb);
bool btl::animation::Boss_0x1F6_F7::IsHit()
{
    return (u32)((btl::animation::Enemy *)this)->AnimationGetFirstValue() == 2;
}

f32 btl::animation::Boss_0x1F6_F7::RequestHit()
{
    return GetAdditionalAnimationCurrentTime(2);
}

bool btl::animation::Boss_0x1F6_F7::IsEscape()
{
    return (u32)AnimationGetFirstValue() == 21;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F712PlayIdleLoopEcc);
bool btl::animation::Boss_0x1F6_F7::IsEscaping()
{
    return (u32)AnimationGetFirstValue() == 21;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F715PlayIdleDefaultEcc);
bool btl::animation::Boss_0x1F6_F7::IsActionBusy()
{
    if (IsGuard() || IsReady())
    {
        return true;
    }
    return IsDizzy();
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F78PlayDownEc);
bool btl::animation::Boss_0x1F6_F7::IsDown()
{
    return (u32)AnimationGetFirstValue() == 4;
}

void btl::animation::Boss_0x1F6_F7::OnDownEnd()
{
}

bool btl::animation::Boss_0x1F6_F7::IsDownLoop()
{
    return false;
}

void btl::animation::Boss_0x1F6_F7::OnEnterDown()
{
}

bool btl::animation::Boss_0x1F6_F7::IsKnockdown()
{
    return false;
}

void btl::animation::Boss_0x1F6_F7::OnEnterWake()
{
}

bool btl::animation::Boss_0x1F6_F7::IsKnockback()
{
    return false;
}

void btl::animation::Boss_0x1F6_F7::OnEnterDead()
{
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F710PlayAttackEeeelcc);
bool btl::animation::Boss_0x1F6_F7::IsAttack()
{
    return (u32)AnimationGetFirstValue() == 5;
}

f32 btl::animation::Boss_0x1F6_F7::GetAttackTime()
{
    return GetDistance(5);
}

f32 btl::animation::Boss_0x1F6_F7::GetSpeedScale()
{
    return 1.0f;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F74MoveEcPN3gfw4Vec3Eee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F79IsCastingEv);

void btl::animation::Boss_0x1F6_F7::OnCastEnd()
{
}

f32 btl::animation::Boss_0x1F6_F7::GetCastTime()
{
    return 0.0f;
}

void btl::animation::Boss_0x1F6_F7::PlaySkill()
{
}

f32 btl::animation::Boss_0x1F6_F7::GetSkillTime()
{
    return 0.0f;
}

bool btl::animation::Boss_0x1F6_F7::IsSkillPlayable()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F78PlayItemEcee);
bool btl::animation::Boss_0x1F6_F7::IsItem()
{
    return (u32)AnimationGetFirstValue() == 16;
}

void btl::animation::Boss_0x1F6_F7::PlayCounter()
{
}

void btl::animation::Boss_0x1F6_F7::PlayCounterEnd()
{
}

bool btl::animation::Boss_0x1F6_F7::IsDownStart()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F74DownElc);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F710ExistsDownEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F710CancelDownEv);
bool btl::animation::EnemySwitch::IsDown()
{
    return (u32)((btl::animation::Boss_0x1F6_F7 *)this)->AnimationGetFirstValue() == 19;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F710SkillBeginEc);
bool btl::animation::Boss_0x1F6_F7::IsSkillBegin()
{
    return (u32)AnimationGetFirstValue() == 6;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F710SkillChantEc);
bool btl::animation::Boss_0x1F6_F7::IsSkillChant()
{
    return (u32)AnimationGetFirstValue() == 7;
}

void btl::animation::Boss_0x1F6_F7::SkillChantReturn(float, float, char, float)
{
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F79SkillShotEc);
bool btl::animation::Boss_0x1F6_F7::IsSkillShot()
{
    return (u32)AnimationGetFirstValue() == 8;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F79SkillWaitEc);
bool btl::animation::Boss_0x1F6_F7::IsSkillWait()
{
    return (u32)AnimationGetFirstValue() == 9;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F78SkillEndEc);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F77ProvokeEcceede);
bool btl::animation::Boss_0x1F6_F7::IsProvoke()
{
    return (u32)AnimationGetFirstValue() == 1;
}

char btl::animation::Boss_0x1F6_F7::ExistsProvoke()
{
    return ExistsAnimation(1);
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F75DeathEccee);
bool btl::animation::Boss_0x1F6_F7::IsDeath()
{
    return (u32)AnimationGetFirstValue() == 24 || (u32)AnimationGetFirstValue() == 25;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F77RevivalEceede);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F79KnockbackElceede);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F715ExistsKnockbackEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F78DownWaitEccede);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F78DownLoopEcee);
bool btl::animation::EnemySwitch::IsDownLoop()
{
    return (u32)((btl::animation::Boss_0x1F6_F7 *)this)->AnimationGetFirstValue() == 22;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F76MoveToEcPN3gfw4Vec3Eee);
bool btl::animation::Boss_0x1F6_F7::IsMoveDown()
{
    return (u32)AnimationGetFirstValue() == 20;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F710PlayMotionElccPN3gfw4Vec3Ecc);

void btl::animation::Boss_0x1F6_F7::OnMotionStart()
{
}

void btl::animation::Boss_0x1F6_F7::OnMotionEnd()
{
}

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::animation::Boss_0x1F6_F7::ExistsDeath()
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F711ExistsDeathEv);
#endif

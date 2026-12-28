#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x1F2.h"
#include "app/data/datGlobal.h"
#include "app/battle/btlUnit.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F2D0Ev);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F212IsActionableEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F211IsLoopStateEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26DamageEccefe);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26IsIdleEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F213DamageDefaultEbbfff);
bool btl::animation::Boss_0x1F2::IsDown()
{
    return false;
}

bool btl::animation::Boss_0x1F2::ExistsDown()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F212DamageSimpleEccfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F28IsDamageEv);

void btl::animation::Boss_0x1F2::StartGuard()
{
}

bool btl::animation::Boss_0x1F2::IsGuard()
{
    return false;
}

void btl::animation::Boss_0x1F2::StartKnockback()
{
}

bool btl::animation::Boss_0x1F2::IsKnockback()
{
    return false;
}

void btl::animation::Boss_0x1F2::StartKnockbackLoop()
{
}

bool btl::animation::Boss_0x1F2::IsKnockbackLoop()
{
    return false;
}

void btl::animation::Boss_0x1F2::StartKnockbackEnd()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26AttackEffflcc);
bool btl::animation::Boss_0x1F2::IsRun()
{
    return (u32)AnimationGetFirstValue() == 5;
}

f32 btl::animation::Boss_0x1F2::StartRun()
{
    return GetDistance(5);
}

f32 btl::animation::Boss_0x1F2::GetPlaySpeed()
{
    return 1.0f;
}

void btl::animation::Boss_0x1F2::PlayHitEffect()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26IsDeadEv);

void btl::animation::Boss_0x1F2::StartGuardDefault()
{
}

bool btl::animation::Boss_0x1F2::IsGuardEnd()
{
    return false;
}

void btl::animation::Boss_0x1F2::StartCounter()
{
}

f32 btl::animation::Boss_0x1F2::GetCounterLength()
{
    return 0.0f;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F210SkillBeginEcfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F212IsSkillBeginEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F210SkillChantEcfff);
bool btl::animation::Boss_0x1F2::IsSkillChant()
{
    return (u32)AnimationGetFirstValue() == 7;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F29SkillShotEcfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F211IsSkillShotEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F29SkillWaitEcfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F211IsSkillWaitEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F28SkillEndEcfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F27ProvokeEccff);
bool btl::animation::Boss_0x1F2::IsProvoke()
{
    return (u32)AnimationGetFirstValue() == 1;
}

char btl::animation::Boss_0x1F2::ExistsProvoke()
{
    if (datGetFlag(0x30000012))
    {
        return 0;
    }
    return ExistsAnimation(1);
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F25DeathEccff);
bool btl::animation::Boss_0x1F2::IsDeathAnim()
{
    return (u32)AnimationGetFirstValue() == 24;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F25DodgeElcee);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F213GetDownLengthEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F28DownWaitEccede);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F27StandUpEcee);
bool btl::animation::Boss_0x1F2::IsGetUp()
{
    return (u32)AnimationGetFirstValue() == 22;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26MoveToEcPN3gfw4Vec3Eee);
bool btl::animation::EnemyDual::IsDown()
{
    return (u32)((btl::animation::Boss_0x1F2 *)this)->AnimationGetFirstValue() == 20;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F211PlayDefaultEjcclcceee);

void btl::animation::Boss_0x1F2::OnUpdate()
{
}

void btl::animation::Boss_0x1F2::EnsureBaseAnimation()
{
    u32 animNo;
    {
        gfw::SmartPointer<gfw::Actor> actor(m_spUnit.m_p->m_spActor);
        animNo = actor.m_p->GetAnimationNo(5);
    }
    if (animNo == 0xFFFFFFFF)
    {
        Additional(5, 12, 0.0f, 1.0f, 1, 1, 0.0f, 1.0f);
    }
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F217HasGetUpAnimationEv);

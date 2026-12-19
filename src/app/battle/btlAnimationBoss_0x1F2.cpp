#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x1F2.h"

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F2D0Ev);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F212IsActionableEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F211IsLoopStateEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26DamageEccefe);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26IsIdleEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F213DamageDefaultEbbfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26IsDownEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F210ExistsDownEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F212DamageSimpleEccfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F28IsDamageEv);

void btl::animation::Boss_0x1F2::StartGuard()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F27IsGuardEv);

void btl::animation::Boss_0x1F2::StartKnockback()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F211IsKnockbackEv);

void btl::animation::Boss_0x1F2::StartKnockbackLoop()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F215IsKnockbackLoopEv);

void btl::animation::Boss_0x1F2::StartKnockbackEnd()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26AttackEffflcc);
bool btl::animation::Boss_0x1F2::IsRun()
{
    return (u32)AnimationGetFirstValue() == 5;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F28StartRunEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F212GetPlaySpeedEv);

void btl::animation::Boss_0x1F2::PlayHitEffect()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26IsDeadEv);

void btl::animation::Boss_0x1F2::StartGuardDefault()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F210IsGuardEndEv);

void btl::animation::Boss_0x1F2::StartCounter()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F216GetCounterLengthEv);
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

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F213ExistsProvokeEv);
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
INCLUDE_ASM(_ZN3btl9animation9EnemyDual6IsDownEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F211PlayDefaultEjcclcceee);

void btl::animation::Boss_0x1F2::OnUpdate()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F219EnsureBaseAnimationEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F217HasGetUpAnimationEv);

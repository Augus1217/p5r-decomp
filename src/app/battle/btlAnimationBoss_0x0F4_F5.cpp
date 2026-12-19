#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0F4_F5.h"

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F5D0Ev);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F56IsBusyEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F513IsAttackStateEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F56DamageEbbfff);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F58IsDamageEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F513GetDamageTimeEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F54MoveEclee);
bool btl::animation::Boss_0x0F4_F5::IsMove()
{
    return (u32)((btl::animation::Enemy *)this)->AnimationGetFirstValue() == 2;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F54StepEceede);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F511GetStepTimeEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F513IsStepEnabledEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F516GetActionEndTimeEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F510SkillBeginEcfff);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F512IsSkillBeginEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F510SkillChantEcfff);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F512IsSkillChantEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F59SkillShotEcfff);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F511IsSkillShotEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F59SkillWaitEcfff);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F511IsSkillWaitEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F58SkillEndEcfff);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F57ProvokeEccffff);
bool btl::animation::Boss_0x0F4_F5::IsProvoke()
{
    return (u32)AnimationGetFirstValue() == 1;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F513ExistsProvokeEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F55DeathEcff);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F57IsDeathEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F57RevivalEcffff);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F510PlayExtraAEcffff);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F510PlayExtraBEcffff);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F510PlayExtraCEc);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F510PlayExtraDEc);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F511PlayIndexedEiccPN3gfw4Vec3Ecc);

void btl::animation::Boss_0x0F4_F5::OnReset()
{
}

void btl::animation::Boss_0x0F4_F5::OnFinish()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1D0D0Ev);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1D010PlayMotionElccPN3gfw4Vec3Ecc);

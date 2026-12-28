#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0F4_F5.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F5D0Ev);
bool btl::animation::Boss_0x0F4_F5::IsBusy()
{
    if (AnimationGetFirstValue() == 0 || AnimationGetFirstValue() == 24 || AnimationGetFirstValue() == 3 ||
        AnimationGetFirstValue() == 21 || AnimationGetFirstValue() == 25)
    {
        return true;
    }
    return IsProvoke();
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F513IsAttackStateEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F56DamageEbbfff);
bool btl::animation::Boss_0x0F4_F5::IsDamage()
{
    return AnimationGetFirstValue() == 3;
}

f32 btl::animation::Boss_0x0F4_F5::GetDamageTime()
{
    return GetAdditionalAnimationCurrentTime(3);
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F54MoveEclee);
bool btl::animation::Boss_0x0F4_F5::IsMove()
{
    return (u32)((btl::animation::Enemy *)this)->AnimationGetFirstValue() == 2;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F54StepEceede);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F511GetStepTimeEv);
bool btl::animation::Boss_0x0F4_F5::IsStepEnabled()
{
    return true;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F516GetActionEndTimeEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F510SkillBeginEcfff);
bool btl::animation::Boss_0x0F4_F5::IsSkillBegin()
{
    bool flag = datGetFlag(0x300000F3);
    s32 value = AnimationGetFirstValue();
    if (flag)
    {
        return value == 31;
    }
    return value == 6;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F510SkillChantEcfff);
bool btl::animation::Boss_0x0F4_F5::IsSkillChant()
{
    bool flag = datGetFlag(0x300000F3);
    s32 value = AnimationGetFirstValue();
    if (flag)
    {
        return value == 32;
    }
    return value == 7;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F59SkillShotEcfff);
bool btl::animation::Boss_0x0F4_F5::IsSkillShot()
{
    bool flag = datGetFlag(0x300000F3);
    s32 value = AnimationGetFirstValue();
    if (flag)
    {
        return value == 33;
    }
    return value == 8;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F59SkillWaitEcfff);
bool btl::animation::Boss_0x0F4_F5::IsSkillWait()
{
    bool flag = datGetFlag(0x300000F3);
    s32 value = AnimationGetFirstValue();
    if (flag)
    {
        return value == 34;
    }
    return value == 9;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F58SkillEndEcfff);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F57ProvokeEccffff);
bool btl::animation::Boss_0x0F4_F5::IsProvoke()
{
    return (u32)AnimationGetFirstValue() == 1;
}

char btl::animation::Boss_0x0F4_F5::ExistsProvoke()
{
    return ExistsAnimation(1);
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0F4_F55DeathEcff);
bool btl::animation::Boss_0x0F4_F5::IsDeath()
{
    s32 value = AnimationGetFirstValue();
    return value == 20 || AnimationGetFirstValue() == 21;
}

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

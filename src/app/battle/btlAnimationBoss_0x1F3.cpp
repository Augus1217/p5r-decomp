#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x1F3.h"

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F3D0Ev);
bool btl::animation::Boss_0x1F3::IsReady()
{
    AnimationGetFirstValue();
    return (u32)AnimationGetFirstValue() < 7;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F34IdleEcc);
s64 btl::animation::Boss_0x1F3::IsIdle()
{
    return AnimationGetFirstValue() == 0;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F311IdleNoBlendEbb);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F35DodgeElcc);
bool btl::animation::Boss_0x1F3::IsDodge()
{
    if ((u32)AnimationGetFirstValue() >= 16)
    {
        if ((u32)AnimationGetFirstValue() < 19)
        {
            return true;
        }
    }
    return false;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F36DamageEcee);
bool btl::animation::Boss_0x1F3::IsDamage()
{
    if ((u32)AnimationGetFirstValue() >= 10)
    {
        if ((u32)AnimationGetFirstValue() < 13)
        {
            return true;
        }
    }
    return false;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F311PlayDefaultElccPN3gfw4Vec3Ecc);
void btl::animation::Boss_0x1F3::OnUpdate()
{
}

void btl::animation::Boss_0x1F3::EnsureBaseAnimation()
{
}

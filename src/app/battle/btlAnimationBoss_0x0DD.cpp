#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0DD.h"

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DDD0Ev);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DD5DeathEfbfb);
bool btl::animation::Boss_0x0DD::IsDead()
{
    return (u32)AnimationGetFirstValue() == 24;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DD10PlayMotionEiccPN3gfw4Vec3Ecc);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DD17GetAnimControllerEv);

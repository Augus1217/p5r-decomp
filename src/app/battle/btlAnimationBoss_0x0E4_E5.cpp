#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0E4_E5.h"

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E4_E5D0Ev);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E4_E511IsEndMotionEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E4_E514IsAttackMotionEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E4_E55DeathEfcfc);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E4_E57IsDeathEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E4_E58PlayAnimEiccPN3gfw4Vec3Ecc);

void btl::animation::Boss_0x0E4_E5::SetupFaceAnim()
{
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E7_E8D0Ev);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E7_E85DeathEfcfc);
bool btl::animation::Boss_0x0E7_E8::IsDeath()
{
    return (u32)AnimationGetFirstValue() == 24;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E7_E817GetAnimControllerEv);

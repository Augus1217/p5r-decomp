#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0D5.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D5D0Ev);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D55StartEcceee);
s64 btl::animation::Boss_0x0D5::IsIdle()
{
    return datGetFlag(0x30000032) || AnimationGetFirstValue() == 0;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D512StartNoBlendEbbfff);
bool btl::animation::Boss_0x0D5::IsDownEnd()
{
    return false;
}

bool btl::animation::Boss_0x0D5::IsDown()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D510StartBlendEbbfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D58IsMovingEv);
s64 btl::animation::Boss_0x0D5::IsKnockedOut()
{
    if (datGetFlag(0x30000032))
        return IsIdle();
    if (AnimationGetFirstValue() == 21)
        return 1;
    return AnimationGetFirstValue() == 25;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D54MoveEcPN3gfw4Vec3Eee);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D58DownWaitEffcfc);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D56MoveToEcPN3gfw4Vec3Eff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D513PlayAnimationEiccPN3gfw4Vec3Ecc);
void btl::animation::Boss_0x0D5::SetAnimSpeed()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D517GetAnimControllerEv);

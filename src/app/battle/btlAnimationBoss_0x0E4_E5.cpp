#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0E4_E5.h"
#include "app/battle/btlUnit.h"

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E4_E5D0Ev);
bool btl::animation::Boss_0x0E4_E5::IsEndMotion()
{
    return false;
}

#ifdef NON_MATCHING
// 1/2 words differ
bool btl::animation::Boss_0x0E4_E5::IsAttackMotion()
{
    return false;
}

#else
bool btl::animation::Boss_0x0E4_E5::IsAttackMotion()
{
    return false;
}

#endif

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E4_E55DeathEfcfc);
bool btl::animation::Boss_0x0E4_E5::IsDeath()
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 228)
    {
        return false;
    }
    return (u32)AnimationGetFirstValue() == 24;
}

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

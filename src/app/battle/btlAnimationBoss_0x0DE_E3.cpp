#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0DE_E3.h"
#include "app/battle/btlUnit.h"

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0DE_E3D0Ev);
bool btl::animation::Boss_0x0DE_E3::CanAct()
{
    if ((m_spUnit.m_p->m_pWork->flags & 0x40000) != 0) {
        return true;
    }
    if (AnimationGetFirstValue() == 0) {
        return true;
    }
    if (AnimationGetFirstValue() == 24 || AnimationGetFirstValue() == 2 || AnimationGetFirstValue() == 21 || AnimationGetFirstValue() == 25) {
        return true;
    }
    return IsProvoke();
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0DE_E36DamageEccefe);
bool btl::animation::Boss_0x0DE_E3::IsInactive()
{
    if ((m_spUnit.m_p->m_pWork->flags & 0x40000) != 0) {
        return true;
    }
    return AnimationGetFirstValue() == 0;
}

bool btl::animation::Boss_0x0DE_E3::IsEndMotion()
{
    return false;
}

bool btl::animation::Boss_0x0DE_E3::IsAttackMotion()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0DE_E318PlayDamageReactionEbbfff);
bool btl::animation::Boss_0x0DE_E3::IsDown()
{
    if ((m_spUnit.m_p->m_pWork->flags & 0x40000) != 0) {
        return false;
    }
    return AnimationGetFirstValue() == 2;
}

bool btl::animation::Boss_0x0DE_E3::IsDownFinished()
{
    return (u32)AnimationGetFirstValue() == 21 || (u32)AnimationGetFirstValue() == 26;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0DE_E313ExistsProvokeEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0DE_E38DownWaitEccede);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0DE_E310PlayMotionEiccPN3gfw4Vec3Ecc);
void btl::animation::Boss_0x0DE_E3::UpdateAnimBlend()
{
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0DE_E317GetAnimControllerEv);

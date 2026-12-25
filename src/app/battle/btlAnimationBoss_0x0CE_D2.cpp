#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0CE_D2.h"
#include "app/battle/btlUnit.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D2D0Ev);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D24WaitEcceee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D211WaitDefaultEbbfff);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D28WaitHoldEcceee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D24MoveEcPN3gfw4Vec3Eee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D25DeathEccee);
bool btl::animation::Boss_0x0CE_D2::IsDeath()
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 210 || datGetID(m_spUnit.m_p->m_pWork) == 472)
    {
        if (AnimationGetFirstValue() == 24)
        {
            return true;
        }
    }
    else
    {
        if (AnimationGetFirstValue() == 24)
        {
            return true;
        }
        if (AnimationGetFirstValue() == 16)
        {
            return true;
        }
    }
    return false;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D27RevivalEfcf);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D26MoveToEcPN3gfw4Vec3Eee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D210PlayMotionEicclcceee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D28SetBlendEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D217GetAnimControllerEv);

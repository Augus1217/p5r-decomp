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

#ifdef NON_MATCHING
// 15/25 words differ
void btl::animation::Boss_0x0CE_D2::Revival(f32 blend, char bOverride, f32 startTime)
{
    gfw::Vec3 scale;
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    Set(22, blend, 1.0f, 0, 1, 1, scale, bOverride & 1, 0, startTime, 0, 0);
}

#else
#ifdef NON_MATCHING
// 16/25 words differ
void btl::animation::Boss_0x0CE_D2::Revival(f32 blend, char bOverride, f32 startTime)
{
    gfw::Vec3 scale;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    f32 speed = 1.0f;
    bool bOvr = bOverride & 1;
    Set(22, blend, speed, 0, 1, 1, scale, bOvr, 0, startTime, 0, 0);
}
#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D27RevivalEfcf);
#endif

#endif

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D26MoveToEcPN3gfw4Vec3Eee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0CE_D210PlayMotionEicclcceee);
void btl::animation::Boss_0x0CE_D2::SetBlend()
{
}

void btl::animation::Boss_0x0CE_D2::GetAnimController()
{
}

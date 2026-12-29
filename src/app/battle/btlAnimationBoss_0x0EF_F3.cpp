#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0EF_F3.h"
#include "app/data/datGlobal.h"
#include "app/battle/btlUnit.h"

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0EF_F3D0Ev);
#ifdef NON_MATCHING
// 1/71 words differ
bool btl::animation::Boss_0x0EF_F3::CanAct()
{
    if (datGetFlag(805306618) & 1)
    {
        return IsDeath();
    }
    if (static_cast<u8>(m_spUnit.m_p->m_pWork->flags >> 8) & 0x80)
    {
        bool bFlag = datGetFlag(805306541);
        s32 value = AnimationGetFirstValue();
        if (bFlag)
        {
            if (value != 16)
            {
                return false;
            }
        }
        else if (value != 0 && AnimationGetFirstValue() != 24 && AnimationGetFirstValue() != 2 && AnimationGetFirstValue() != 21 && AnimationGetFirstValue() != 25)
        {
            return false;
        }
        return true;
    }
    if (AnimationGetFirstValue() != 1)
    {
        return false;
    }
    return true;
}
#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0EF_F36CanActEv);
#endif

#ifdef NON_MATCHING
// 6/45 words differ
s64 btl::animation::Boss_0x0EF_F3::IsStateInVariantMask()
{
    if (static_cast<u8>(m_spUnit.m_p->m_pWork->flags >> 8) & 0x80)
    {
        bool flag = datGetFlag(805306541);
        u32 no = AnimationGetNo();
        if (flag)
        {
            if (no == 16)
            {
                return 1;
            }
        }
        else if (no < 26)
        {
            return (0x3200005u >> no) & 1;
        }
        return 0;
    }
    u32 result = AnimationGetNo();
    if (result != 1)
    {
        return 0;
    }
    return result;
}

#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0EF_F320IsStateInVariantMaskEv);
#endif

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0EF_F314ApplyAnimationEcceee);
#ifdef NON_MATCHING
// 38/52 words differ
s64 btl::animation::Boss_0x0EF_F3::IsIdle()
{
    if (datGetFlag(805306618) & 1)
    {
        return IsDeath();
    }
    if (static_cast<u8>(m_spUnit.m_p->m_pWork->flags >> 8) & 0x80)
    {
        bool flag = datGetFlag(805306541);
        s32 value = AnimationGetFirstValue();
        if (flag)
        {
            if (value != 16)
            {
                return 0;
            }
        }
        else if (value != 0)
        {
            return 0;
        }
        return 1;
    }
    s32 result = AnimationGetFirstValue();
    if (result != 1)
    {
        return 0;
    }
    return result;
}

#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0EF_F36IsIdleEv);
#endif

bool btl::animation::Boss_0x0EF_F3::IsIdleReady()
{
    return false;
}

bool btl::animation::Boss_0x0EF_F3::HasAnim()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0EF_F317ApplyAnimationAltEbbfff);
#ifdef NON_MATCHING
// 3/52 words differ
bool btl::animation::Boss_0x0EF_F3::IsDown()
{
    if (datGetFlag(805306618) & 1)
    {
        return IsDeath();
    }
    if (static_cast<u8>(m_spUnit.m_p->m_pWork->flags >> 8) & 0x80)
    {
        bool flag = datGetFlag(805306541);
        s32 value = AnimationGetFirstValue();
        if (flag)
        {
            if (value == 16)
            {
                return true;
            }
        }
        else if (value == 2)
        {
            return true;
        }
        return false;
    }
    if (AnimationGetFirstValue() != 1)
    {
        return false;
    }
    return true;
}

#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0EF_F36IsDownEv);
#endif

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0EF_F34MoveEcPN3gfw4Vec3Eee);
char btl::animation::Boss_0x0EF_F3::ExistsProvoke()
{
    return 0;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0EF_F35DeathEfcfc);
bool btl::animation::Boss_0x0EF_F3::IsDeath()
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 239)
    {
        if (AnimationGetFirstValue() == 24)
        {
            return true;
        }
        if (AnimationGetFirstValue() == 25)
        {
            return true;
        }
    }
    else
    {
        if (!(static_cast<u8>(m_spUnit.m_p->m_pWork->flags >> 8) & 0x80))
        {
            return AnimationGetFirstValue() == 0;
        }
        bool bFlag = datGetFlag(805306541);
        s32 value = AnimationGetFirstValue();
        if (bFlag)
        {
            if (value == 11)
            {
                return true;
            }
        }
        else
        {
            if (value == 20)
            {
                return true;
            }
            if (AnimationGetFirstValue() == 21)
            {
                return true;
            }
        }
    }
    return false;
}

void btl::animation::Boss_0x0EF_F3::Revival(float, char, float)
{
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0EF_F314PlayFaceMotionEiccPN3gfw4Vec3Ecc);

void btl::animation::Boss_0x0EF_F3::UpdateAnim()
{
}

void btl::animation::Boss_0x0EF_F3::GetAnimController()
{
}

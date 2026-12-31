#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0E4_E5.h"
#include "app/battle/btlUnit.h"

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E4_E5D0Ev);
bool btl::animation::Boss_0x0E4_E5::IsEndMotion()
{
    return false;
}

bool btl::animation::Boss_0x0E4_E5::IsAttackMotion()
{
    return false;
}


#ifdef NON_MATCHING
// 51/109 words differ
void btl::animation::Boss_0x0E4_E5::Death(f32 blend, char bOverride, f32 startTime, char bBlendTrans)
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 228)
    {
        {
            gfw::Vec3 scale;
            scale.m_Vec.x = 1.0f;
            scale.m_Vec.y = 1.0f;
            scale.m_Vec.z = 1.0f;
            Set(3, blend, 1.0f, 0, 1, 1, scale, bOverride & 1, 0, startTime, bBlendTrans & 1, 0);
        }
        gfw::Vec3 scale2;
        scale2.m_Vec.x = 1.0f;
        scale2.m_Vec.y = 1.0f;
        scale2.m_Vec.z = 1.0f;
        Set(2, 0.25f, 1.0f, 1, 1, 0, scale2, 0, 1, 0.0f, bBlendTrans & 1, 0);
    }
    else
    {
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(24, blend, 1.0f, 0, 1, 1, scale, bOverride & 1, 0, startTime, bBlendTrans & 1, 0);
    }
}
#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E4_E55DeathEfcfc);
#endif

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
#ifdef NON_MATCHING
// 56/100 words differ
void btl::animation::Boss_0x0E7_E8::Death(f32 blend, char bOverride, f32 startTime, char bBlendTrans)
{
    u32 no;
    f32 blendTime;
    f32 start;
    char bLoop;
    char bBlend;
    char bFlag;
    char bOverrideOut;
    char bAdd;
    gfw::Vec3 scale;
    switch (datGetID(m_spUnit.m_p->m_pWork))
    {
    case 217:
    case 231:
    {
        char bTrans = bBlendTrans & 1;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(3, blend, 1.0f, 0, 1, 1, scale, bOverride & 1, 0, startTime, bTrans, 0);
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        no = 2;
        blendTime = 0.5f;
        start = 0.0f;
        bLoop = 1;
        bBlend = 1;
        bFlag = 0;
        bOverrideOut = 0;
        bAdd = 1;
        break;
    }
    case 232:
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        no = 24;
        blendTime = blend;
        start = startTime;
        bLoop = 0;
        bBlend = 1;
        bFlag = 1;
        bOverrideOut = bOverride & 1;
        bAdd = 0;
        break;
    default:
        return;
    }
    Set(no, blendTime, 1.0f, bLoop, bBlend, bFlag, scale, bOverrideOut, bAdd, start, bBlendTrans & 1, 0);
}
#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E7_E85DeathEfcfc);
#endif

bool btl::animation::Boss_0x0E7_E8::IsDeath()
{
    return (u32)AnimationGetFirstValue() == 24;
}

void btl::animation::Boss_0x0E7_E8::GetAnimController()
{
}

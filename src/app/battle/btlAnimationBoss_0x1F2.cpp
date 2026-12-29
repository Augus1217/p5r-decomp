#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x1F2.h"
#include "app/data/datGlobal.h"
#include "app/battle/btlUnit.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F2D0Ev);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F212IsActionableEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F211IsLoopStateEv);
#ifdef NON_MATCHING
// 20/69 words differ
void btl::animation::Boss_0x1F2::Damage(char bOverride, char bBlendTrans, f32 blend, f32 speed, f32 startTime)
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 498 || datGetID(m_spUnit.m_p->m_pWork) == 598)
    {
        u32 no = datGetFlag(0x30000189) ? 30 : 0;
        f32 scaleSpeed;
        if (m_spUnit.m_p->m_StateBits & 1)
        {
            scaleSpeed = m_spUnit.m_p->m_Step > 1 ? 1.5f : 0.8f;
        }
        else
        {
            scaleSpeed = 1.0f;
        }
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(no, blend, scaleSpeed * speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, bBlendTrans & 1, 1);
    }
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26DamageEccfff);
#endif

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26IsIdleEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F213DamageDefaultEbbfff);
bool btl::animation::Boss_0x1F2::IsDown()
{
    return false;
}

bool btl::animation::Boss_0x1F2::ExistsDown()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F212DamageSimpleEccfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F28IsDamageEv);

void btl::animation::Boss_0x1F2::StartGuard()
{
}

bool btl::animation::Boss_0x1F2::IsGuard()
{
    return false;
}

void btl::animation::Boss_0x1F2::StartKnockback()
{
}

bool btl::animation::Boss_0x1F2::IsKnockback()
{
    return false;
}

void btl::animation::Boss_0x1F2::StartKnockbackLoop()
{
}

bool btl::animation::Boss_0x1F2::IsKnockbackLoop()
{
    return false;
}

void btl::animation::Boss_0x1F2::StartKnockbackEnd()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26AttackEffflcc);
bool btl::animation::Boss_0x1F2::IsRun()
{
    return (u32)AnimationGetFirstValue() == 5;
}

f32 btl::animation::Boss_0x1F2::StartRun()
{
    return GetDistance(5);
}

f32 btl::animation::Boss_0x1F2::GetPlaySpeed()
{
    return 1.0f;
}

void btl::animation::Boss_0x1F2::PlayHitEffect()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26IsDeadEv);

void btl::animation::Boss_0x1F2::StartGuardDefault()
{
}

bool btl::animation::Boss_0x1F2::IsGuardEnd()
{
    return false;
}

void btl::animation::Boss_0x1F2::StartCounter()
{
}

f32 btl::animation::Boss_0x1F2::GetCounterLength()
{
    return 0.0f;
}

#ifdef NON_MATCHING
// 30/47 words differ
void btl::animation::Boss_0x1F2::SkillBegin(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 498 || datGetID(m_spUnit.m_p->m_pWork) == 598)
    {
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(6, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
    }
}

#else
#ifdef NON_MATCHING
// 3/47 words differ
void btl::animation::Boss_0x1F2::SkillBegin(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 498 || datGetID(m_spUnit.m_p->m_pWork) == 598)
    {
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(6, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
    }
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F210SkillBeginEcfff);
#endif

#endif

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F212IsSkillBeginEv);
#ifdef NON_MATCHING
// 12/56 words differ
void btl::animation::Boss_0x1F2::SkillChant(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 498 || datGetID(m_spUnit.m_p->m_pWork) == 598)
    {
        f32 scaleSpeed;
        if ((m_spUnit.m_p->m_StateBits & 1) && m_spUnit.m_p->m_Step > 1)
        {
            scaleSpeed = 1.2f;
        }
        else
        {
            scaleSpeed = 1.0f;
        }
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(7, 0.0f, scaleSpeed * speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, 0, 1);
    }
}

#else
#ifdef NON_MATCHING
// 29/56 words differ
void btl::animation::Boss_0x1F2::SkillChant(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 498 || datGetID(m_spUnit.m_p->m_pWork) == 598)
    {
        f32 scaleSpeed;
        if ((m_spUnit.m_p->m_StateBits & 1) && m_spUnit.m_p->m_Step > 1)
        {
            scaleSpeed = 1.2f;
        }
        else
        {
            scaleSpeed = 1.0f;
        }
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(7, 0.0f, scaleSpeed * speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, 0, 1);
    }
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F210SkillChantEcfff);
#endif

#endif

bool btl::animation::Boss_0x1F2::IsSkillChant()
{
    return (u32)AnimationGetFirstValue() == 7;
}

#ifdef NON_MATCHING
// 12/55 words differ
void btl::animation::Boss_0x1F2::SkillShot(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 498 || datGetID(m_spUnit.m_p->m_pWork) == 598)
    {
        f32 scaleSpeed;
        if ((m_spUnit.m_p->m_StateBits & 1) && m_spUnit.m_p->m_Step > 1)
        {
            scaleSpeed = 1.2f;
        }
        else
        {
            scaleSpeed = 1.0f;
        }
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(8, 0.0f, scaleSpeed * speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
    }
}

#else
#ifdef NON_MATCHING
// 12/55 words differ
void btl::animation::Boss_0x1F2::SkillShot(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 498 || datGetID(m_spUnit.m_p->m_pWork) == 598)
    {
        f32 scaleSpeed;
        if ((m_spUnit.m_p->m_StateBits & 1) && m_spUnit.m_p->m_Step > 1)
        {
            scaleSpeed = 1.2f;
        }
        else
        {
            scaleSpeed = 1.0f;
        }
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(8, 0.0f, scaleSpeed * speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
    }
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F29SkillShotEcfff);
#endif

#endif

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F211IsSkillShotEv);
#ifdef NON_MATCHING
// 6/56 words differ
void btl::animation::Boss_0x1F2::SkillWait(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 498 || datGetID(m_spUnit.m_p->m_pWork) == 598)
    {
        f32 scaleSpeed;
        if ((m_spUnit.m_p->m_StateBits & 1) && m_spUnit.m_p->m_Step > 1)
        {
            scaleSpeed = 1.2f;
        }
        else
        {
            scaleSpeed = 1.0f;
        }
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(9, 0.0f, scaleSpeed * speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, 0, 1);
    }
}

#else
#ifdef NON_MATCHING
// 6/56 words differ
void btl::animation::Boss_0x1F2::SkillWait(char bOverride, f32 blend, f32 speed, f32 startTime)
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 498 || datGetID(m_spUnit.m_p->m_pWork) == 598)
    {
        f32 scaleSpeed;
        if ((m_spUnit.m_p->m_StateBits & 1) && m_spUnit.m_p->m_Step > 1)
        {
            scaleSpeed = 1.2f;
        }
        else
        {
            scaleSpeed = 1.0f;
        }
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(9, 0.0f, scaleSpeed * speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, 0, 1);
    }
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F29SkillWaitEcfff);
#endif

#endif

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F211IsSkillWaitEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F28SkillEndEcfff);
#ifdef NON_MATCHING
// 10/48 words differ
s64 btl::animation::Boss_0x1F2::Provoke(char bOverride, char bBlendTrans, f32 blend, f32 startTime)
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 498 || datGetID(m_spUnit.m_p->m_pWork) == 598)
    {
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        return Set(1, blend, 1.0f, 0, 0, 1, scale, bOverride & 1, 0, startTime, bBlendTrans & 1, 0);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 17/48 words differ
void btl::animation::Boss_0x1F2::Provoke(char bOverride, char bBlendTrans, f32 blend, f32 startTime)
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 498 || datGetID(m_spUnit.m_p->m_pWork) == 598)
    {
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(1, blend, 1.0f, 0, 0, 1, scale, bOverride & 1, 0, startTime, bBlendTrans & 1, 0);
    }
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F27ProvokeEccff);
#endif

#endif

bool btl::animation::Boss_0x1F2::IsProvoke()
{
    return (u32)AnimationGetFirstValue() == 1;
}

char btl::animation::Boss_0x1F2::ExistsProvoke()
{
    if (datGetFlag(0x30000012))
    {
        return 0;
    }
    return ExistsAnimation(1);
}

#ifdef NON_MATCHING
// 10/48 words differ
void btl::animation::Boss_0x1F2::Death(char bOverride, char bBlendTrans, f32 blend, f32 startTime)
{
    if (datGetID(m_spUnit.m_p->m_pWork) == 498 || datGetID(m_spUnit.m_p->m_pWork) == 598)
    {
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(24, blend, 1.0f, 0, 1, 1, scale, bOverride & 1, 0, startTime, bBlendTrans & 1, 0);
    }
}

#else
#ifdef NON_MATCHING
// 10/48 words differ
void btl::animation::Boss_0x1F2::Death(char bOverride, char bBlendTrans, f32 blend, f32 startTime)
{
    bool bOver = bOverride & 1;

    if (datGetID(m_spUnit.m_p->m_pWork) == 498 || datGetID(m_spUnit.m_p->m_pWork) == 598)
    {
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        Set(24, blend, 1.0f, 0, 1, 1, scale, bOver, 0, startTime, bBlendTrans & 1, 0);
    }
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F25DeathEccff);
#endif

#endif

bool btl::animation::Boss_0x1F2::IsDeathAnim()
{
    return (u32)AnimationGetFirstValue() == 24;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F25DodgeElcee);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F213GetDownLengthEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F28DownWaitEccede);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F27StandUpEcee);
bool btl::animation::Boss_0x1F2::IsGetUp()
{
    return (u32)AnimationGetFirstValue() == 22;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F26MoveToEcPN3gfw4Vec3Eee);
bool btl::animation::EnemyDual::IsDown()
{
    return (u32)((btl::animation::Boss_0x1F2 *)this)->AnimationGetFirstValue() == 20;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F211PlayDefaultEjcclcceee);

void btl::animation::Boss_0x1F2::OnUpdate()
{
}

void btl::animation::Boss_0x1F2::EnsureBaseAnimation()
{
    u32 animNo;
    {
        gfw::SmartPointer<gfw::Actor> actor(m_spUnit.m_p->m_spActor);
        animNo = actor.m_p->GetAnimationNo(5);
    }
    if (animNo == 0xFFFFFFFF)
    {
        Additional(5, 12, 0.0f, 1.0f, 1, 1, 0.0f, 1.0f);
    }
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F217HasGetUpAnimationEv);

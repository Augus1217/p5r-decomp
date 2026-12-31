#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0DA.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DAD0Ev);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA13IsActionStateEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA11AllowsBlendEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA14PlayActionAnimEcceee);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA21PlayActionAnimDefaultEbb);
bool btl::animation::Boss_0x0DA::IsDeathAnimEnd()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA18IsDeathAnimPlayingEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA19PlayActionAnimBlendEbbfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA12IsGuardStateEv);

void btl::animation::Boss_0x0DA::PlayIdleAnim()
{
}

bool btl::animation::Boss_0x0DA::IsMoveState()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA13IsAttackStateEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA12PlayMoveAnimEcee);
bool btl::animation::Boss_0x0DA::IsSkillState()
{
    if (datGetFlag(0x30000040))
    {
        if (AnimationGetFirstValue() == 3)
        {
            return true;
        }
        if (AnimationGetFirstValue() == 20)
        {
            return true;
        }
        if (AnimationGetFirstValue() == 20)
        {
            return true;
        }
    }
    return false;
}

void btl::animation::Boss_0x0DA::PlayIdleAnimDefault()
{
}

bool btl::animation::Boss_0x0DA::IsVictoryState()
{
    return false;
}

void btl::animation::Boss_0x0DA::PlayTurnAnim()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA17GetTurnAnimLengthEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA13ExistsProvokeEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA5DeathEcceede);
bool btl::animation::Boss_0x0DA::IsDeathState()
{
    return (u32)AnimationGetFirstValue() == 24;
}

#ifdef NON_MATCHING
// 12/90 words differ
u32 *btl::animation::Boss_0x0DA::DownWait(char bOverride, char bBlend)
{
    f32 blend;
    f32 speed;
    f32 startTime;
    gfw::Vec3 scale;
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    Set(21, blend, speed, 1, 1, 1, scale, bOverride & 1, 1, startTime, bBlend & 1, 0);
    gfw::SmartPointer<gfw::Actor> actor(m_spUnit.m_p->m_spActor);
    actor.m_p->m_TransformMask = 7;
    return nullptr;
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA8DownWaitEcc);
#endif

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA12PlayDownAnimEclee);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA11IsDownStateEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0DA15PlayIndexedAnimEiccPN3gfw4Vec3Ecc);

void btl::animation::Boss_0x0DA::UpdateAnimBlend()
{
}

void btl::animation::Boss_0x0DA::GetAnimController()
{
}

INCLUDE_ASM(btlWorkCheckState);

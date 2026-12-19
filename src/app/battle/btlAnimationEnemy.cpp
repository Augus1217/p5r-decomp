#include "include_asm.h"
#include "app/battle/btlAnimationEnemy.h"
#include "app/battle/btlAnimationEnemy_2.h"

INCLUDE_ASM(_ZN3btl9animation5Enemy15GetStepDistanceEv);
bool btl::animation::Enemy::IsDamage()
{
    return (u32)AnimationGetFirstValue() == 21 || (u32)AnimationGetFirstValue() == 25;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy5DodgeEcce);
bool btl::animation::Enemy::IsDodge()
{
    return (u32)AnimationGetFirstValue() == 21;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy7SetIdleEcc);
INCLUDE_ASM(_ZN3btl9animation5Enemy17IsReactionPlayingEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C914PlayFaceMotionEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C97IsAlertEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy5DizzyEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy7IsDizzyEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy6EscapeEc);
INCLUDE_ASM(_ZN3btl9animation5Enemy6ChargeEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy8IsChargeEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy7CounterEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy9IsCounterEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy6DefendEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy6AttackEeeelcc);
bool btl::animation::Enemy::IsAttack()
{
    return (u32)AnimationGetFirstValue() == 5;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy13GetAttackTimeEv);
f32 btl::animation::Enemy::GetAttackSpeed()
{
    return 1.0f;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy4MoveEcPN3gfw4Vec3Eee);
#ifdef NON_MATCHING
// 23/32 words differ
bool btl::animation::Enemy::IsMove()
{
    if ((u32)AnimationGetFirstValue() == 3 || (u32)AnimationGetFirstValue() == 20) {
        return true;
    }
    return (u32)AnimationGetFirstValue() == 23;
}

#else
INCLUDE_ASM(_ZN3btl9animation5Enemy6IsMoveEv);
#endif

INCLUDE_ASM(_ZN3btl9animation5Enemy4FireEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy11GetFireTimeEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy4JumpEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy11GetJumpTimeEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy7CanJumpEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C919PlayFaceMotionBlendEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C910IsAlertingEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy4DownEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy7DownEndEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy6IsDownEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C916PlayActionMotionEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C921GetActionMotionLengthEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy19GetBackStepDistanceEv);
bool btl::animation::Enemy::IsBackStep()
{
    return (u32)AnimationGetFirstValue() == 19;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy10SkillBeginEffcf);
bool btl::animation::Enemy::IsSkillBegin()
{
    return (u32)AnimationGetFirstValue() == 6;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy10SkillChantEffcf);
bool btl::animation::Enemy::IsSkillChant()
{
    return (u32)AnimationGetFirstValue() == 7;
}

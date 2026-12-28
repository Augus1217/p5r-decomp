#include "include_asm.h"
#include "app/battle/btlAnimationEnemy.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlAnimationBoss_0x0C9.h"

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
#ifdef NON_MATCHING
// 18/29 words differ
bool btl::animation::Enemy::IsReactionPlaying()
{
    if (IsGuard() || IsReady())
    {
        return true;
    }
    return IsDizzy();
}

#else
INCLUDE_ASM(_ZN3btl9animation5Enemy17IsReactionPlayingEv);
#endif

void btl::animation::Boss_0x0C9::PlayFaceMotion()
{
}

bool btl::animation::Boss_0x0C9::IsAlert()
{
    return false;
}

void btl::animation::Enemy::Dizzy()
{
}

bool btl::animation::Enemy::IsDizzy()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy6EscapeEc);
void btl::animation::Enemy::Charge()
{
}

bool btl::animation::Enemy::IsCharge()
{
    return false;
}

void btl::animation::Enemy::Counter()
{
}

bool btl::animation::Enemy::IsCounter()
{
    return false;
}

void btl::animation::Enemy::Defend()
{
}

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
#ifdef NON_MATCHING
// 20/32 words differ
bool btl::animation::Enemy::IsMove()
{
    if (AnimationGetFirstValue() == 3 || AnimationGetFirstValue() == 20) {
        return true;
    }
    return AnimationGetFirstValue() == 23;
}

#else
#ifdef NON_MATCHING
// 20/32 words differ
bool btl::animation::Enemy::IsMove()
{
    if ((u32)AnimationGetFirstValue() == 3)
    {
        return true;
    }
    if ((u32)AnimationGetFirstValue() == 20)
    {
        return true;
    }
    if ((u32)AnimationGetFirstValue() == 23)
    {
        return true;
    }
    return false;
}

#else
INCLUDE_ASM(_ZN3btl9animation5Enemy6IsMoveEv);
#endif

#endif

#endif

void btl::animation::Enemy::Fire()
{
}

f32 btl::animation::Enemy::GetFireTime()
{
    return 0.0f;
}

void btl::animation::Enemy::Jump()
{
}

f32 btl::animation::Enemy::GetJumpTime()
{
    return 0.0f;
}

bool btl::animation::Enemy::CanJump()
{
    return false;
}

void btl::animation::Boss_0x0C9::PlayFaceMotionBlend()
{
}

bool btl::animation::Boss_0x0C9::IsAlerting()
{
    return false;
}

void btl::animation::Enemy::Down()
{
}

void btl::animation::Enemy::DownEnd()
{
}

bool btl::animation::Enemy::IsDown()
{
    return false;
}

void btl::animation::Boss_0x0C9::PlayActionMotion()
{
}

f32 btl::animation::Boss_0x0C9::GetActionMotionLength()
{
    return 0.0f;
}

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

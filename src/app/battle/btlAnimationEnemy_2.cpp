#include "include_asm.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlAnimationBoss_0x0C9.h"

void btl::animation::Enemy::Guard()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy7IsGuardEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C95DeathEcceede);
bool btl::animation::Boss_0x0C9::IsDeath()
{
    return (u32)AnimationGetFirstValue() == 24;
}

void btl::animation::Enemy::Revival(float, char, float)
{
}

void btl::animation::Enemy::Victory()
{
}

void btl::animation::Enemy::VictoryAlone()
{
}

void btl::animation::Enemy::VictoryWait()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy9DownLargeEfPKN3gfw4Vec3Ebf);
#ifdef NON_MATCHING
// 9/9 words differ
f32 btl::animation::Enemy::GetDownLargeDistance()
{
    return GetDistance(23);
}

#else
INCLUDE_ASM(_ZN3btl9animation5Enemy20GetDownLargeDistanceEv);
#endif

INCLUDE_ASM(_ZN3btl9animation5Enemy8DownWaitEffcfc);
INCLUDE_ASM(_ZN3btl9animation5Enemy9DownSmallEbff);
bool btl::animation::Enemy::IsDownSmall()
{
    return (u32)AnimationGetFirstValue() == 22;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy6MoveToEcPN3gfw4Vec3Eee);
bool btl::animation::Enemy::IsBlowAway()
{
    return (u32)AnimationGetFirstValue() == 20;
}

void btl::animation::Enemy::Avoid(char, float, float)
{
}

void btl::animation::Enemy::AvoidEnd(char, float, float)
{
}

void btl::animation::Enemy::Damage()
{
}

void btl::animation::Enemy::DamageLarge()
{
}

void btl::animation::Enemy::PlayGuardAnim()
{
}

void btl::animation::Enemy::GuardDamage(bool, float, float)
{
}

void btl::animation::Enemy::Recover(bool, float, float)
{
}

void btl::animation::Enemy::RecoverLarge(bool, bool, float, float)
{
}

void btl::animation::Enemy::RecoverEnd(float, float)
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy6IsBusyEv);

void btl::animation::Enemy::SkillBegin(bool, float, float)
{
}

INCLUDE_ASM(_ZN16btlAnimationUnit12IsSkillBeginEv);

void btl::animation::Enemy::SkillChant(bool, float, float)
{
}

INCLUDE_ASM(_ZN16btlAnimationUnit12IsSkillChantEv);

void btl::animation::Enemy::SkillShot(bool, float, float)
{
}

INCLUDE_ASM(_ZN16btlAnimationUnit11IsSkillShotEv);

void btl::animation::Enemy::SkillWait(bool, float, float)
{
}

INCLUDE_ASM(_ZN16btlAnimationUnit11IsSkillWaitEv);

void btl::animation::Enemy::SkillEnd(bool, float, float)
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy10IsSkillEndEv);

void btl::animation::Enemy::GuardExtension()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy9IsStunnedEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy8IsMovingEv);

void btl::animation::Enemy::PersonaCall()
{
}

void btl::animation::Enemy::SkillChantReturn(bool, float, float, float)
{
}

void btl::animation::Enemy::PlayDeathAnim(bool, float, float)
{
}

void btl::animation::Enemy::Resurrect()
{
}

void btl::animation::Enemy::VictoryPose()
{
}

void btl::animation::Enemy::VictoryLoop()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy10IsChargingEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy10IsDownWaitEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy10IsTauntingEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy13IsPersonaCallEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy7IsSkillEv);

void btl::animation::Enemy::PlayFaceAnimHold(char, long double, long double, long double)
{
}

void btl::animation::Enemy::PlayFaceAnimHoldBlend()
{
}

void btl::animation::Enemy::PlayFaceAnimDefault(char)
{
}

void btl::animation::Enemy::PlayFaceAnimLoop(char)
{
}

void btl::animation::Enemy::PlayFaceAnimRepeat(char)
{
}

void btl::animation::Enemy::PlayFaceAnimShort(char)
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy10IsDefeatedEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy15GetMotionLengthEv_0);

void btl::animation::Enemy::PlayFaceAnimHero(char, long double, long double)
{
}

void btl::animation::Enemy::PlayFaceAnimMid(char)
{
}

void btl::animation::Enemy::PlayFaceAnimEnd(char)
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy12IsIdleMotionEv);

void btl::animation::Enemy::PlayFaceAnimLast(char)
{
}

void btl::animation::Enemy::PlayFaceAnimSelectA(s32)
{
}

void btl::animation::Enemy::PlayFaceAnimSelectB(s32)
{
}

void btl::animation::Enemy::PlayFaceAnimSelectC()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy18IsFaceAnimMidCheckEv);

void btl::animation::Enemy::PlayFaceAnimSimpleB()
{
}

void btl::animation::Enemy::PlayFaceAnimSimpleC()
{
}

void btl::animation::Enemy::PlayFaceAnimSimpleD()
{
}

void btl::animation::Enemy::PlayFaceAnimSimpleE()
{
}

void btl::animation::Enemy::PlayFaceAnimArg()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy13IsSkillMotionEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C916PlayMotionByKindEiccPN3gfw4Vec3Ecc);

void btl::animation::Enemy::PlayFaceAnimSimpleF()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy17IsFaceAnimSimpleFEv);

void btl::animation::Enemy::PlayFaceAnimSimpleG()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy17IsFaceAnimSimpleGEv);

void btl::animation::Enemy::PlayFaceAnimId12()
{
}

void btl::animation::Enemy::PlayFaceAnimId80()
{
}

void btl::animation::Enemy::FaceReset(float, char)
{
}

void btl::animation::Enemy::ResetFaceFlagA()
{
}

void btl::animation::Enemy::ResetFaceFlagB()
{
}

void btl::animation::Enemy::PlayFaceParamA()
{
}

void btl::animation::Enemy::PlayFaceParamB()
{
}

void btl::animation::Enemy::PlayFaceParamC()
{
}

void btl::animation::Enemy::PlayFaceParamD()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy10IsFaceIdleEv);

void btl::animation::Enemy::PlayFaceParamE()
{
}

void btl::animation::Enemy::PlayFaceParamF()
{
}

void btl::animation::Enemy::PlayFaceParamG()
{
}

void btl::animation::Enemy::PlayExtraMotionA()
{
}

void btl::animation::Enemy::PlayExtraMotionB()
{
}

void btl::animation::Enemy::PlayExtraMotionC()
{
}

void btl::animation::Enemy::PlayExtraMotionD()
{
}

void btl::animation::Enemy::PlayExtraMotionE()
{
}

void btl::animation::Enemy::PlayExtraMotionF()
{
}

void btl::animation::Enemy::PlayExtraMotionG()
{
}

void btl::animation::Enemy::PlayExtraMotionH()
{
}

void btl::animation::Enemy::PlayExtraMotionI()
{
}

void btl::animation::Enemy::PlayExtraMotionJ()
{
}

void btl::animation::Enemy::PlayExtraMotionK()
{
}

void btl::animation::Enemy::PlayExtraMotionL()
{
}

void btl::animation::Enemy::PlayExtraMotionM()
{
}

void btl::animation::Enemy::PlayExtraMotionN()
{
}

void btl::animation::Enemy::PlayExtraMotionO()
{
}

void btl::animation::Enemy::PlayExtraMotionP()
{
}

void btl::animation::Enemy::PlayExtraMotionQ()
{
}

void btl::animation::Enemy::PlayExtraMotionR()
{
}

void btl::animation::Enemy::PlayExtraMotionS()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C912UpdateMotionEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C922UpdateMotionControllerEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy9IsStandbyEv);
INCLUDE_ASM(_ZN3btl9animation5EnemyD0Ev_0);
#ifdef NON_MATCHING
// 8/44 words differ
bool btl::animation::Enemy::IsActionFinished()
{
    if (!(u32)AnimationGetFirstValue() || (u32)AnimationGetFirstValue() == 24 || (u32)AnimationGetFirstValue() == 2 ||
        (u32)AnimationGetFirstValue() == 21 || (u32)AnimationGetFirstValue() == 25) {
        return 1;
    }
    return IsProvoke();
}

#else
INCLUDE_ASM(_ZN3btl9animation5Enemy16IsActionFinishedEv);
#endif

INCLUDE_ASM(_ZN3btl9animation5Enemy13IsStateInMaskEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy8PlayIdleEccefe);
INCLUDE_ASM(_ZN3btl9animation5Enemy6IsIdleEv_0);
INCLUDE_ASM(_ZN3btl9animation5Enemy14PlayIdleSimpleEccfff);
INCLUDE_ASM(_ZN3btl9animation5Enemy11IsIdleReadyEv);
#ifdef NON_MATCHING
// 9/9 words differ
char btl::animation::Enemy::IsAltIdle()
{
    return ExistsAnimation(24);
}

#else
INCLUDE_ASM(_ZN3btl9animation5Enemy9IsAltIdleEv);
#endif

INCLUDE_ASM(_ZN3btl9animation5Enemy8PlayDownEbbfff);
bool btlAnimationUnit::IsDown()
{
    return (u32)((btl::animation::Enemy *)this)->AnimationGetFirstValue() == 2;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy9PlayGuardEce);
bool btlAnimationUnit::IsGuard()
{
    return (u32)((btl::animation::Enemy *)this)->AnimationGetFirstValue() == 4;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy9PlayReadyEcee);
bool btl::animation::Enemy::IsReady()
{
    return (u32)AnimationGetFirstValue() == 16;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy11PlayRecoverElce);
#ifdef NON_MATCHING
// 9/9 words differ
f32 btl::animation::Enemy::IsRecovering()
{
    return GetDistance(19);
}

#else
INCLUDE_ASM(_ZN3btl9animation5Enemy12IsRecoveringEv);
#endif

INCLUDE_ASM(_ZN3btl9animation5Enemy7ProvokeEfcfc);
bool btl::animation::Enemy::IsProvoke()
{
    return (u32)AnimationGetFirstValue() == 1;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy13ExistsProvokeEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy5DeathEccee);
INCLUDE_ASM(_ZN3btl9animation5Enemy10IsGuardingEv);

void btl::animation::Enemy::PlayAnimationSimple()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy14SetMotionBlendEeff);
INCLUDE_ASM(_ZN3btl9animation5Enemy17GetAnimControllerEv);

#include "include_asm.h"
#include "app/battle/btlAnimationEnemyPlayer.h"

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayerD0Ev); // void btl::animation::EnemyPlayer::~EnemyPlayer(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer17IsMotionAvailableEv); // __int64 btl::animation::EnemyPlayer::IsMotionAvailable(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12IsBlendStateEv); // __int64 btl::animation::EnemyPlayer::IsBlendState(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer17PlayCurrentMotionEccefe); // __int64 btl::animation::EnemyPlayer::PlayCurrentMotion(btl::animation::EnemyPlayer *this, char, char, long double, float, long double)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer6IsIdleEv); // bool btl::animation::EnemyPlayer::IsIdle(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer20PlayIdleOrTurnMotionEbbfff); // __int64 btl::animation::EnemyPlayer::PlayIdleOrTurnMotion(btl::animation::EnemyPlayer *this, char, char, long double, float, long double)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12IsIdleOrTurnEv); // bool btl::animation::EnemyPlayer::IsIdleOrTurn(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer18IsTurnTrackPlayingEv); // __int64 btl::animation::EnemyPlayer::IsTurnTrackPlaying(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer14PlayIdleMotionEcceee); // __int64 btl::animation::EnemyPlayer::PlayIdleMotion(btl::animation::EnemyPlayer *this, char, char, long double, long double, long double)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer14GetMotionFlagsEv); // __int64 btl::animation::EnemyPlayer::GetMotionFlags(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer15GetMotionLengthEv); // double btl::animation::EnemyPlayer::GetMotionLength(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12IsReactStateEv); // bool btl::animation::EnemyPlayer::IsReactState(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer15PlayStartMotionEcce); // __int64 btl::animation::EnemyPlayer::PlayStartMotion(btl::animation::EnemyPlayer *this, char, char, long double)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12IsGuardStateEv); // bool btl::animation::EnemyPlayer::IsGuardState(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer19PlayMotionWithFlagsEcc); // __int64 btl::animation::EnemyPlayer::PlayMotionWithFlags(btl::animation::EnemyPlayer *this, char, char)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13IsDownOrGuardEv); // __int64 btl::animation::EnemyPlayer::IsDownOrGuard(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer16PlayAttackMotionEce); // __int64 btl::animation::EnemyPlayer::PlayAttackMotion(btl::animation::EnemyPlayer *this, char, long double)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13IsAttackStateEv); // bool btl::animation::EnemyPlayer::IsAttackState(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation5Enemy11ResetMotionEv); // void btl::animation::Enemy::ResetMotion(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer11IsDownStateEv); // bool btl::animation::EnemyPlayer::IsDownState(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PrepareAttack()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer18IsSpecialMoveStateEv); // bool btl::animation::EnemyPlayer::IsSpecialMoveState(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlaySpecialMove()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer14IsCounterStateEv); // __int64 btl::animation::EnemyPlayer::IsCounterState(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayCounterMove()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer16PlayWeaponMotionEefelcc); // __int64 btl::animation::EnemyPlayer::PlayWeaponMotion(btl::animation::EnemyPlayer *this, long double, float, long double, __int64, char, char)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13IsWeaponStateEv); // bool btl::animation::EnemyPlayer::IsWeaponState(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13GetTrackFrameEv); // __int64 btl::animation::EnemyPlayer::GetTrackFrame(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer14GetMotionScaleEv); // double btl::animation::EnemyPlayer::GetMotionScale(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer14PlayMoveMotionEcPN3gfw4Vec3Eee); // __int64 btl::animation::EnemyPlayer::PlayMoveMotion(btl::animation::EnemyPlayer *this, char a2, gfw::Vec3 *a3, long double a4, long double a5)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer11IsMoveStateEv); // bool btl::animation::EnemyPlayer::IsMoveState(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::OnMoveStart()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12GetMoveSpeedEv); // float btl::animation::EnemyPlayer::GetMoveSpeed(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::OnMoveEnd()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12GetMoveFrameEv); // double btl::animation::EnemyPlayer::GetMoveFrame(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10IsMoveLoopEv); // __int64 btl::animation::EnemyPlayer::IsMoveLoop(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer16PlayDamageMotionEcee); // __int64 btl::animation::EnemyPlayer::PlayDamageMotion(btl::animation::EnemyPlayer *this, char, long double, long double)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13IsDamageStateEv); // bool btl::animation::EnemyPlayer::IsDamageState(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayDownMotion()
{
}
void btl::animation::EnemyPlayer::PlayRiseMotion()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer6IsDownEv); // __int64 btl::animation::EnemyPlayer::IsDown(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer3RunElce); // __int64 btl::animation::EnemyPlayer::Run(btl::animation::EnemyPlayer *this, __int64, char, long double)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer7StopRunEv); // __int64 btl::animation::EnemyPlayer::StopRun(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer8ResetRunEv); // __int64 btl::animation::EnemyPlayer::ResetRun(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer5IsRunEv); // bool btl::animation::EnemyPlayer::IsRun(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10SkillBeginEcff); // __int64 btl::animation::EnemyPlayer::SkillBegin(btl::animation::EnemyPlayer *this, char, long double, float)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12IsSkillBeginEv); // bool btl::animation::EnemyPlayer::IsSkillBegin(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10SkillChantEcff); // __int64 btl::animation::EnemyPlayer::SkillChant(btl::animation::EnemyPlayer *this, char, long double, float)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12IsSkillChantEv); // bool btl::animation::EnemyPlayer::IsSkillChant(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::SkillChantReturn(char)
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9SkillShotEcff); // __int64 btl::animation::EnemyPlayer::SkillShot(btl::animation::EnemyPlayer *this, char, long double, float)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer11IsSkillShotEv); // bool btl::animation::EnemyPlayer::IsSkillShot(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9SkillWaitEcff); // __int64 btl::animation::EnemyPlayer::SkillWait(btl::animation::EnemyPlayer *this, char, long double, float)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer11IsSkillWaitEv); // bool btl::animation::EnemyPlayer::IsSkillWait(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer8SkillEndEcff); // __int64 btl::animation::EnemyPlayer::SkillEnd(btl::animation::EnemyPlayer *this, char, long double, float)
void btl::animation::EnemyPlayer::Special(char)
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9IsSpecialEv); // __int64 btl::animation::EnemyPlayer::IsSpecial(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::SkillChantStart()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer17IsSkillChantStartEv); // __int64 btl::animation::EnemyPlayer::IsSkillChantStart(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer7ProvokeEccff); // __int64 btl::animation::EnemyPlayer::Provoke(btl::animation::EnemyPlayer *this, char, char, long double, long double)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9IsProvokeEv); // bool btl::animation::EnemyPlayer::IsProvoke(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13ExistsProvokeEv); // __int64 btl::animation::EnemyPlayer::ExistsProvoke(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::ProvokeEnd()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12IsProvokeEndEv); // __int64 btl::animation::EnemyPlayer::IsProvokeEnd(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer5DeathEccff); // __int64 btl::animation::EnemyPlayer::Death(btl::animation::EnemyPlayer *this, char, char, long double, long double)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer7IsDeathEv); // __int64 btl::animation::EnemyPlayer::IsDeath(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::Revival(char, float, float)
{
}
void btl::animation::EnemyPlayer::Panic(char, float, float)
{
}
void btl::animation::EnemyPlayer::Escape(char, float, float)
{
}
void btl::animation::EnemyPlayer::Surrender(char, char, float, float)
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer5DodgeElceede); // __int64 btl::animation::EnemyPlayer::Dodge(btl::animation::EnemyPlayer *this, __int64, char, long double, long double, double, long double)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9StopDodgeEv); // __int64 btl::animation::EnemyPlayer::StopDodge(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer8DownWaitEccfff); // __int64 btl::animation::EnemyPlayer::DownWait(btlAnimationUnitObject *, char, char, long double, double, long double)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer7StandUpEcee); // __int64 btl::animation::EnemyPlayer::StandUp(btl::animation::EnemyPlayer *this, char, long double, long double)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9IsStandUpEv); // bool btl::animation::EnemyPlayer::IsStandUp(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer6MoveToEcPN3gfw4Vec3Eee); // __int64 btl::animation::EnemyPlayer::MoveTo(btl::animation::EnemyPlayer *this, char a2, gfw::Vec3 *a3, long double a4, long double a5)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer7IsDodgeEv); // bool btl::animation::EnemyPlayer::IsDodge(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::Appear()
{
}
void btl::animation::EnemyPlayer::Disappear()
{
}
void btl::animation::EnemyPlayer::Emote()
{
}
void btl::animation::EnemyPlayer::PlayStandby()
{
}
void btl::animation::EnemyPlayer::PlayGuard()
{
}
void btl::animation::EnemyPlayer::PlayEvade(char, long double, long double)
{
}
void btl::animation::EnemyPlayer::PlayHit(char)
{
}
void btl::animation::EnemyPlayer::PlayAttack(char, char, long double, long double)
{
}
void btl::animation::EnemyPlayer::SetBlend(long double, long double)
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer6IsBusyEv); // __int64 btl::animation::EnemyPlayer::IsBusy(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayDamaged()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9IsDamagedEv); // __int64 btl::animation::EnemyPlayer::IsDamaged(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayDown()
{
}
INCLUDE_ASM(_ZN18btlAnimationAction6IsDownEv); // __int64 btlAnimationAction::IsDown(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayDead()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer6IsDeadEv); // __int64 btl::animation::EnemyPlayer::IsDead(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayKnockDown(char)
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13IsKnockedDownEv); // __int64 btl::animation::EnemyPlayer::IsKnockedDown(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayVictory(char)
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9IsVictoryEv); // __int64 btl::animation::EnemyPlayer::IsVictory(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayStun()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9IsStunnedEv); // bool btl::animation::EnemyPlayer::IsStunned(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer8IsMovingEv); // __int64 btl::animation::EnemyPlayer::IsMoving(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayRun()
{
}
void btl::animation::EnemyPlayer::PlayIdle(char)
{
}
void btl::animation::EnemyPlayer::PlayCharge(char)
{
}
void btl::animation::EnemyPlayer::PlayTaunt()
{
}
void btl::animation::EnemyPlayer::PlaySkill()
{
}
void btl::animation::EnemyPlayer::PlayItem()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10IsChargingEv); // __int64 btl::animation::EnemyPlayer::IsCharging(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10IsDownWaitEv); // __int64 btl::animation::EnemyPlayer::IsDownWait(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10IsTauntingEv); // __int64 btl::animation::EnemyPlayer::IsTaunting(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13IsPersonaCallEv); // __int64 btl::animation::EnemyPlayer::IsPersonaCall(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer7IsSkillEv); // __int64 btl::animation::EnemyPlayer::IsSkill(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlaySupport()
{
}
void btl::animation::EnemyPlayer::PlayCounter(char, long double, long double)
{
}
void btl::animation::EnemyPlayer::PlayCheer(char)
{
}
void btl::animation::EnemyPlayer::PlayRecover(char)
{
}
void btl::animation::EnemyPlayer::PlayReact(char)
{
}
void btl::animation::EnemyPlayer::PlayDefeat(char)
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10IsDefeatedEv); // __int64 btl::animation::EnemyPlayer::IsDefeated(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN18btlAnimationAction15GetMotionLengthEv); // double btlAnimationAction::GetMotionLength(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayPose()
{
}
void btl::animation::EnemyPlayer::PlayIdleMotion()
{
}
void btl::animation::EnemyPlayer::PlayWaitMotion()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12IsIdleMotionEv); // __int64 btl::animation::EnemyPlayer::IsIdleMotion(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayMoveMotion()
{
}
void btl::animation::EnemyPlayer::PlayTurnMotion()
{
}
void btl::animation::EnemyPlayer::PlayTurnBackMotion()
{
}
void btl::animation::EnemyPlayer::PlayStepMotion()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer18IsIdleMotionActiveEv); // __int64 btl::animation::EnemyPlayer::IsIdleMotionActive(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayDamageMotion(char)
{
}
void btl::animation::EnemyPlayer::PlayDownMotion(char)
{
}
void btl::animation::EnemyPlayer::PlayGuardMotion(char)
{
}
void btl::animation::EnemyPlayer::PlayEvadeMotion(char)
{
}
void btl::animation::EnemyPlayer::PlaySkillMotion(char, gfw::Vec3*)
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13IsSkillMotionEv); // __int64 btl::animation::EnemyPlayer::IsSkillMotion(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13PlayMotionSetElccPN3gfw4Vec3Ecc); // __int64 btl::animation::EnemyPlayer::PlayMotionSet(btl::animation::EnemyPlayer *this, __int64, char, char, gfw::Vec3 *scale, char, char)
void btl::animation::EnemyPlayer::PlayDownLoopMotion(char)
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12IsDownMotionEv); // __int64 btl::animation::EnemyPlayer::IsDownMotion(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayDamageLoopMotion(char)
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer14IsDamageMotionEv); // __int64 btl::animation::EnemyPlayer::IsDamageMotion(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::PlayKnockbackMotion(char)
{
}
void btl::animation::EnemyPlayer::PlaySummonMotion()
{
}
void btl::animation::EnemyPlayer::FaceReset(float, char)
{
}
void btl::animation::EnemyPlayer::FaceUpdate()
{
}
void btl::animation::EnemyPlayer::FaceStop()
{
}
void btl::animation::EnemyPlayer::SetFaceEye()
{
}
void btl::animation::EnemyPlayer::SetFaceMouth()
{
}
void btl::animation::EnemyPlayer::SetFaceBrow()
{
}
void btl::animation::EnemyPlayer::SetFaceBlink()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13IsMotionReadyEv); // __int64 btl::animation::EnemyPlayer::IsMotionReady(btl::animation::EnemyPlayer *this)
void btl::animation::EnemyPlayer::SetFaceLook()
{
}
void btl::animation::EnemyPlayer::SetFaceOffset()
{
}
void btl::animation::EnemyPlayer::SetFaceFlag()
{
}
void btl::animation::EnemyPlayer::SetFaceScale()
{
}
void btl::animation::EnemyPlayer::SetFaceTilt()
{
}
void btl::animation::EnemyPlayer::SetFaceRotate(char, double, double, double, double)
{
}
void btl::animation::EnemyPlayer::SetFaceShake(char, double, double, double, double)
{
}
void btl::animation::EnemyPlayer::SetFaceTarget(char, double, double, double, double)
{
}
void btl::animation::EnemyPlayer::SetFaceWeight(char, double, double, double, double)
{
}
void btl::animation::EnemyPlayer::StopMotion()
{
}
void btl::animation::EnemyPlayer::ResetMotion()
{
}
void btl::animation::EnemyPlayer::PlaySpecialA()
{
}
void btl::animation::EnemyPlayer::PlaySpecialB()
{
}
void btl::animation::EnemyPlayer::PlaySpecialC()
{
}
void btl::animation::EnemyPlayer::PlaySpecialD()
{
}
void btl::animation::EnemyPlayer::PlaySpecialE()
{
}
void btl::animation::EnemyPlayer::PlaySpecialF()
{
}
void btl::animation::EnemyPlayer::PlaySpecialG()
{
}
void btl::animation::EnemyPlayer::PlaySpecialH()
{
}
void btl::animation::EnemyPlayer::PlaySpecialI()
{
}
void btl::animation::EnemyPlayer::PlaySpecialJ()
{
}
void btl::animation::EnemyPlayer::PlaySpecialK()
{
}
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer19UpdateMoveAnimationEfff); // __int64 btl::animation::EnemyPlayer::UpdateMoveAnimation(btl::animation::EnemyPlayer *this, long double, float, float)
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer19EnsureIdleAnimationEv); // gfdAnimController *btl::animation::EnemyPlayer::EnsureIdleAnimation(btl::animation::EnemyPlayer *this)
INCLUDE_ASM(_ZN3btl9animation11EnemyCommon6IsDeadEv); // __int64 btl::animation::EnemyCommon::IsDead(btl::animation::EnemyPlayer *this)

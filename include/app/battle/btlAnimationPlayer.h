#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/animation/btlAnimation.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace animation { 
/// Size 0x38.
union Player_1F8_u
{
    u8 b[56]; ///< 0x0
    s32 w[14]; ///< 0x0
};
} }
SIZE_ASSERT(btl::animation::Player_1F8_u, 56);
OFFSET_ASSERT(btl::animation::Player_1F8_u, b, 0);
OFFSET_ASSERT(btl::animation::Player_1F8_u, w, 0);

namespace btl { namespace animation { 
/// Size 0x230.
class Player : public btl::Animation
{
public:
    btl::animation::Player_1F8_u m_Counters; ///< 0x1F8

    virtual bool CanAct() = 0;
    virtual s64 IsStateInMask() = 0;
    virtual s64 PlayIdle(char a0, char a1, long double a2, long double a3, long double a4) = 0;
    virtual s64 IsIdle() = 0;
    virtual bool HasAnim() = 0;
    virtual s64 SetStateDown() = 0;
    virtual bool IsDamage() = 0;
    virtual s64 PlayMove(char a0, char a3) = 0;
    virtual bool IsDodge() = 0;
    virtual s64 IsActionBusy() = 0;
    virtual s64 PlayGuard(char a0) = 0;
    virtual bool IsGuard() = 0;
    virtual bool IsCharge() = 0;
    virtual bool IsCounter() = 0;
    virtual s64 Move(char a0, gfw::Vec3 *a1, long double a2, long double a3) = 0;
    virtual bool IsMove() = 0;
    virtual s64 Step(char a0, long double a1, long double a2) = 0;
    virtual s64 GetStepTime() = 0;
    virtual bool CanJump() = 0;
    virtual bool IsReady() = 0;
    virtual s64 Stand(long a0, char a3) = 0;
    virtual s64 IsRecovering() = 0;
    virtual s64 GetBackStepDistance() = 0;
    virtual bool IsSkillBegin() = 0;
    virtual bool IsSkillChant() = 0;
    virtual s64 SkillShot(char a0) = 0;
    virtual bool IsSkillShot() = 0;
    virtual s64 SkillWait(char a0) = 0;
    virtual bool IsSkillWait() = 0;
    virtual s64 SkillEnd(char a0) = 0;
    virtual bool IsProvoke() = 0;
    virtual s64 ExistsProvoke() = 0;
    virtual void Death(float blend, char override, float startTime, char blendTrans) = 0;
    virtual bool IsDeath() = 0;
    virtual s64 GetDownLength() = 0;
    virtual s64 DownWait(char a0, char a1, long double a2, double a3, long double a4) = 0;
    virtual s64 StandUp(char a0, long double a3, long double a4) = 0;
    virtual bool IsStandUp() = 0;
    virtual s64 MoveTo(char a0, gfw::Vec3 *a3, long double a4, long double a5) = 0;
    virtual bool IsBusy() = 0;
    virtual bool IsDamaged() = 0;
    virtual bool IsTacticsPrepareWait() = 0;
    virtual bool IsDead() = 0;
    virtual bool IsKnockedDown() = 0;
    virtual bool IsStunned() = 0;
    virtual s64 IsMoving() = 0;
    virtual bool IsCharging() = 0;
    virtual bool IsDownWait() = 0;
    virtual bool IsTaunting() = 0;
    virtual bool IsPersonaCall() = 0;
    virtual bool IsSkill() = 0;
    virtual s64 PlayExtraC(char a0) = 0;
    virtual s64 PlayExtraD(char a0) = 0;
    virtual s64 IsDefeated() = 0;
    virtual s64 GetMotionLength() = 0;
    virtual s64 IsIdleMotion() = 0;
    virtual s64 IsSkillMotion() = 0;
    virtual void FaceReset(float a0, char a1) = 0;
    virtual void ResetFaceFlagB() = 0;
    virtual s64 IsFaceIdle() = 0;
    Player(long a0);
    ~Player();
    s64 PlayActionAnimDefault(char a0, char a3);
    bool IsIdleOrTurn();
    s64 PlayUpdate(char a0, char a3, long double a4, long double a5, long double a6);
    bool IsStateDown();
    s64 PlayMotionWithFlags(char a0, char a3, double a4, double a5, double a6);
    s64 ResetMotion(bool a0);
    bool IsDownState();
    s64 Charge(bool a0, long double a3, long double a4, long double a5);
    s64 Counter(bool a0, long double a3, long double a4, long double a5);
    s64 Defend(bool a0, long double a3, long double a4, long double a5);
    s64 PlayAttack(int a0, char a3, char a4, long double a5, long double a6, long double a7);
    bool IsAttack(int a0);
    s64 GetAttackTime(int a0);
    s64 GetSpeedScale(void *kind);
    s64 Fire(char a0, long double a3);
    f32 GetFireTime(float a0);
    s64 PlayDamageMotion(char a0, long double a3, long double a4);
    s64 Stun(char a0);
    s64 Down(char a0, long double a3, long double a4);
    s64 DownEnd(char a0, long double a3, long double a4);
    virtual bool IsDown();
    bool IsRun();
    s64 SkillBegin(char a0);
    s64 SkillChant(char a0);
    s64 SkillChantReturn(char a0);
    s64 Special(char a0);
    bool IsSpecial();
    s64 SkillChantStart(char a0, long double a3, long double a4);
    bool IsSkillChantStart();
    s64 Provoke(char a0, char a3, long double a4, long double a5);
    s64 ProvokeEnd(char a0, char a3, long double a4, long double a5);
    s64 IsProvokeEnd();
    s64 Revival(char a0, long double a3, long double a4);
    s64 Panic(char a0, long double a3, long double a4);
    s64 Escape(char a0, long double a3, long double a4);
    s64 Surrender(char a0, char a3, long double a4, long double a5);
    s64 Dodge(gfw::Vec3 *target, char a3, long double a4, long double a5);
    bool IsMoveTo();
    s64 Appear(char a0, long double a3, long double a4);
    s64 Disappear(char a0, long double a3, long double a4);
    s64 Emote(char a0, long double a3, long double a4);
    s64 PlayStandby(char a0, long double a3, long double a4);
    void PlayGuard(bool a0, float a3, float a4);
    void PlayEvade(bool a0, float a3, float a4);
    btl::animation::Player *PlayHit(char a0);
    btl::animation::Player *PlayAttack(char a0, char a3, long double a4, long double a5);
    s64 SetBlend(long double a0, long double a1);
    void PlayDamaged(char a0);
    void PlayDown(char a0);
    void PlayDead(char a0);
    s64 PlayKnockDown(char a0);
    s64 PlayVictory(char a0);
    bool IsVictory();
    s64 PlayStun(char a0);
    s64 PlayRun(char a0);
    s64 SkillChantReturn(char a0, long double a3, long double a4, long double a5);
    s64 PlayDeathAnim(char a0, long double a3, long double a4);
    s64 PlayTaunt(char a0);
    s64 PlaySkill(char a0);
    s64 PlayItem(char a0, long double a3, long double a4, long double a5);
    s64 PlaySupport(char a0, long double a3, long double a4, long double a5);
    s64 PlayFaceAnimHoldBlend(char a0, long double a3, long double a4);
    s64 PlayCheer(char a0);
    s64 PlayDefeat(char a0);
    s64 PlayPose(char a0, long double a3, long double a4);
    s64 PlayIdleMotion(char a0);
    s64 PlayWaitMotion(char a0);
    s64 PlayMoveMotion(char a0);
    s64 PlayTurnMotion(int a0);
    s64 PlayTurnBackMotion(int a0);
    s64 PlayStepMotion(int a0);
    bool IsIdleMotionActive();
    s64 PlayDamageMotion(char a0);
    s64 PlayDownMotion(char a0);
    s64 PlayGuardMotion(char a0);
    s64 PlayEvadeMotion(char a0);
    s64 PlaySkillMotion(char a0, long scale);
    s64 PlayMotion(int a0, char a3, char a4, long scale, char a6, char a7);
    s64 PlayDownLoopMotion(char a0);
    bool IsDownMotion();
    s64 PlayDamageLoopMotion(char a0);
    bool IsDamageMotion();
    s64 PlayKnockbackMotion(char a0);
    s64 PlaySummonMotion(char a0);
    void FaceUpdate();
    s64 SetFaceEye(char a0, double a3, double a4, double a5, double a6);
    s64 SetFaceMouth(char a0, double a3, double a4, double a5, double a6);
    s64 SetFaceBrow(char a0, double a3, double a4, double a5, double a6);
    s64 SetFaceBlink(char a0, double a3, double a4, double a5, double a6);
    s64 SetFaceLook(char a0, double a3, double a4, double a5, double a6);
    s64 SetFaceOffset(char a0, double a3, double a4, double a5, double a6);
    void SetFaceFlag(char a0);
    s64 SetFaceScale(char a0, double a3, double a4, double a5, double a6);
    s64 SetFaceTilt(char a0, double a3, double a4, double a5, double a6);
    s64 SetFaceRotate(char a0, double a3, double a4, double a5, double a6);
    s64 SetFaceShake(char a0, double a3, double a4, double a5, double a6);
    s64 SetFaceTarget(char a0, double a3, double a4, double a5, double a6);
    s64 SetFaceWeight(char a0, double a3, double a4, double a5, double a6);
    void StopMotion();
    void ResetMotion();
    s64 PlayExtraMotionI(char a0, double a3, double a4, double a5, double a6);
    s64 PlayExtraMotionJ(bool a0, long double a3, long double a4, long double a5, long double a6);
    s64 PlayExtraMotionK(bool a0, long double a3, long double a4, long double a5, long double a6);
    s64 PlayExtraMotionL(bool a0, long double a3, long double a4, long double a5, long double a6);
    s64 PlayExtraMotionM(bool a0, long double a3, long double a4, long double a5, long double a6);
    s64 PlayExtraMotionN(bool a0, long double a3, long double a4, long double a5, long double a6);
    s64 PlayExtraMotionO(bool a0, long double a3, long double a4, long double a5, long double a6);
    s64 PlayExtraMotionP(bool a0, long double a3, long double a4, long double a5, long double a6);
    s64 PlayExtraMotionQ(bool a0, long double a3, long double a4, long double a5, long double a6);
    s64 PlayExtraMotionR(bool a0, long double a3, long double a4, long double a5, long double a6);
    s64 PlayExtraMotionS(bool a0, long double a3, long double a4, long double a5, long double a6);
    void UpdateMotion();
    s64 UpdateMotionController();
};
} }
SIZE_ASSERT(btl::animation::Player, 560);
OFFSET_ASSERT(btl::animation::Player, m_Counters, 504);

namespace gfw { 
/// Size 0x10.
struct Vec3
{
    _VmathVector3 m_Vec; ///< 0x0
};
}
SIZE_ASSERT(gfw::Vec3, 16);
OFFSET_ASSERT(gfw::Vec3, m_Vec, 0);

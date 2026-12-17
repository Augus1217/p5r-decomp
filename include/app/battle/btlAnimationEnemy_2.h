#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/animation/btlAnimation.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Enemy : public btl::Animation
{
public:
    u8 m_bDisabled; ///< 0x1F8
    u8 m_MotionState[31]; ///< 0x1F9
    s64 m_pSubSlot; ///< 0x218
    u8 m_pMotionStateTail[8]; ///< 0x220

    virtual s64 IsStateInMask() = 0;
    virtual s64 PlayIdleSimple(char a0, char a1, float a2, float a3, float a4) = 0;
    virtual bool IsIdleReady() = 0;
    virtual s64 PlayDown(bool a0, bool a1, float a2, float a3, float a4) = 0;
    virtual bool IsDamage() = 0;
    virtual bool IsDodge() = 0;
    virtual s64 SetIdle(char a0, char a1) = 0;
    virtual void Dizzy() = 0;
    virtual bool IsDizzy() = 0;
    virtual void Charge() = 0;
    virtual bool IsCharge() = 0;
    virtual void Counter() = 0;
    virtual bool IsCounter() = 0;
    virtual void Defend() = 0;
    virtual bool IsAttack() = 0;
    virtual s64 GetAttackTime() = 0;
    virtual s64 Move(char a0, gfw::Vec3 *a1, long double a2, long double a3) = 0;
    virtual bool IsMove() = 0;
    virtual void Fire() = 0;
    virtual f32 GetFireTime() = 0;
    virtual bool CanJump() = 0;
    virtual s64 PlayReady(char a0, long double a1, long double a2) = 0;
    virtual bool IsReady() = 0;
    virtual void Down() = 0;
    virtual void DownEnd() = 0;
    virtual s64 IsRecovering() = 0;
    virtual s64 GetBackStepDistance() = 0;
    virtual bool IsBackStep() = 0;
    virtual s64 SkillBegin(float a0, float a1, char a2, float a3) = 0;
    virtual bool IsSkillBegin() = 0;
    virtual s64 SkillChant(float a0, float a1, char a2, float a3) = 0;
    virtual bool IsSkillChant() = 0;
    virtual void SkillChantReturn(float a0, float a1, char a2, float a3) = 0;
    virtual bool IsSkillShot() = 0;
    virtual bool IsSkillWait() = 0;
    virtual void Item() = 0;
    virtual bool IsItem() = 0;
    virtual void Persona() = 0;
    virtual bool IsPersona() = 0;
    virtual s64 Provoke(float a0, char a1, float a2, char a3) = 0;
    virtual bool IsProvoke() = 0;
    virtual s64 ExistsProvoke() = 0;
    virtual void Guard() = 0;
    virtual void Revival(float a0, char a1, float a2) = 0;
    virtual void Victory() = 0;
    virtual void VictoryAlone() = 0;
    virtual void VictoryWait() = 0;
    virtual s64 DownLarge(float a0, gfw::Vec3 const*a1, bool a2, float a3) = 0;
    virtual s64 MoveTo(char a0, gfw::Vec3 *a3, long double a4, long double a5) = 0;
    virtual bool IsBlowAway() = 0;
    virtual void Avoid(char a0, float a1, float a2) = 0;
    virtual void AvoidEnd(char a0, float a1, float a2) = 0;
    virtual void Damage() = 0;
    virtual void DamageLarge() = 0;
    virtual void PlayGuardAnim() = 0;
    virtual void GuardDamage(bool a0, float a1, float a2) = 0;
    virtual void Recover(bool a0, float a1, float a2) = 0;
    virtual void RecoverLarge(bool a0, bool a1, float a2, float a3) = 0;
    virtual void RecoverEnd(float a0, float a1) = 0;
    virtual bool IsBusy() = 0;
    virtual void SkillBegin(bool a0, float a1, float a2) = 0;
    virtual void SkillChant(bool a0, float a1, float a2) = 0;
    virtual void SkillShot(bool a0, float a1, float a2) = 0;
    virtual void SkillWait(bool a0, float a1, float a2) = 0;
    virtual void SkillEnd(bool a0, float a1, float a2) = 0;
    virtual bool IsSkillEnd() = 0;
    virtual void GuardExtension() = 0;
    virtual bool IsStunned() = 0;
    virtual s64 IsMoving() = 0;
    virtual void PersonaCall() = 0;
    virtual void SkillChantReturn(bool a0, float a1, float a2, float a3) = 0;
    virtual void PlayDeathAnim(bool a0, float a1, float a2) = 0;
    virtual void Resurrect() = 0;
    virtual void VictoryPose() = 0;
    virtual void VictoryLoop() = 0;
    virtual bool IsCharging() = 0;
    virtual bool IsDownWait() = 0;
    virtual bool IsTaunting() = 0;
    virtual bool IsPersonaCall() = 0;
    virtual bool IsSkill() = 0;
    virtual void PlayFaceAnimHold(char a0, long double a1, long double a2, long double a3) = 0;
    virtual void PlayFaceAnimHoldBlend() = 0;
    virtual void PlayFaceAnimDefault(char a0) = 0;
    virtual void PlayFaceAnimShort(char a0) = 0;
    virtual s64 IsDefeated() = 0;
    virtual void PlayFaceAnimHero(char a0, long double a1, long double a2) = 0;
    virtual void PlayFaceAnimMid(char a0) = 0;
    virtual void PlayFaceAnimEnd(char a0) = 0;
    virtual s64 IsIdleMotion() = 0;
    virtual void PlayFaceAnimLast(char a0) = 0;
    virtual void PlayFaceAnimSelectA(int a0) = 0;
    virtual void PlayFaceAnimSelectB(int a0) = 0;
    virtual void PlayFaceAnimSelectC() = 0;
    virtual s64 IsFaceAnimMidCheck() = 0;
    virtual void PlayFaceAnimSimpleB() = 0;
    virtual void PlayFaceAnimSimpleC() = 0;
    virtual void PlayFaceAnimSimpleD() = 0;
    virtual void PlayFaceAnimSimpleE() = 0;
    virtual void PlayFaceAnimArg() = 0;
    virtual s64 IsSkillMotion() = 0;
    virtual void PlayFaceAnimSimpleF() = 0;
    virtual s64 IsFaceAnimSimpleF() = 0;
    virtual void PlayFaceAnimSimpleG() = 0;
    virtual s64 IsFaceAnimSimpleG() = 0;
    virtual void PlayFaceAnimId12() = 0;
    virtual void PlayFaceAnimId80() = 0;
    virtual void FaceReset(float a0, char a1) = 0;
    virtual void ResetFaceFlagA() = 0;
    virtual void ResetFaceFlagB() = 0;
    virtual void PlayFaceParamA() = 0;
    virtual void PlayFaceParamB() = 0;
    virtual void PlayFaceParamC() = 0;
    virtual void PlayFaceParamD() = 0;
    virtual s64 IsFaceIdle() = 0;
    virtual void PlayFaceParamE() = 0;
    virtual void PlayFaceParamF() = 0;
    virtual void PlayFaceParamG() = 0;
    virtual void PlayExtraMotionA() = 0;
    virtual void PlayExtraMotionB() = 0;
    virtual void PlayExtraMotionC() = 0;
    virtual void PlayExtraMotionD() = 0;
    virtual void PlayExtraMotionE() = 0;
    virtual void PlayExtraMotionF() = 0;
    virtual void PlayExtraMotionG() = 0;
    virtual void PlayExtraMotionH() = 0;
    virtual void PlayExtraMotionI() = 0;
    virtual void PlayExtraMotionJ() = 0;
    virtual void PlayExtraMotionK() = 0;
    virtual void PlayExtraMotionL() = 0;
    virtual void PlayExtraMotionM() = 0;
    virtual void PlayExtraMotionN() = 0;
    virtual void PlayExtraMotionO() = 0;
    virtual void PlayExtraMotionP() = 0;
    virtual void PlayExtraMotionQ() = 0;
    virtual void PlayExtraMotionR() = 0;
    virtual void PlayExtraMotionS() = 0;
    virtual gfdAnimController *GetAnimController() = 0;
    virtual s64 IsStandby();
    s64 GetStepDistance();
    s64 Dodge(char a0, char a1, long double a2);
    s64 IsReactionPlaying();
    s64 Escape(char a0);
    s64 Attack(long double a0, long double a1, long double a2, long a3, char a4, char a5);
    f32 GetAttackSpeed();
    virtual void Jump();
    f32 GetJumpTime();
    virtual bool IsDown();
    s64 SkillShot(float a0, float a1, char a2, float a3);
    s64 SkillWait(float a0, float a1, char a2, float a3);
    s64 SkillEnd(float a0, float a1, char a2, float a3);
    virtual bool IsGuard();
    s64 GetDownLargeDistance();
    s64 DownWait(float a0, float a1, char a2, float a3, char a4);
    s64 DownSmall(bool a0, float a1, float a2);
    bool IsDownSmall();
    void PlayFaceAnimLoop(char a0);
    void PlayFaceAnimRepeat(char a0);
    s64 IsActionFinished();
    s64 PlayIdle(char a0, char a1, long double a2, float a3, long double a4);
    s64 IsAltIdle();
    s64 PlayGuard(char a0, long double a1);
    s64 PlayRecover(long a0, char a1, long double a2);
    s64 Death(char a0, char a1, long double a2, long double a3);
    bool IsGuarding();
    void PlayAnimationSimple();
    s64 SetMotionBlend(long double a0, float a1, float a2);
    void ResetMotion();
};
} }
SIZE_ASSERT(btl::animation::Enemy, 552);
OFFSET_ASSERT(btl::animation::Enemy, m_bDisabled, 504);
OFFSET_ASSERT(btl::animation::Enemy, m_MotionState, 505);
OFFSET_ASSERT(btl::animation::Enemy, m_pSubSlot, 536);
OFFSET_ASSERT(btl::animation::Enemy, m_pMotionStateTail, 544);

/// Size 0x5E8.
typedef struct btlActionAnimationHeadData_tag
{
    u8 unk0[104]; ///< 0x0
    s64 unk68; ///< 0x68
    u8 unk70[1384]; ///< 0x70
    s64 pPlay; ///< 0x5D8
    s64 pCreateCtrl; ///< 0x5E0
} btlActionAnimationHeadData;
SIZE_ASSERT(btlActionAnimationHeadData, 1512);
OFFSET_ASSERT(btlActionAnimationHeadData, unk0, 0);
OFFSET_ASSERT(btlActionAnimationHeadData, unk68, 104);
OFFSET_ASSERT(btlActionAnimationHeadData, unk70, 112);
OFFSET_ASSERT(btlActionAnimationHeadData, pPlay, 1496);
OFFSET_ASSERT(btlActionAnimationHeadData, pCreateCtrl, 1504);

/// Size 0x28.
typedef struct btlActionAnimationHead_tag
{
    btlActionAnimationHeadData *pData; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlActorRefHolder *pUnit; ///< 0x20
} btlActionAnimationHead;
SIZE_ASSERT(btlActionAnimationHead, 40);
OFFSET_ASSERT(btlActionAnimationHead, pData, 0);
OFFSET_ASSERT(btlActionAnimationHead, unk8, 8);
OFFSET_ASSERT(btlActionAnimationHead, pUnit, 32);

/// Size 0x30.
typedef struct btlActorRefHolder_tag
{
    gfw::Actor *pActor; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlActorRefNode *pNode; ///< 0x28
} btlActorRefHolder;
SIZE_ASSERT(btlActorRefHolder, 48);
OFFSET_ASSERT(btlActorRefHolder, pActor, 0);
OFFSET_ASSERT(btlActorRefHolder, unk8, 8);
OFFSET_ASSERT(btlActorRefHolder, unk10, 16);
OFFSET_ASSERT(btlActorRefHolder, pNode, 40);

/// Size 0x10.
typedef struct btlActorRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActorRefNode;
SIZE_ASSERT(btlActorRefNode, 16);
OFFSET_ASSERT(btlActorRefNode, unk0, 0);
OFFSET_ASSERT(btlActorRefNode, pNext, 8);

class btlAnimationUnit
{
public:
    // layout unknown: no IDB struct
    bool IsSkillBegin();
    bool IsSkillChant();
    bool IsSkillShot();
    bool IsSkillWait();
    bool IsDown();
    bool IsGuard();
};

/// Size 0x1F0.
class btlAnimationUnitDownWait_tag
{
public:
    u8 unk8[24]; ///< 0x8
    s64 m_pUnit; ///< 0x20
    u8 unk28[449]; ///< 0x28
    u8 isDown; ///< 0x1E9
    u8 unk1ea[6]; ///< 0x1EA

    virtual ~btlAnimationUnitDownWait_tag();
};
SIZE_ASSERT(btlAnimationUnitDownWait, 496);
OFFSET_ASSERT(btlAnimationUnitDownWait, unk8, 8);
OFFSET_ASSERT(btlAnimationUnitDownWait, m_pUnit, 32);
OFFSET_ASSERT(btlAnimationUnitDownWait, unk28, 40);
OFFSET_ASSERT(btlAnimationUnitDownWait, isDown, 489);
OFFSET_ASSERT(btlAnimationUnitDownWait, unk1ea, 490);

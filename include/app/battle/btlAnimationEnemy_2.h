#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace animation { 
/// Size 0x228.
class Enemy : public btl::Animation
{
public:
    u8 m_bDisabled; ///< 0x1F8
    u8 m_MotionState[31]; ///< 0x1F9
    s64 m_pSubSlot; ///< 0x218
    u8 m_pMotionStateTail[8]; ///< 0x220

    virtual s64 IsStateInMask();
    virtual s64 PlayIdleSimple(char a0, char a1, f32 a2, f32 a3, f32 a4);
    virtual bool IsIdleReady();
    virtual s64 PlayDown(bool a0, bool a1, f32 a2, f32 a3, f32 a4);
    virtual bool IsDamage();
    virtual bool IsDodge();
    virtual s64 SetIdle(char bLoop, char bOverride);
    virtual void Dizzy();
    virtual bool IsDizzy();
    virtual void Charge();
    virtual bool IsCharge();
    virtual void Counter();
    virtual bool IsCounter();
    virtual void Defend();
    virtual bool IsAttack();
    virtual f32 GetAttackTime();
    virtual s64 Move(char a0, gfw::Vec3 *a1, long double a2, long double a3);
    virtual bool IsMove();
    virtual void Fire();
    virtual f32 GetFireTime();
    virtual bool CanJump();
    virtual s64 PlayReady(char a0, long double a1, long double a2);
    virtual bool IsReady();
    virtual void Down();
    virtual void DownEnd();
    virtual f32 IsRecovering();
    virtual f32 GetBackStepDistance();
    virtual bool IsBackStep();
    virtual s64 SkillBegin(f32 a0, f32 a1, char a2, f32 a3);
    virtual bool IsSkillBegin();
    virtual s64 SkillChant(f32 a0, f32 a1, char a2, f32 a3);
    virtual bool IsSkillChant();
    virtual void SkillChantReturn(f32 a0, f32 a1, char a2, f32 a3);
    virtual bool IsSkillShot();
    virtual bool IsSkillWait();
    virtual void Item();
    virtual bool IsItem();
    virtual void Persona();
    virtual bool IsPersona();
    virtual s64 Provoke(f32 a0, char a1, f32 a2, char a3);
    virtual bool IsProvoke();
    virtual char ExistsProvoke();
    virtual void Guard();
    virtual void Revival(f32 a0, char a1, f32 a2);
    virtual void Victory();
    virtual void VictoryAlone();
    virtual void VictoryWait();
    virtual s64 DownLarge(f32 a0, gfw::Vec3 const*a1, bool a2, f32 a3);
    virtual s64 MoveTo(char a0, gfw::Vec3 *a3, long double a4, long double a5);
    virtual bool IsBlowAway();
    virtual void Avoid(char a0, f32 a1, f32 a2);
    virtual void AvoidEnd(char a0, f32 a1, f32 a2);
    virtual void Damage();
    virtual void DamageLarge();
    virtual void PlayGuardAnim();
    virtual void GuardDamage(bool a0, f32 a1, f32 a2);
    virtual void Recover(bool a0, f32 a1, f32 a2);
    virtual void RecoverLarge(bool a0, bool a1, f32 a2, f32 a3);
    virtual void RecoverEnd(f32 a0, f32 a1);
    virtual bool IsBusy();
    virtual void SkillBegin(bool a0, f32 a1, f32 a2);
    virtual void SkillChant(bool a0, f32 a1, f32 a2);
    virtual void SkillShot(bool a0, f32 a1, f32 a2);
    virtual void SkillWait(bool a0, f32 a1, f32 a2);
    virtual void SkillEnd(bool a0, f32 a1, f32 a2);
    virtual bool IsSkillEnd();
    virtual void GuardExtension();
    virtual bool IsStunned();
    virtual s64 IsMoving();
    virtual void PersonaCall();
    virtual void SkillChantReturn(bool a0, f32 a1, f32 a2, f32 a3);
    virtual void PlayDeathAnim(bool a0, f32 a1, f32 a2);
    virtual void Resurrect();
    virtual void VictoryPose();
    virtual void VictoryLoop();
    virtual bool IsCharging();
    virtual bool IsDownWait();
    virtual bool IsTaunting();
    virtual bool IsPersonaCall();
    virtual bool IsSkill();
    virtual void PlayFaceAnimHold(char a0, long double a1, long double a2, long double a3);
    virtual void PlayFaceAnimHoldBlend();
    virtual void PlayFaceAnimDefault(char a0);
    virtual void PlayFaceAnimRepeat(char a0);
    virtual void PlayFaceAnimShort(char a0);
    virtual s64 IsDefeated();
    virtual void PlayFaceAnimHero(char a0, long double a1, long double a2);
    virtual void PlayFaceAnimMid(char a0);
    virtual void PlayFaceAnimEnd(char a0);
    virtual s64 IsIdleMotion();
    virtual void PlayFaceAnimLast(char a0);
    virtual void PlayFaceAnimSelectA(s32 a0);
    virtual void PlayFaceAnimSelectB(s32 a0);
    virtual void PlayFaceAnimSelectC();
    virtual s64 IsFaceAnimMidCheck();
    virtual void PlayFaceAnimSimpleB();
    virtual void PlayFaceAnimSimpleC();
    virtual void PlayFaceAnimSimpleD();
    virtual void PlayFaceAnimSimpleE();
    virtual void PlayFaceAnimArg();
    virtual s64 IsSkillMotion();
    virtual void PlayFaceAnimSimpleF();
    virtual s64 IsFaceAnimSimpleF();
    virtual void PlayFaceAnimSimpleG();
    virtual s64 IsFaceAnimSimpleG();
    virtual void PlayFaceAnimId12();
    virtual void PlayFaceAnimId80();
    virtual void FaceReset(f32 a0, char a1);
    virtual void ResetFaceFlagA();
    virtual void ResetFaceFlagB();
    virtual void PlayFaceParamA();
    virtual void PlayFaceParamB();
    virtual void PlayFaceParamC();
    virtual void PlayFaceParamD();
    virtual s64 IsFaceIdle();
    virtual void PlayFaceParamE();
    virtual void PlayFaceParamF();
    virtual void PlayFaceParamG();
    virtual void PlayExtraMotionA();
    virtual void PlayExtraMotionB();
    virtual void PlayExtraMotionC();
    virtual void PlayExtraMotionD();
    virtual void PlayExtraMotionE();
    virtual void PlayExtraMotionF();
    virtual void PlayExtraMotionG();
    virtual void PlayExtraMotionH();
    virtual void PlayExtraMotionI();
    virtual void PlayExtraMotionJ();
    virtual void PlayExtraMotionK();
    virtual void PlayExtraMotionL();
    virtual void PlayExtraMotionM();
    virtual void PlayExtraMotionN();
    virtual void PlayExtraMotionO();
    virtual void PlayExtraMotionP();
    virtual void PlayExtraMotionQ();
    virtual void PlayExtraMotionR();
    virtual void PlayExtraMotionS();
    virtual void GetAnimController();
    virtual char IsStandby();
    f32 GetStepDistance();
    s64 Dodge(char a0, char a1, long double a2);
    bool IsReactionPlaying();
    s64 Escape(char a0);
    s64 Attack(long double a0, long double a1, long double a2, s64 a3, char a4, char a5);
    f32 GetAttackSpeed();
    virtual void Jump();
    f32 GetJumpTime();
    virtual bool IsDown();
    s64 SkillShot(f32 a0, f32 a1, char a2, f32 a3);
    s64 SkillWait(f32 a0, f32 a1, char a2, f32 a3);
    s64 SkillEnd(f32 a0, f32 a1, char a2, f32 a3);
    virtual bool IsGuard();
    f32 GetDownLargeDistance();
    s64 DownWait(f32 a0, f32 a1, char a2, f32 a3, char a4);
    s64 DownSmall(bool a0, f32 a1, f32 a2);
    bool IsDownSmall();
    void PlayFaceAnimLoop(char a0);
    bool IsActionFinished();
    s64 PlayIdle(char a0, char a1, long double a2, f32 a3, long double a4);
    char IsAltIdle();
    s64 PlayGuard(char a0, long double a1);
    s64 PlayRecover(s64 a0, char a1, long double a2);
    s64 Death(char a0, char a1, long double a2, long double a3);
    bool IsGuarding();
    void PlayAnimationSimple();
    s64 SetMotionBlend(long double a0, f32 a1, f32 a2);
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

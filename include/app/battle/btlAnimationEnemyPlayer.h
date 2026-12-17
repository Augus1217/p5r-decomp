#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/animation/btlAnimation.h"

namespace btl { namespace animation { 
/// Size 0x228.
class EnemyCommon
{
public:
    u8 unk8[24]; ///< 0x8
    btlAnimationEnemyCommonState *m_pUnitHolder; ///< 0x20
    u8 unk28[496]; ///< 0x28
    btlAnimationEnemyCommonExt *unk218; ///< 0x218
    u8 unk220[8]; ///< 0x220

    virtual ~EnemyCommon();
    s64 IsDead();
};
} }
SIZE_ASSERT(btl::animation::EnemyCommon, 552);
OFFSET_ASSERT(btl::animation::EnemyCommon, unk8, 8);
OFFSET_ASSERT(btl::animation::EnemyCommon, m_pUnitHolder, 32);
OFFSET_ASSERT(btl::animation::EnemyCommon, unk28, 40);
OFFSET_ASSERT(btl::animation::EnemyCommon, unk218, 536);
OFFSET_ASSERT(btl::animation::EnemyCommon, unk220, 544);

namespace btl { namespace animation { 
/// Size 0x228.
class EnemyPlayer : public btlAnimation
{
public:
    u8 m_bMotionDisabled; ///< 0x1F8
    u8 m_MotionState[47]; ///< 0x1F9

    virtual void Wait(long double a0, char a1, long double a2, char a3);
    virtual s64 IsMotionAvailable();
    virtual s64 IsBlendState();
    virtual s64 PlayCurrentMotion(char a0, char a1, long double a2, float a3, long double a4);
    virtual bool IsIdle();
    virtual s64 PlayIdleOrTurnMotion(bool a0, bool a1, float a2, float a3, float a4);
    virtual bool IsIdleOrTurn();
    virtual s64 IsTurnTrackPlaying();
    virtual s64 PlayIdleMotion(char a0, char a1, long double a2, long double a3, long double a4);
    virtual s64 GetMotionFlags();
    virtual f64 GetMotionLength();
    virtual bool IsReactState();
    virtual s64 PlayStartMotion(char a0, char a1, long double a2);
    virtual bool IsGuardState();
    virtual s64 PlayMotionWithFlags(char a0, char a1);
    virtual s64 IsDownOrGuard();
    virtual s64 PlayAttackMotion(char a0, long double a1);
    virtual bool IsAttackState();
    virtual s64 vf20(char a0);
    virtual bool IsDownState();
    virtual s64 Jump();
    virtual void PrepareAttack();
    virtual bool IsSpecialMoveState();
    virtual void PlaySpecialMove();
    virtual s64 IsCounterState();
    virtual void PlayCounterMove();
    virtual s64 PlayWeaponMotion(long double a0, float a1, long double a2, long a3, char a4, char a5);
    virtual bool IsWeaponState();
    virtual s64 GetTrackFrame();
    virtual f64 GetMotionScale();
    virtual s64 PlayMoveMotion(char a0, gfw::Vec3 *a3, long double a4, long double a5);
    virtual bool IsMoveState();
    virtual void OnMoveStart();
    virtual f32 GetMoveSpeed();
    virtual void OnMoveEnd();
    virtual f64 GetMoveFrame();
    virtual s64 IsMoveLoop();
    virtual s64 PlayDamageMotion(char a0, long double a1, long double a2);
    virtual bool IsDamageState();
    virtual s64 Stun();
    virtual void PlayDownMotion();
    virtual void PlayRiseMotion();
    virtual s64 IsDown();
    virtual s64 Run(long a0, char a1, long double a2);
    virtual s64 StopRun();
    virtual s64 ResetRun();
    virtual bool IsRun();
    virtual s64 SkillBegin(char a0, float a1, float a2);
    virtual bool IsSkillBegin();
    virtual s64 SkillChant(char a0, float a1, float a2);
    virtual bool IsSkillChant();
    virtual void SkillChantReturn(char a0);
    virtual s64 SkillShot(char a0, float a1, float a2);
    virtual bool IsSkillShot();
    virtual s64 SkillWait(char a0, float a1, float a2);
    virtual bool IsSkillWait();
    virtual s64 SkillEnd(char a0, float a1, float a2);
    virtual void Special(char a0);
    virtual s64 IsSpecial();
    virtual void SkillChantStart();
    virtual s64 IsSkillChantStart();
    virtual s64 Provoke(char a0, char a1, float a2, float a3);
    virtual bool IsProvoke();
    virtual s64 ExistsProvoke();
    virtual void ProvokeEnd();
    virtual s64 IsProvokeEnd();
    virtual s64 Death(char a0, char a1, float a2, float a3);
    virtual s64 IsDeath();
    virtual void Revival(char a0, float a1, float a2);
    virtual void Panic(char a0, float a1, float a2);
    virtual void Escape(char a0, float a1, float a2);
    virtual void Surrender(char a0, char a1, float a2, float a3);
    virtual s64 Dodge(long a0, char a1, long double a2, long double a3, double a4, long double a5);
    virtual s64 StopDodge();
    virtual s64 DownWait(char a0, char a1, float a2, float a3, float a4);
    virtual s64 StandUp(char a0, long double a1, long double a2);
    virtual bool IsStandUp();
    virtual s64 MoveTo(char a0, gfw::Vec3 *a3, long double a4, long double a5);
    virtual bool IsDodge();
    virtual void Appear();
    virtual void Disappear();
    virtual void Emote();
    virtual void PlayStandby();
    virtual void PlayGuard();
    virtual void PlayEvade(char a0, long double a1, long double a2);
    virtual void PlayHit(char a0);
    virtual void PlayAttack(char a0, char a1, long double a2, long double a3);
    virtual void SetBlend(long double a0, long double a1);
    virtual s64 IsBusy();
    virtual void PlayDamaged();
    virtual s64 IsDamaged();
    virtual void PlayDown();
    virtual bool vf94();
    virtual void PlayDead();
    virtual s64 IsDead();
    virtual void PlayKnockDown(char a0);
    virtual s64 IsKnockedDown();
    virtual void PlayVictory(char a0);
    virtual s64 IsVictory();
    virtual void PlayStun();
    virtual bool IsStunned();
    virtual s64 IsMoving();
    virtual void PlayRun();
    virtual void PlayIdle(char a0);
    virtual void PlayCharge(char a0);
    virtual void PlayTaunt();
    virtual void PlaySkill();
    virtual void PlayItem();
    virtual s64 IsCharging();
    virtual s64 IsDownWait();
    virtual s64 IsTaunting();
    virtual s64 IsPersonaCall();
    virtual s64 IsSkill();
    virtual void PlaySupport();
    virtual void PlayCounter(char a0, long double a1, long double a2);
    virtual void PlayCheer(char a0);
    virtual void PlayRecover(char a0);
    virtual void PlayReact(char a0);
    virtual void PlayDefeat(char a0);
    virtual s64 IsDefeated();
    virtual s64 btlAnimationAction_GetMotionLength();
    virtual void PlayPose();
    virtual void PlayIdleMotion();
    virtual void PlayWaitMotion();
    virtual s64 IsIdleMotion();
    virtual void PlayMoveMotion();
    virtual void PlayTurnMotion();
    virtual void PlayTurnBackMotion();
    virtual void PlayStepMotion();
    virtual s64 IsIdleMotionActive();
    virtual void PlayDamageMotion(char a0);
    virtual void PlayDownMotion(char a0);
    virtual void PlayGuardMotion(char a0);
    virtual void PlayEvadeMotion(char a0);
    virtual void PlaySkillMotion(char a0, gfw::Vec3 *a1);
    virtual s64 IsSkillMotion();
    virtual s64 PlayMotionSet(long a0, char a1, char a2, gfw::Vec3 *scale, char a4, char a5);
    virtual void PlayDownLoopMotion(char a0);
    virtual s64 IsDownMotion();
    virtual void PlayDamageLoopMotion(char a0);
    virtual s64 IsDamageMotion();
    virtual void PlayKnockbackMotion(char a0);
    virtual void PlaySummonMotion();
    virtual void FaceReset(float a0, char a1);
    virtual void FaceUpdate();
    virtual void FaceStop();
    virtual void SetFaceEye();
    virtual void SetFaceMouth();
    virtual void SetFaceBrow();
    virtual void SetFaceBlink();
    virtual s64 IsMotionReady();
    virtual void SetFaceLook();
    virtual void SetFaceOffset();
    virtual void SetFaceFlag();
    virtual void SetFaceScale();
    virtual void SetFaceTilt();
    virtual void SetFaceRotate(char a0, double a1, double a2, double a3, double a4);
    virtual void SetFaceShake(char a0, double a1, double a2, double a3, double a4);
    virtual void SetFaceTarget(char a0, double a1, double a2, double a3, double a4);
    virtual void SetFaceWeight(char a0, double a1, double a2, double a3, double a4);
    virtual void StopMotion();
    virtual void ResetMotion();
    virtual void PlaySpecialA();
    virtual void PlaySpecialB();
    virtual void PlaySpecialC();
    virtual void PlaySpecialD();
    virtual void PlaySpecialE();
    virtual void PlaySpecialF();
    virtual void PlaySpecialG();
    virtual void PlaySpecialH();
    virtual void PlaySpecialI();
    virtual void PlaySpecialJ();
    virtual void PlaySpecialK();
    virtual s64 UpdateMoveAnimation(float a0, float a1, float a2);
    virtual gfdAnimController *EnsureIdleAnimation();
    virtual s64 AnimationGetFlag(s64 a0);
    virtual s64 AnimationSetFlag(s64 a0, s64 a1);
    virtual f32 AnimationGetScaledValue(u32 a0, u8 a1);
    virtual s64 AnimationSetValue(s64 a0, s64 a1, f32 a2);
    virtual f64 AnimationGetTime(s64 a0);
    virtual s64 AnimationSetTime(s64 a0, f32 a1);
    virtual f32 AnimationGetScaledTime(u32 a0);
    virtual s64 AnimationSetScaledTime(s64 a0, f32 a1);
    virtual s64 AnimationDisableEntries();
    virtual s64 AnimationDisableExtraEntries();
    virtual s64 Set(s32 a0, char a1, char a2, char a3, gfw::Vec3 *a4, char a5, char a6, f32 a7, f32 a8, f32 a9, char a10, char a11);
    virtual void Additional(u16 a0, u32 a1, f32 a2, f32 a3, char a4, char a5, f32 a6, f32 a7);
    virtual s64 AnimationAddEntry(char a0, f32 a1);
    virtual f32 GetDistance(u32 a0);
    virtual long double AnimationUpdateActor(u32 a0);
    virtual s64 AnimationGetFirstValue();
    virtual s64 AnimationGetNo();
    virtual s64 GetAdditionalNo(u16 a0);
    virtual f32 GetCurrentTime();
    virtual f32 GetDuration();
    virtual long double GetAdditionalAnimationCurrentTime();
    virtual long double AnimationGetAdditionalDuration(u16 a0);
    virtual long double AnimationGetAdditionalSpeed(u16 a0);
    virtual char IsBlending();
    virtual char IsEnd();
    virtual char IsLoop();
    virtual void SetLoop(char a0);
    virtual void SetSpeed(f32 a0);
    virtual f32 AnimationGetSpeed();
    virtual char ExistsAnimation(u32 a0);
    virtual s64 AnimationGetCount();
    virtual s64 AnimationHasEntry(s64 a0);
    virtual void Update(long double a0);
    virtual s64 IsValid();
    virtual s64 SetValid(char a0);
    virtual s64 SwitchExtensionWait();
    virtual s64 IsSwitchExtensionWait();
    virtual s64 SwitchExtensionDownWait();
    virtual s64 IsSwitchExtensionDownWait();
    virtual s64 EnemyCommon_IsDead();
    ~EnemyPlayer();
};
} }
SIZE_ASSERT(btl::animation::EnemyPlayer, 552);
OFFSET_ASSERT(btl::animation::EnemyPlayer, m_bMotionDisabled, 504);
OFFSET_ASSERT(btl::animation::EnemyPlayer, m_MotionState, 505);

class btlAnimationAction
{
public:
    // layout unknown: no IDB struct
    s64 IsDown();
    f64 GetMotionLength();
};

/// Size 0x5E0.
typedef struct btlAnimationEnemyCommonExtBody_tag
{
    u8 unk0[1496]; ///< 0x0
    s64 unk5d8; ///< 0x5D8
} btlAnimationEnemyCommonExtBody;
SIZE_ASSERT(btlAnimationEnemyCommonExtBody, 1504);
OFFSET_ASSERT(btlAnimationEnemyCommonExtBody, unk0, 0);
OFFSET_ASSERT(btlAnimationEnemyCommonExtBody, unk5d8, 1496);

/// Size 0x8.
typedef struct btlAnimationEnemyCommonExtLink_tag
{
    btlAnimationEnemyCommonExtBody *unk0; ///< 0x0
} btlAnimationEnemyCommonExtLink;
SIZE_ASSERT(btlAnimationEnemyCommonExtLink, 8);
OFFSET_ASSERT(btlAnimationEnemyCommonExtLink, unk0, 0);

/// Size 0x10.
typedef struct btlAnimationEnemyCommonExtSub_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAnimationEnemyCommonExtSub;
SIZE_ASSERT(btlAnimationEnemyCommonExtSub, 16);
OFFSET_ASSERT(btlAnimationEnemyCommonExtSub, unk0, 0);
OFFSET_ASSERT(btlAnimationEnemyCommonExtSub, unk8, 8);

/// Size 0x80.
typedef struct btlAnimationEnemyCommonExt_tag
{
    u8 unk0[112]; ///< 0x0
    btlAnimationEnemyCommonExtSub *unk70; ///< 0x70
    btlAnimationEnemyCommonExtLink *unk78; ///< 0x78
} btlAnimationEnemyCommonExt;
SIZE_ASSERT(btlAnimationEnemyCommonExt, 128);
OFFSET_ASSERT(btlAnimationEnemyCommonExt, unk0, 0);
OFFSET_ASSERT(btlAnimationEnemyCommonExt, unk70, 112);
OFFSET_ASSERT(btlAnimationEnemyCommonExt, unk78, 120);

/// Size 0x10.
typedef struct btlAnimationEnemyCommonLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAnimationEnemyCommonLink;
SIZE_ASSERT(btlAnimationEnemyCommonLink, 16);
OFFSET_ASSERT(btlAnimationEnemyCommonLink, unk0, 0);
OFFSET_ASSERT(btlAnimationEnemyCommonLink, unk8, 8);

/// Size 0x30.
typedef struct btlAnimationEnemyCommonState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlAnimationEnemyCommonLink *unk28; ///< 0x28
} btlAnimationEnemyCommonState;
SIZE_ASSERT(btlAnimationEnemyCommonState, 48);
OFFSET_ASSERT(btlAnimationEnemyCommonState, unk0, 0);
OFFSET_ASSERT(btlAnimationEnemyCommonState, pUnit, 8);
OFFSET_ASSERT(btlAnimationEnemyCommonState, unk10, 16);
OFFSET_ASSERT(btlAnimationEnemyCommonState, unk28, 40);

/// Size 0x228.
typedef struct btlAnimationUnitObject_tag
{
    btlUnitObjectActionState *pVtbl; ///< 0x0
    u8 header[24]; ///< 0x8
    btlUnitObjectActionRef *pUnitRef; ///< 0x20
    u8 stateData[464]; ///< 0x28
    u8 bDown; ///< 0x1F8
    u8 tailData[47]; ///< 0x1F9
} btlAnimationUnitObject;
SIZE_ASSERT(btlAnimationUnitObject, 552);
OFFSET_ASSERT(btlAnimationUnitObject, pVtbl, 0);
OFFSET_ASSERT(btlAnimationUnitObject, header, 8);
OFFSET_ASSERT(btlAnimationUnitObject, pUnitRef, 32);
OFFSET_ASSERT(btlAnimationUnitObject, stateData, 40);
OFFSET_ASSERT(btlAnimationUnitObject, bDown, 504);
OFFSET_ASSERT(btlAnimationUnitObject, tailData, 505);

/// Size 0x10.
typedef struct btlUnitObjectActionRefTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlUnitObjectActionRefTarget;
SIZE_ASSERT(btlUnitObjectActionRefTarget, 16);
OFFSET_ASSERT(btlUnitObjectActionRefTarget, unk0, 0);
OFFSET_ASSERT(btlUnitObjectActionRefTarget, unk8, 8);

/// Size 0x30.
typedef struct btlUnitObjectActionRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlUnitObjectActionRefTarget *unk28; ///< 0x28
} btlUnitObjectActionRef;
SIZE_ASSERT(btlUnitObjectActionRef, 48);
OFFSET_ASSERT(btlUnitObjectActionRef, unk0, 0);
OFFSET_ASSERT(btlUnitObjectActionRef, pUnit, 8);
OFFSET_ASSERT(btlUnitObjectActionRef, unk10, 16);
OFFSET_ASSERT(btlUnitObjectActionRef, unk28, 40);

/// Size 0x6C8.
typedef struct btlUnitObjectActionState_tag
{
    u8 unk0[40]; ///< 0x0
    s64 unk28; ///< 0x28
    u8 unk30[24]; ///< 0x30
    s64 unk48; ///< 0x48
    u8 unk50[72]; ///< 0x50
    s64 unk98; ///< 0x98
    u8 unka0[160]; ///< 0xA0
    s64 unk140; ///< 0x140
    u8 unk148[280]; ///< 0x148
    s64 unk260; ///< 0x260
    u8 unk268[880]; ///< 0x268
    s64 pApplyAction; ///< 0x5D8
    s64 unk5e0; ///< 0x5E0
    u8 unk5e8[8]; ///< 0x5E8
    s64 unk5f0; ///< 0x5F0
    u8 unk5f8[8]; ///< 0x5F8
    s64 unk600; ///< 0x600
    s64 unk608; ///< 0x608
    u8 unk610[24]; ///< 0x610
    s64 unk628; ///< 0x628
    u8 unk630[64]; ///< 0x630
    s64 unk670; ///< 0x670
    u8 unk678[72]; ///< 0x678
    s64 pCheckDone; ///< 0x6C0
} btlUnitObjectActionState;
SIZE_ASSERT(btlUnitObjectActionState, 1736);
OFFSET_ASSERT(btlUnitObjectActionState, unk0, 0);
OFFSET_ASSERT(btlUnitObjectActionState, unk28, 40);
OFFSET_ASSERT(btlUnitObjectActionState, unk30, 48);
OFFSET_ASSERT(btlUnitObjectActionState, unk48, 72);
OFFSET_ASSERT(btlUnitObjectActionState, unk50, 80);
OFFSET_ASSERT(btlUnitObjectActionState, unk98, 152);
OFFSET_ASSERT(btlUnitObjectActionState, unka0, 160);
OFFSET_ASSERT(btlUnitObjectActionState, unk140, 320);
OFFSET_ASSERT(btlUnitObjectActionState, unk148, 328);
OFFSET_ASSERT(btlUnitObjectActionState, unk260, 608);
OFFSET_ASSERT(btlUnitObjectActionState, unk268, 616);
OFFSET_ASSERT(btlUnitObjectActionState, pApplyAction, 1496);
OFFSET_ASSERT(btlUnitObjectActionState, unk5e0, 1504);
OFFSET_ASSERT(btlUnitObjectActionState, unk5e8, 1512);
OFFSET_ASSERT(btlUnitObjectActionState, unk5f0, 1520);
OFFSET_ASSERT(btlUnitObjectActionState, unk5f8, 1528);
OFFSET_ASSERT(btlUnitObjectActionState, unk600, 1536);
OFFSET_ASSERT(btlUnitObjectActionState, unk608, 1544);
OFFSET_ASSERT(btlUnitObjectActionState, unk610, 1552);
OFFSET_ASSERT(btlUnitObjectActionState, unk628, 1576);
OFFSET_ASSERT(btlUnitObjectActionState, unk630, 1584);
OFFSET_ASSERT(btlUnitObjectActionState, unk670, 1648);
OFFSET_ASSERT(btlUnitObjectActionState, unk678, 1656);
OFFSET_ASSERT(btlUnitObjectActionState, pCheckDone, 1728);

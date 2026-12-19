#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Animation_8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Animation_8_u, 32);
OFFSET_ASSERT(btl::Animation_8_u, b, 0);
OFFSET_ASSERT(btl::Animation_8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x1F8.
class Animation
{
public:
    struct HitTiming;
    /// Size 0x24.
    struct HitTiming
    {
        f32 m_Time[8]; ///< 0x0
        u8 m_Count; ///< 0x20
        u8 m_unk21[3]; ///< 0x21
    };
    btl::Animation_8_u m_spUnit; ///< 0x8
    gfw::ObjectList<>m_RequestQueue; ///< 0x28
    void *m_CurrentReq; ///< 0x48
    u8 m_Valid; ///< 0x50
    u8 m_unk51[3]; ///< 0x51
    s32 m_CurrentNo; ///< 0x54
    gfw::ObjectList<>m_RequestAdditionalQueue; ///< 0x58
    s32 m_CurrentAdditionalNo[8]; ///< 0x78
    u8 m_CurrentTransfer; ///< 0x98
    u8 m_IsCollision; ///< 0x99
    u8 m_unk9a[2]; ///< 0x9A
    btl::Animation::HitTiming m_HitTiming[8]; ///< 0x9C
    f32 m_ShotTiming[2]; ///< 0x1BC
    f32 m_SlowTiming[8]; ///< 0x1C4
    f32 m_Speed; ///< 0x1E4
    u8 m_SwitchExtensionWait; ///< 0x1E8
    u8 m_SwitchExtensionDownWait; ///< 0x1E9
    u8 m_unk1ea[6]; ///< 0x1EA
    void *m_pFacial; ///< 0x1F0

    virtual ~Animation();
    virtual void Wait(f32 blend, char override, f32 startTime, char blendTrans);
    virtual bool CanAct() = 0;
    virtual s64 IsStateInMask() = 0;
    virtual s64 PlayIdle(char a0, char a1, long double a2, long double a3, long double a4) = 0;
    virtual s64 IsIdle() = 0;
    virtual s64 PlayIdleSimple(char a0, char a1, f32 a2, f32 a3, f32 a4) = 0;
    virtual bool IsIdleReady() = 0;
    virtual bool HasAnim() = 0;
    virtual s64 PlayDown(bool a0, bool a1, f32 a2, f32 a3, f32 a4) = 0;
    virtual bool IsDown() = 0;
    virtual s64 SetStateDown() = 0;
    virtual bool IsDamage() = 0;
    virtual s64 PlayMove(char a0, char a3) = 0;
    virtual bool IsDodge() = 0;
    virtual s64 SetIdle(char a0, char a1) = 0;
    virtual s64 IsActionBusy() = 0;
    virtual s64 PlayGuard(char a0) = 0;
    virtual bool IsGuard() = 0;
    virtual void Dizzy() = 0;
    virtual bool IsDizzy() = 0;
    virtual void Jump();
    virtual void Charge() = 0;
    virtual bool IsCharge() = 0;
    virtual void Counter() = 0;
    virtual bool IsCounter() = 0;
    virtual void Defend() = 0;
    virtual s64 PlayAttack(long double a0, long double a1, long double a2, s64 a3, char a4, char a5) = 0;
    virtual bool IsAttack() = 0;
    virtual s64 GetAttackTime() = 0;
    virtual f32 GetSpeedScale() = 0;
    virtual s64 Move(char a0, gfw::Vec3 *a1, long double a2, long double a3) = 0;
    virtual bool IsMove() = 0;
    virtual void Fire() = 0;
    virtual f32 GetFireTime() = 0;
    virtual s64 Step(char a0, long double a1, long double a2) = 0;
    virtual s64 GetStepTime() = 0;
    virtual bool CanJump() = 0;
    virtual s64 PlayReady(char a0, long double a1, long double a2) = 0;
    virtual bool IsReady() = 0;
    virtual void Stun();
    virtual void Down() = 0;
    virtual void DownEnd() = 0;
    virtual bool IsDown_() = 0;
    virtual s64 Stand(s64 a0, char a3) = 0;
    virtual f32 IsRecovering() = 0;
    virtual s64 GetBackStepDistance() = 0;
    virtual bool IsBackStep() = 0;
    virtual s64 SkillBegin(f32 a0, f32 a1, char a2, f32 a3) = 0;
    virtual bool IsSkillBegin() = 0;
    virtual s64 SkillChant(f32 a0, f32 a1, char a2, f32 a3) = 0;
    virtual bool IsSkillChant() = 0;
    virtual void SkillChantReturn(f32 a0, f32 a1, char a2, f32 a3) = 0;
    virtual s64 SkillShot(char a0) = 0;
    virtual bool IsSkillShot() = 0;
    virtual s64 SkillWait(char a0) = 0;
    virtual bool IsSkillWait() = 0;
    virtual s64 SkillEnd(char a0) = 0;
    virtual void Item() = 0;
    virtual bool IsItem() = 0;
    virtual void Persona() = 0;
    virtual bool IsPersona() = 0;
    virtual s64 Provoke(f32 a0, char a1, f32 a2, char a3) = 0;
    virtual bool IsProvoke() = 0;
    virtual s64 ExistsProvoke() = 0;
    virtual void Guard() = 0;
    virtual s64 IsGuard_() = 0;
    virtual void Death(f32 blend, char override, f32 startTime, char blendTrans) = 0;
    virtual bool IsDeath() = 0;
    virtual void Revival(f32 a0, char a1, f32 a2) = 0;
    virtual void Victory() = 0;
    virtual void VictoryAlone() = 0;
    virtual void VictoryWait() = 0;
    virtual s64 DownLarge(f32 a0, gfw::Vec3 const*a1, bool a2, f32 a3) = 0;
    virtual s64 GetDownLength() = 0;
    virtual s64 DownWait(char a0, char a1, long double a2, f64 a3, long double a4) = 0;
    virtual s64 StandUp(char a0, long double a3, long double a4) = 0;
    virtual bool IsStandUp() = 0;
    virtual s64 MoveTo(char a0, gfw::Vec3 *a3, long double a4, long double a5) = 0;
    virtual bool IsBlowAway() = 0;
    virtual void Avoid(char a0, f32 a1, f32 a2) = 0;
    virtual void AvoidEnd(char a0, f32 a1, f32 a2) = 0;
    virtual void Damage() = 0;
    virtual void DamageLarge() = 0;
    virtual void PlayGuardAnim() = 0;
    virtual void GuardDamage(bool a0, f32 a1, f32 a2) = 0;
    virtual void Recover(bool a0, f32 a1, f32 a2) = 0;
    virtual void RecoverLarge(bool a0, bool a1, f32 a2, f32 a3) = 0;
    virtual void RecoverEnd(f32 a0, f32 a1) = 0;
    virtual bool IsBusy() = 0;
    virtual void SkillBegin(bool a0, f32 a1, f32 a2) = 0;
    virtual bool IsDamaged() = 0;
    virtual void SkillChant(bool a0, f32 a1, f32 a2) = 0;
    virtual bool IsTacticsPrepareWait() = 0;
    virtual void SkillShot(bool a0, f32 a1, f32 a2) = 0;
    virtual bool IsDead() = 0;
    virtual void SkillWait(bool a0, f32 a1, f32 a2) = 0;
    virtual bool IsKnockedDown() = 0;
    virtual void SkillEnd(bool a0, f32 a1, f32 a2) = 0;
    virtual bool IsSkillEnd() = 0;
    virtual void GuardExtension() = 0;
    virtual bool IsStunned() = 0;
    virtual s64 IsMoving() = 0;
    virtual void PersonaCall() = 0;
    virtual void SkillChantReturn(bool a0, f32 a1, f32 a2, f32 a3) = 0;
    virtual void PlayDeathAnim(bool a0, f32 a1, f32 a2) = 0;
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
    virtual s64 PlayExtraC(char a0) = 0;
    virtual s64 PlayExtraD(char a0) = 0;
    virtual void PlayFaceAnimShort(char a0) = 0;
    virtual s64 IsDefeated() = 0;
    virtual s64 GetMotionLength() = 0;
    virtual void PlayFaceAnimHero(char a0, long double a1, long double a2) = 0;
    virtual void PlayFaceAnimMid(char a0) = 0;
    virtual void PlayFaceAnimEnd(char a0) = 0;
    virtual s64 IsIdleMotion() = 0;
    virtual void PlayFaceAnimLast(char a0) = 0;
    virtual void PlayFaceAnimSelectA(s32 a0) = 0;
    virtual void PlayFaceAnimSelectB(s32 a0) = 0;
    virtual void PlayFaceAnimSelectC() = 0;
    virtual s64 IsFaceAnimMidCheck() = 0;
    virtual void PlayFaceAnimSimpleB() = 0;
    virtual void PlayFaceAnimSimpleC() = 0;
    virtual void PlayFaceAnimSimpleD() = 0;
    virtual void PlayFaceAnimSimpleE() = 0;
    virtual void PlayFaceAnimArg() = 0;
    virtual s64 IsSkillMotion() = 0;
    virtual s64 PlayMotion(s32 a0, char a1, char a2, gfw::Vec3 *a3, char a4, char a5) = 0;
    virtual void PlayFaceAnimSimpleF() = 0;
    virtual s64 IsFaceAnimSimpleF() = 0;
    virtual void PlayFaceAnimSimpleG() = 0;
    virtual s64 IsFaceAnimSimpleG() = 0;
    virtual void PlayFaceAnimId12() = 0;
    virtual void PlayFaceAnimId80() = 0;
    virtual void FaceReset(f32 a0, char a1) = 0;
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
    virtual void OnUpdate() = 0;
    virtual gfdAnimController *GetAnimController() = 0;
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
    virtual s64 Set(u32 a0, f32 a1, f32 a2, char a3, char a4, char a5, gfw::Vec3 const&a6, char a7, char a8, f32 a9, char a10);
    virtual void Additional(u16 track, u32 no, f32 blend, f32 speed, char loop, char override, f32 startTime, f32 weight);
    virtual s64 AnimationAddEntry(char a0, f32 a1);
    virtual f32 GetDistance(u32 no);
    virtual long double AnimationUpdateActor(u32 a0);
    virtual s32 AnimationGetFirstValue();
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
    virtual void SetLoop(char b);
    virtual void SetSpeed(f32 speed);
    virtual f32 AnimationGetSpeed();
    virtual char ExistsAnimation(u32 no) const;
    virtual s64 AnimationGetCount();
    virtual s64 AnimationHasEntry(s64 a0);
    virtual void Update(btl::Package *pkg, f32 deltaTime);
    virtual s64 IsValid() const;
    virtual btl::Animation *SetValid(char a0);
    virtual s64 SwitchExtensionWait();
    virtual s64 IsSwitchExtensionWait();
    virtual s64 SwitchExtensionDownWait();
    virtual s64 IsSwitchExtensionDownWait();
    Animation(gfw::SmartPointer<> *a0);
};
}
SIZE_ASSERT(btl::Animation, 504);
OFFSET_ASSERT(btl::Animation, m_spUnit, 8);
OFFSET_ASSERT(btl::Animation, m_RequestQueue, 40);
OFFSET_ASSERT(btl::Animation, m_CurrentReq, 72);
OFFSET_ASSERT(btl::Animation, m_Valid, 80);
OFFSET_ASSERT(btl::Animation, m_unk51, 81);
OFFSET_ASSERT(btl::Animation, m_CurrentNo, 84);
OFFSET_ASSERT(btl::Animation, m_RequestAdditionalQueue, 88);
OFFSET_ASSERT(btl::Animation, m_CurrentAdditionalNo, 120);
OFFSET_ASSERT(btl::Animation, m_CurrentTransfer, 152);
OFFSET_ASSERT(btl::Animation, m_IsCollision, 153);
OFFSET_ASSERT(btl::Animation, m_unk9a, 154);
OFFSET_ASSERT(btl::Animation, m_HitTiming, 156);
OFFSET_ASSERT(btl::Animation, m_ShotTiming, 444);
OFFSET_ASSERT(btl::Animation, m_SlowTiming, 452);
OFFSET_ASSERT(btl::Animation, m_Speed, 484);
OFFSET_ASSERT(btl::Animation, m_SwitchExtensionWait, 488);
OFFSET_ASSERT(btl::Animation, m_SwitchExtensionDownWait, 489);
OFFSET_ASSERT(btl::Animation, m_unk1ea, 490);
OFFSET_ASSERT(btl::Animation, m_pFacial, 496);
SIZE_ASSERT(btl::Animation::HitTiming, 36);
OFFSET_ASSERT(btl::Animation::HitTiming, m_Time, 0);
OFFSET_ASSERT(btl::Animation::HitTiming, m_Count, 32);
OFFSET_ASSERT(btl::Animation::HitTiming, m_unk21, 33);
#endif

/// Size 0xE8.
typedef struct btlAnimPlayback_tag
{
    u8 unk0[216]; ///< 0x0
    btlAnimationListNode *pNode; ///< 0xD8
    s64 pRequest; ///< 0xE0
} btlAnimPlayback;
SIZE_ASSERT(btlAnimPlayback, 232);
OFFSET_ASSERT(btlAnimPlayback, unk0, 0);
OFFSET_ASSERT(btlAnimPlayback, pNode, 216);
OFFSET_ASSERT(btlAnimPlayback, pRequest, 224);

/// Size 0x8.
typedef struct btlAnimRequest_tag
{
#ifdef __cplusplus
    btlAnimationSlot *pSlot; ///< 0x0
#else
    void *pSlot; ///< 0x0
#endif
} btlAnimRequest;
SIZE_ASSERT(btlAnimRequest, 8);
OFFSET_ASSERT(btlAnimRequest, pSlot, 0);

#ifdef __cplusplus
/// Size 0x1F8.
class btlAnimation
{
public:
    u8 m_spUnit[32]; ///< 0x8
    gfw::ObjectList<>m_RequestQueue; ///< 0x28
    void *m_CurrentReq; ///< 0x48
    u8 m_Valid; ///< 0x50
    u8 m_unk51[3]; ///< 0x51
    s32 m_CurrentNo; ///< 0x54
    gfw::ObjectList<>m_RequestAdditionalQueue; ///< 0x58
    s32 m_CurrentAdditionalNo[8]; ///< 0x78
    u8 m_CurrentTransfer; ///< 0x98
    u8 m_IsCollision; ///< 0x99
    u8 m_unk9a[2]; ///< 0x9A
    btl::Animation::HitTiming m_HitTiming[8]; ///< 0x9C
    f32 m_ShotTiming[2]; ///< 0x1BC
    f32 m_SlowTiming[8]; ///< 0x1C4
    f32 m_Speed; ///< 0x1E4
    u8 m_SwitchExtensionWait; ///< 0x1E8
    u8 m_SwitchExtensionDownWait; ///< 0x1E9
    u8 m_unk1ea[6]; ///< 0x1EA
    void *m_pFacial; ///< 0x1F0

    virtual ~btlAnimation();
};
SIZE_ASSERT(btlAnimation, 504);
OFFSET_ASSERT(btlAnimation, m_spUnit, 8);
OFFSET_ASSERT(btlAnimation, m_RequestQueue, 40);
OFFSET_ASSERT(btlAnimation, m_CurrentReq, 72);
OFFSET_ASSERT(btlAnimation, m_Valid, 80);
OFFSET_ASSERT(btlAnimation, m_unk51, 81);
OFFSET_ASSERT(btlAnimation, m_CurrentNo, 84);
OFFSET_ASSERT(btlAnimation, m_RequestAdditionalQueue, 88);
OFFSET_ASSERT(btlAnimation, m_CurrentAdditionalNo, 120);
OFFSET_ASSERT(btlAnimation, m_CurrentTransfer, 152);
OFFSET_ASSERT(btlAnimation, m_IsCollision, 153);
OFFSET_ASSERT(btlAnimation, m_unk9a, 154);
OFFSET_ASSERT(btlAnimation, m_HitTiming, 156);
OFFSET_ASSERT(btlAnimation, m_ShotTiming, 444);
OFFSET_ASSERT(btlAnimation, m_SlowTiming, 452);
OFFSET_ASSERT(btlAnimation, m_Speed, 484);
OFFSET_ASSERT(btlAnimation, m_SwitchExtensionWait, 488);
OFFSET_ASSERT(btlAnimation, m_SwitchExtensionDownWait, 489);
OFFSET_ASSERT(btlAnimation, m_unk1ea, 490);
OFFSET_ASSERT(btlAnimation, m_pFacial, 496);
#endif

/// Size 0x28.
typedef struct btlAnimationActorHolder_tag
{
    u8 unk0[32]; ///< 0x0
    btlAnimationActorList *pList; ///< 0x20
} btlAnimationActorHolder;
SIZE_ASSERT(btlAnimationActorHolder, 40);
OFFSET_ASSERT(btlAnimationActorHolder, unk0, 0);
OFFSET_ASSERT(btlAnimationActorHolder, pList, 32);

/// Size 0x30.
typedef struct btlAnimationActorList_tag
{
    gfwActorHandle *pHandle; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlAnimationActorNode *pNode; ///< 0x28
} btlAnimationActorList;
SIZE_ASSERT(btlAnimationActorList, 48);
OFFSET_ASSERT(btlAnimationActorList, pHandle, 0);
OFFSET_ASSERT(btlAnimationActorList, unk8, 8);
OFFSET_ASSERT(btlAnimationActorList, pNode, 40);

/// Size 0x10.
typedef struct btlAnimationActorNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAnimationActorNode;
SIZE_ASSERT(btlAnimationActorNode, 16);
OFFSET_ASSERT(btlAnimationActorNode, unk0, 0);
OFFSET_ASSERT(btlAnimationActorNode, pNext, 8);

/// Size 0x18.
typedef struct btlAnimationBodyCurve_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pData; ///< 0x10
} btlAnimationBodyCurve;
SIZE_ASSERT(btlAnimationBodyCurve, 24);
OFFSET_ASSERT(btlAnimationBodyCurve, unk0, 0);
OFFSET_ASSERT(btlAnimationBodyCurve, pData, 16);

/// Size 0x10.
typedef struct btlAnimationBodyRange_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
} btlAnimationBodyRange;
SIZE_ASSERT(btlAnimationBodyRange, 16);
OFFSET_ASSERT(btlAnimationBodyRange, unk0, 0);
OFFSET_ASSERT(btlAnimationBodyRange, pNode, 8);

/// Size 0x10.
typedef struct btlAnimationBodyStamp_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAnimationBodyStamp;
SIZE_ASSERT(btlAnimationBodyStamp, 16);
OFFSET_ASSERT(btlAnimationBodyStamp, unk0, 0);
OFFSET_ASSERT(btlAnimationBodyStamp, pNext, 8);

/// Size 0x18.
typedef struct btlAnimationBodyTrack_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlAnimationBodyTrack;
SIZE_ASSERT(btlAnimationBodyTrack, 24);
OFFSET_ASSERT(btlAnimationBodyTrack, unk0, 0);
OFFSET_ASSERT(btlAnimationBodyTrack, pNext, 16);

/// Size 0x228.
typedef struct btlAnimationBody_tag
{
    s64 pVtbl; ///< 0x0
    void *pUnit; ///< 0x8
    btlAnimationBodyCurve *pCurve; ///< 0x10
    btlAnimationBodyRange *pRange; ///< 0x18
    s64 pChannel; ///< 0x20
    s64 pNodeList; ///< 0x28
    s64 pNodeHead; ///< 0x30
    s64 nodeNum; ///< 0x38
    s32 state; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s64 pAux; ///< 0x48
    u8 isEnabled; ///< 0x50
    u8 unk51[3]; ///< 0x51
    s32 curIndex; ///< 0x54
    s64 pNodeListRef; ///< 0x58
    s64 pNodeListTail; ///< 0x60
    s64 pTrackLink; ///< 0x68
    s32 count; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 targetId; ///< 0x78
    s64 slotId; ///< 0x80
    s64 nodeId; ///< 0x88
    s64 subId; ///< 0x90
    s16 mode; ///< 0x98
    u8 unk9a[34]; ///< 0x9A
    u8 isDirty; ///< 0xBC
    u8 unkbd[35]; ///< 0xBD
    u8 isReady; ///< 0xE0
    u8 unke1[35]; ///< 0xE1
    u8 isStopped; ///< 0x104
    u8 unk105[35]; ///< 0x105
    u8 isLocked; ///< 0x128
    u8 unk129[35]; ///< 0x129
    u8 isHidden; ///< 0x14C
    u8 unk14d[35]; ///< 0x14D
    u8 isPaused; ///< 0x170
    u8 unk171[35]; ///< 0x171
    u8 isLooping; ///< 0x194
    u8 unk195[35]; ///< 0x195
    u8 isFinished; ///< 0x1B8
    u8 unk1b9[43]; ///< 0x1B9
    s32 scale; ///< 0x1E4
    s16 phase; ///< 0x1E8
    u8 unk1ea[6]; ///< 0x1EA
    s64 pOwner; ///< 0x1F0
    u8 isActive; ///< 0x1F8
    u8 unk1f9[7]; ///< 0x1F9
    s64 pAction; ///< 0x200
    btlAnimationBodyTrack *pTrack; ///< 0x208
    btlAnimationBodyStamp *pStamp; ///< 0x210
    s64 pSampler; ///< 0x218
    s32 samplerId; ///< 0x220
    u8 pad_224[4]; ///< 0x224
} btlAnimationBody;
SIZE_ASSERT(btlAnimationBody, 552);
OFFSET_ASSERT(btlAnimationBody, pVtbl, 0);
OFFSET_ASSERT(btlAnimationBody, pUnit, 8);
OFFSET_ASSERT(btlAnimationBody, pCurve, 16);
OFFSET_ASSERT(btlAnimationBody, pRange, 24);
OFFSET_ASSERT(btlAnimationBody, pChannel, 32);
OFFSET_ASSERT(btlAnimationBody, pNodeList, 40);
OFFSET_ASSERT(btlAnimationBody, pNodeHead, 48);
OFFSET_ASSERT(btlAnimationBody, nodeNum, 56);
OFFSET_ASSERT(btlAnimationBody, state, 64);
OFFSET_ASSERT(btlAnimationBody, unk44, 68);
OFFSET_ASSERT(btlAnimationBody, pAux, 72);
OFFSET_ASSERT(btlAnimationBody, isEnabled, 80);
OFFSET_ASSERT(btlAnimationBody, unk51, 81);
OFFSET_ASSERT(btlAnimationBody, curIndex, 84);
OFFSET_ASSERT(btlAnimationBody, pNodeListRef, 88);
OFFSET_ASSERT(btlAnimationBody, pNodeListTail, 96);
OFFSET_ASSERT(btlAnimationBody, pTrackLink, 104);
OFFSET_ASSERT(btlAnimationBody, count, 112);
OFFSET_ASSERT(btlAnimationBody, unk74, 116);
OFFSET_ASSERT(btlAnimationBody, targetId, 120);
OFFSET_ASSERT(btlAnimationBody, slotId, 128);
OFFSET_ASSERT(btlAnimationBody, nodeId, 136);
OFFSET_ASSERT(btlAnimationBody, subId, 144);
OFFSET_ASSERT(btlAnimationBody, mode, 152);
OFFSET_ASSERT(btlAnimationBody, unk9a, 154);
OFFSET_ASSERT(btlAnimationBody, isDirty, 188);
OFFSET_ASSERT(btlAnimationBody, unkbd, 189);
OFFSET_ASSERT(btlAnimationBody, isReady, 224);
OFFSET_ASSERT(btlAnimationBody, unke1, 225);
OFFSET_ASSERT(btlAnimationBody, isStopped, 260);
OFFSET_ASSERT(btlAnimationBody, unk105, 261);
OFFSET_ASSERT(btlAnimationBody, isLocked, 296);
OFFSET_ASSERT(btlAnimationBody, unk129, 297);
OFFSET_ASSERT(btlAnimationBody, isHidden, 332);
OFFSET_ASSERT(btlAnimationBody, unk14d, 333);
OFFSET_ASSERT(btlAnimationBody, isPaused, 368);
OFFSET_ASSERT(btlAnimationBody, unk171, 369);
OFFSET_ASSERT(btlAnimationBody, isLooping, 404);
OFFSET_ASSERT(btlAnimationBody, unk195, 405);
OFFSET_ASSERT(btlAnimationBody, isFinished, 440);
OFFSET_ASSERT(btlAnimationBody, unk1b9, 441);
OFFSET_ASSERT(btlAnimationBody, scale, 484);
OFFSET_ASSERT(btlAnimationBody, phase, 488);
OFFSET_ASSERT(btlAnimationBody, unk1ea, 490);
OFFSET_ASSERT(btlAnimationBody, pOwner, 496);
OFFSET_ASSERT(btlAnimationBody, isActive, 504);
OFFSET_ASSERT(btlAnimationBody, unk1f9, 505);
OFFSET_ASSERT(btlAnimationBody, pAction, 512);
OFFSET_ASSERT(btlAnimationBody, pTrack, 520);
OFFSET_ASSERT(btlAnimationBody, pStamp, 528);
OFFSET_ASSERT(btlAnimationBody, pSampler, 536);
OFFSET_ASSERT(btlAnimationBody, samplerId, 544);

/// Size 0x44.
typedef struct btlAnimationCountObj_tag
{
    u8 unk0[64]; ///< 0x0
    s32 count; ///< 0x40
} btlAnimationCountObj;
SIZE_ASSERT(btlAnimationCountObj, 68);
OFFSET_ASSERT(btlAnimationCountObj, unk0, 0);
OFFSET_ASSERT(btlAnimationCountObj, count, 64);

/// Size 0x68.
typedef struct btlAnimationDisableExtraList_tag
{
    u8 unk0[96]; ///< 0x0
    btlAnimationExtraEntry *pHead; ///< 0x60
} btlAnimationDisableExtraList;
SIZE_ASSERT(btlAnimationDisableExtraList, 104);
OFFSET_ASSERT(btlAnimationDisableExtraList, unk0, 0);
OFFSET_ASSERT(btlAnimationDisableExtraList, pHead, 96);

/// Size 0x38.
typedef struct btlAnimationDisableList_tag
{
    u8 unk0[48]; ///< 0x0
    btlAnimationEntry *pHead; ///< 0x30
} btlAnimationDisableList;
SIZE_ASSERT(btlAnimationDisableList, 56);
OFFSET_ASSERT(btlAnimationDisableList, unk0, 0);
OFFSET_ASSERT(btlAnimationDisableList, pHead, 48);

/// Size 0x28.
typedef struct btlAnimationDurationHolder_tag
{
    u8 unk0[32]; ///< 0x0
    btlAnimationDurationList *pList; ///< 0x20
} btlAnimationDurationHolder;
SIZE_ASSERT(btlAnimationDurationHolder, 40);
OFFSET_ASSERT(btlAnimationDurationHolder, unk0, 0);
OFFSET_ASSERT(btlAnimationDurationHolder, pList, 32);

/// Size 0x30.
typedef struct btlAnimationDurationList_tag
{
#ifdef __cplusplus
    gfw::Actor *pActor; ///< 0x0
#else
    void *pActor; ///< 0x0
#endif
    u8 unk8[32]; ///< 0x8
    btlAnimationDurationNode *pHead; ///< 0x28
} btlAnimationDurationList;
SIZE_ASSERT(btlAnimationDurationList, 48);
OFFSET_ASSERT(btlAnimationDurationList, pActor, 0);
OFFSET_ASSERT(btlAnimationDurationList, unk8, 8);
OFFSET_ASSERT(btlAnimationDurationList, pHead, 40);

/// Size 0x10.
typedef struct btlAnimationDurationNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAnimationDurationNode;
SIZE_ASSERT(btlAnimationDurationNode, 16);
OFFSET_ASSERT(btlAnimationDurationNode, unk0, 0);
OFFSET_ASSERT(btlAnimationDurationNode, pNext, 8);

/// Size 0x698.
typedef struct btlAnimationEntryData_tag
{
    u8 unk0[1480]; ///< 0x0
    s64 pGetCount; ///< 0x5C8
    u8 unk5d0[192]; ///< 0x5D0
    s64 pGetIndex; ///< 0x690
} btlAnimationEntryData;
SIZE_ASSERT(btlAnimationEntryData, 1688);
OFFSET_ASSERT(btlAnimationEntryData, unk0, 0);
OFFSET_ASSERT(btlAnimationEntryData, pGetCount, 1480);
OFFSET_ASSERT(btlAnimationEntryData, unk5d0, 1488);
OFFSET_ASSERT(btlAnimationEntryData, pGetIndex, 1680);

/// Size 0x48.
typedef struct btlAnimationEntryList_tag
{
    btlAnimationEntryData *pData; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s64 pHead; ///< 0x28
    s64 pTail; ///< 0x30
    s64 pPending; ///< 0x38
    s32 count; ///< 0x40
    u8 pad_44[4]; ///< 0x44
} btlAnimationEntryList;
SIZE_ASSERT(btlAnimationEntryList, 72);
OFFSET_ASSERT(btlAnimationEntryList, pData, 0);
OFFSET_ASSERT(btlAnimationEntryList, unk8, 8);
OFFSET_ASSERT(btlAnimationEntryList, pHead, 40);
OFFSET_ASSERT(btlAnimationEntryList, pTail, 48);
OFFSET_ASSERT(btlAnimationEntryList, pPending, 56);
OFFSET_ASSERT(btlAnimationEntryList, count, 64);

/// Size 0x1E.
typedef struct btlAnimationEntry_tag
{
    u8 unk0[29]; ///< 0x0
    u8 isEnabled; ///< 0x1D
} btlAnimationEntry;
SIZE_ASSERT(btlAnimationEntry, 30);
OFFSET_ASSERT(btlAnimationEntry, unk0, 0);
OFFSET_ASSERT(btlAnimationEntry, isEnabled, 29);

/// Size 0x1E.
typedef struct btlAnimationExtraEntry_tag
{
    u8 unk0[29]; ///< 0x0
    u8 isEnabled; ///< 0x1D
} btlAnimationExtraEntry;
SIZE_ASSERT(btlAnimationExtraEntry, 30);
OFFSET_ASSERT(btlAnimationExtraEntry, unk0, 0);
OFFSET_ASSERT(btlAnimationExtraEntry, isEnabled, 29);

/// Size 0x10.
typedef struct btlAnimationListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAnimationListNode;
SIZE_ASSERT(btlAnimationListNode, 16);
OFFSET_ASSERT(btlAnimationListNode, unk0, 0);
OFFSET_ASSERT(btlAnimationListNode, pNext, 8);

/// Size 0x58.
typedef struct btlAnimationNoList_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pHead; ///< 0x38
    u8 unk40[20]; ///< 0x40
    s32 count; ///< 0x54
} btlAnimationNoList;
SIZE_ASSERT(btlAnimationNoList, 88);
OFFSET_ASSERT(btlAnimationNoList, unk0, 0);
OFFSET_ASSERT(btlAnimationNoList, pHead, 56);
OFFSET_ASSERT(btlAnimationNoList, unk40, 64);
OFFSET_ASSERT(btlAnimationNoList, count, 84);

#ifdef __cplusplus
/// Size 0x8.
class btlAnimationNodeList
{
public:
    virtual ~btlAnimationNodeList();
    virtual s64 CreateNode(s64 a0, s64 a3, s64 a4);
    virtual void DestroyNode(void *a0);
};
SIZE_ASSERT(btlAnimationNodeList, 8);
#endif

#ifdef __cplusplus
/// Size 0x20.
class btlAnimationNodeListData_tag
{
public:
    s64 pHead; ///< 0x8
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18

    virtual ~btlAnimationNodeListData_tag();
};
SIZE_ASSERT(btlAnimationNodeListData, 32);
OFFSET_ASSERT(btlAnimationNodeListData, pHead, 8);
OFFSET_ASSERT(btlAnimationNodeListData, unk10, 16);
OFFSET_ASSERT(btlAnimationNodeListData, unk18, 24);
#endif

#ifdef __cplusplus
/// Size 0x688.
class btlAnimationNode_tag
{
public:
    void *pHandler; ///< 0x8
    s64 pFunc; ///< 0x10
    u8 unk18[390]; ///< 0x18
    s8 isActive; ///< 0x19E
    u8 unk19f[1249]; ///< 0x19F
    s64 pTick; ///< 0x680

    virtual ~btlAnimationNode_tag();
};
SIZE_ASSERT(btlAnimationNode, 1672);
OFFSET_ASSERT(btlAnimationNode, pHandler, 8);
OFFSET_ASSERT(btlAnimationNode, pFunc, 16);
OFFSET_ASSERT(btlAnimationNode, unk18, 24);
OFFSET_ASSERT(btlAnimationNode, isActive, 414);
OFFSET_ASSERT(btlAnimationNode, unk19f, 415);
OFFSET_ASSERT(btlAnimationNode, pTick, 1664);
#endif

#ifdef __cplusplus
/// Size 0x688.
class btlAnimationSlot_tag
{
public:
    void *pHandler; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pFunc; ///< 0x28
    u8 unk30[366]; ///< 0x30
    s8 isActive; ///< 0x19E
    u8 unk19f[1249]; ///< 0x19F
    s64 pTick; ///< 0x680

    virtual ~btlAnimationSlot_tag();
};
SIZE_ASSERT(btlAnimationSlot, 1672);
OFFSET_ASSERT(btlAnimationSlot, pHandler, 8);
OFFSET_ASSERT(btlAnimationSlot, unk10, 16);
OFFSET_ASSERT(btlAnimationSlot, pFunc, 40);
OFFSET_ASSERT(btlAnimationSlot, unk30, 48);
OFFSET_ASSERT(btlAnimationSlot, isActive, 414);
OFFSET_ASSERT(btlAnimationSlot, unk19f, 415);
OFFSET_ASSERT(btlAnimationSlot, pTick, 1664);
#endif

/// Size 0x28.
typedef struct btlAnimationSpeedHolder_tag
{
    u8 unk0[32]; ///< 0x0
    btlAnimationSpeedList *pList; ///< 0x20
} btlAnimationSpeedHolder;
SIZE_ASSERT(btlAnimationSpeedHolder, 40);
OFFSET_ASSERT(btlAnimationSpeedHolder, unk0, 0);
OFFSET_ASSERT(btlAnimationSpeedHolder, pList, 32);

/// Size 0x30.
typedef struct btlAnimationSpeedList_tag
{
#ifdef __cplusplus
    gfw::Actor *pActor; ///< 0x0
#else
    void *pActor; ///< 0x0
#endif
    u8 unk8[32]; ///< 0x8
    btlAnimationSpeedNode *pHead; ///< 0x28
} btlAnimationSpeedList;
SIZE_ASSERT(btlAnimationSpeedList, 48);
OFFSET_ASSERT(btlAnimationSpeedList, pActor, 0);
OFFSET_ASSERT(btlAnimationSpeedList, unk8, 8);
OFFSET_ASSERT(btlAnimationSpeedList, pHead, 40);

/// Size 0x10.
typedef struct btlAnimationSpeedNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAnimationSpeedNode;
SIZE_ASSERT(btlAnimationSpeedNode, 16);
OFFSET_ASSERT(btlAnimationSpeedNode, unk0, 0);
OFFSET_ASSERT(btlAnimationSpeedNode, pNext, 8);

/// Size 0x1E8.
typedef struct btlAnimationSpeedObj_tag
{
    u8 unk0[484]; ///< 0x0
    f32 speed; ///< 0x1E4
} btlAnimationSpeedObj;
SIZE_ASSERT(btlAnimationSpeedObj, 488);
OFFSET_ASSERT(btlAnimationSpeedObj, unk0, 0);
OFFSET_ASSERT(btlAnimationSpeedObj, speed, 484);

/// Size 0x8.
typedef struct btlAnimationTarget_tag
{
#ifdef __cplusplus
    btlAnimationNode *pNode; ///< 0x0
#else
    void *pNode; ///< 0x0
#endif
} btlAnimationTarget;
SIZE_ASSERT(btlAnimationTarget, 8);
OFFSET_ASSERT(btlAnimationTarget, pNode, 0);

/// Size 0x100.
typedef struct btlAnimationTimeData_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pGetTime; ///< 0xF8
} btlAnimationTimeData;
SIZE_ASSERT(btlAnimationTimeData, 256);
OFFSET_ASSERT(btlAnimationTimeData, unk0, 0);
OFFSET_ASSERT(btlAnimationTimeData, pGetTime, 248);

/// Size 0x8.
typedef struct btlAnimationTimeTable_tag
{
    btlAnimationTimeData *pData; ///< 0x0
} btlAnimationTimeTable;
SIZE_ASSERT(btlAnimationTimeTable, 8);
OFFSET_ASSERT(btlAnimationTimeTable, pData, 0);

/// Size 0x100.
typedef struct btlAnimationValueData_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pCalcFunc; ///< 0xF8
} btlAnimationValueData;
SIZE_ASSERT(btlAnimationValueData, 256);
OFFSET_ASSERT(btlAnimationValueData, unk0, 0);
OFFSET_ASSERT(btlAnimationValueData, pCalcFunc, 248);

/// Size 0x58.
typedef struct btlAnimationValueList_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pFirst; ///< 0x30
    u8 unk38[28]; ///< 0x38
    s32 count; ///< 0x54
} btlAnimationValueList;
SIZE_ASSERT(btlAnimationValueList, 88);
OFFSET_ASSERT(btlAnimationValueList, unk0, 0);
OFFSET_ASSERT(btlAnimationValueList, pFirst, 48);
OFFSET_ASSERT(btlAnimationValueList, unk38, 56);
OFFSET_ASSERT(btlAnimationValueList, count, 84);

/// Size 0x8.
typedef struct btlAnimationValueTable_tag
{
    btlAnimationValueData *pData; ///< 0x0
} btlAnimationValueTable;
SIZE_ASSERT(btlAnimationValueTable, 8);
OFFSET_ASSERT(btlAnimationValueTable, pData, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlAnimationAddEntry(btlAnimationEntryList *a0, char a1, f32 a2);
long double btlAnimationUpdateActor(btlAnimationActorHolder *a0, u32 a1);
s32 btlAnimationGetFirstValue(btlAnimationValueList *a1);
s64 btlAnimationGetNo(btlAnimationNoList *a0);
long double btlAnimationGetAdditionalDuration(btlAnimationDurationHolder *a0, u16 a1);
long double btlAnimationGetAdditionalSpeed(btlAnimationSpeedHolder *a0, u16 a1);
s64 btlAnimationDisableEntries(btlAnimationDisableList *a0);
s64 btlAnimationDisableExtraEntries(btlAnimationDisableExtraList *a0);
u8 btlAnimationGetFlag(s64 a1, u32 a2);
s64 btlAnimationSetFlag(s64 a1, u32 a2, u8 a3);
f32 btlAnimationGetScaledValue(btlAnimationValueTable *a0, u32 a1, u8 a2);
s64 btlAnimationSetValue(s64 a1, u32 a2, u8 a3, f32 a4);
f64 btlAnimationGetTime(s64 a1, u32 a2);
s64 btlAnimationSetTime(s64 a1, u32 a2, f32 a3);
f32 btlAnimationGetScaledTime(btlAnimationTimeTable *a0, u32 a1);
s64 btlAnimationSetScaledTime(s64 a1, u32 a2, f32 a3);
f32 btlAnimationGetSpeed(btlAnimationSpeedObj *a0);
s64 btlAnimationGetCount(btlAnimationCountObj *a0);
s64 btlAnimationHasEntry(s64 a1, u32 a2);
#ifdef __cplusplus
u64 *btlAnimationClampMove(u64 *a0, u64 a1, gfw::Vec3 *a2, gfw::Vec3 *a3);
#else
u64 *btlAnimationClampMove(u64 *a0, u64 a1, void *a2, void *a3);
#endif
u32 *btlAnimationPlayRandom(btlAnimationTarget *a0, btlAnimPlayback *a1, long double a2);
u32 *btlAnimationPlayPathMove(btlAnimRequest *a0, btlAnimPlayback *a1, long double a2);
extern const char *btlAnimationVtblRef HIDDEN;
extern const char *btlAnimationNodeListVtblRef HIDDEN;
#ifdef __cplusplus
}
#endif

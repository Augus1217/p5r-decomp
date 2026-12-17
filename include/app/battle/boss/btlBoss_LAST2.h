#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
/// Size 0x70.
class LAST2
{
public:
    u8 m_unk8[80]; ///< 0x8
    u32 m_Total; ///< 0x58
    s32 m_State; ///< 0x5C
    s32 m_Count; ///< 0x60
    s8 m_isEnabled; ///< 0x64
    u8 m_unk65[2]; ///< 0x65
    s8 m_isDone; ///< 0x67
    s8 m_isActive; ///< 0x68
    u8 m_unk69[1]; ///< 0x69
    s8 m_isOpen; ///< 0x6A
    s8 m_isReady; ///< 0x6B
    s8 m_isWaiting; ///< 0x6C
    s8 m_isHold; ///< 0x6D
    s8 m_isPaused; ///< 0x6E
    u8 m_unk6f[1]; ///< 0x6F

    virtual ~LAST2();
    virtual void Load();
    virtual s64 IsReady();
    virtual void Update(btlBossPackageUpdate *a0);
    virtual void Initialize();
    virtual s64 SortOrder(s64 a0, s64 a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename(btl::Package *a0);
    virtual void PhaseBeginning();
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning_14();
    virtual s64 ActionStandby();
    virtual s64 NopInit();
    virtual s64 ActionAIStart(btl::Package *a0, btlBossActionAIStart *a1);
    virtual s64 ActionAIEnd(btlBossPackageActionAIEnd *a0, btlBossActionContext *a1);
    virtual s64 Update_19();
    virtual void AdjustEfficacy(btlBossPackageCalcEfficacy *a0, long a1, btlBossActionParam *a2);
    virtual void SetSkillLastAffect(btlBossPackageSetSkillLastAffect *a0, btlBossActionData *a1, btlBossAffectTarget *a2, unsigned short a3);
    virtual void OnActionStart();
    virtual void ActionEndTurn(btlBossPackageActionEndTurn *a0, btlBossActionEndTurn *a1);
    virtual s64 ObjectCallIfFlag();
    virtual s64 ActionDispatch();
    virtual void ActionPrepare(btlBossPackageActionPrepare *a0, btlBossActionData *a1);
    virtual s64 Finalize();
    virtual s64 ApplyStage();
    virtual s64 ActionStandby_29();
    virtual s64 vf30();
    virtual s64 vf31();
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 SetSkillLastAffect_33();
    virtual s64 ActionEndTurn_34();
    virtual s64 ActionEndInterrupt();
    virtual s64 ActionDispatch_36();
    virtual s64 vf37();
    virtual s64 ActionReinforcement();
    virtual s64 IsExtensionCheckHoldUp();
    virtual s64 IsOccurrenceHoldUp();
    virtual s64 IsMiss();
    virtual s64 IsRecoveryDown();
    virtual s64 IsPersonaPreparationAppearance();
    virtual s64 SkillLookTarget();
    virtual s64 SkillLookEmploy();
    virtual s64 CreateSkillBEDEffectAndSEFilename();
    virtual s64 IsLookingTargetOnCommandview();
    virtual s64 UnitUpdateControl();
    virtual s64 IsSwitchToChantSkillExtensionAnimation(long a0, btlAISelectAnchor *a1, unsigned short a2);
    virtual bool IsChangeSkillExtensionAnimation(long package, void *action, unsigned short skillId);
    virtual s64 ChangeSkillExtensionAnimation(long a0, btlBossActionChangeSkillExt *a1, unsigned short a2);
    virtual s64 IsShowChantEffect();
    virtual f32 GetSkillShotTiming(long a0, btlBossActionSkillShotTiming *a1, unsigned short a2);
    virtual s64 IsLoadExtension();
    virtual s64 HoldUpResult();
    virtual s64 OnEnterNoop();
    virtual s64 GetFlagOff();
    virtual bool IsHoldUpResult();
    virtual s64 CalculateCamera(btl::Package *package, btl::CameraController *camera, float deltaTime);
    virtual s64 GetKindNone();
    virtual s64 GetCameraCollision();
    virtual s64 ConvertInvisibleFlags(long a0, btlBossActionInvisibleFlags *a1, unsigned int a2);
    virtual s64 UpdateLocation();
    virtual s64 IsAttackMovable();
    virtual s64 GetInvalidId();
    virtual s64 GetFormationData();
    virtual s64 GetInvalidCollisionType();
    virtual void AffectSkillEfficacy(long a0, long a1, btlBossActionAffectSkillEfficacy *a2, btlAffectTargetResultView *a3, int a4);
    virtual s64 GetModeNone();
    virtual s64 IsVisible();
    virtual s64 IsEnabledAlways();
    virtual s64 PlayInfoSupport_Command();
    virtual s64 Summon();
    virtual s64 OnUpdateNoop();
    virtual s64 GetResultNone();
    virtual s64 NoopThis();
    virtual s64 GetCollisionType(s64 a0, s64 a1, s64 a2);
    virtual s64 ReturnZero();
    virtual s64 ReturnZeroB();
    virtual s64 ReturnZeroC();
    virtual s64 IsEnemyAction(btlBossActionEnemyCheck *a0);
    virtual s64 ReturnZeroE();
    virtual s64 ReturnZeroF();
    virtual s64 ReturnZeroG();
    virtual s64 GetEnemyActionFrame(btlBossPackageEnemyActionFrame *a0, btlBossActionEnemyActionFrame *a1);
    virtual s64 GetTotalDamage();
    virtual s64 ResetCompletionFlag();
    virtual s64 ReturnOne();
    virtual s64 ReturnZeroJ();
    virtual s64 ReturnZeroK();
    virtual s64 ReturnOneB();
    virtual s64 ReturnZeroL();
    virtual s64 ReturnOneC();
    virtual bool IsUnitEnemyFlagClear(s64 a0, btlBossActionData *a1);
    virtual s64 ReturnZeroM();
    virtual s64 ReturnOneD();
    virtual bool IsFlagUnset();
    virtual void EmptyStrInitA();
    virtual void EmptyStrInitB();
    virtual void EmptyStrInitC();
    virtual void EmptyStrInitD();
    virtual void EmptyStrInitE();
    virtual void EmptyStrInitF();
    virtual s64 BossProsecutorIsEnemyEncounter(btlBossProsecutorUpdateWork *a0);
    virtual void CreateCutscene();
    virtual s64 HoldUpResult_106();
    virtual s64 Crossfade();
    virtual s64 CalculateCamera_108();
    virtual s64 GetCameraCollision_109();
    virtual s64 ConvertCameraInvisibleFlags();
    virtual s64 UpdateLocation_111();
    virtual s64 IsAttackMovable_112();
    virtual s64 IsFormationFree(s64 a0, s32 a1, s32 a2);
    virtual s64 GetFormationData_114();
    virtual s64 GetCollisionType_115();
    virtual s64 AffectSkillEfficacy_116(s64 a0, s64 a1, s64 a2);
    virtual f64 IsVictory();
    virtual s64 IsResult();
    virtual s64 PlayInfoSupport_Command_119();
    virtual s64 StubFalseA();
    virtual s64 StubTrueA();
    virtual s64 StubTrueB();
    virtual s64 Arg0SetValue(s32 a0);
    virtual s64 Arg0GetValue();
    virtual s64 StubFalseB();
    virtual s64 StubFalseC();
    virtual s64 StubVoidA();
    virtual s64 StubFalseD();
    virtual s64 StubVoidB();
    virtual s64 StubFalseE();
    virtual s64 TruncToU16(s64 a0);
    virtual s64 Summon_132();
};
} }
SIZE_ASSERT(btl::boss::LAST2, 112);
OFFSET_ASSERT(btl::boss::LAST2, m_unk8, 8);
OFFSET_ASSERT(btl::boss::LAST2, m_Total, 88);
OFFSET_ASSERT(btl::boss::LAST2, m_State, 92);
OFFSET_ASSERT(btl::boss::LAST2, m_Count, 96);
OFFSET_ASSERT(btl::boss::LAST2, m_isEnabled, 100);
OFFSET_ASSERT(btl::boss::LAST2, m_unk65, 101);
OFFSET_ASSERT(btl::boss::LAST2, m_isDone, 103);
OFFSET_ASSERT(btl::boss::LAST2, m_isActive, 104);
OFFSET_ASSERT(btl::boss::LAST2, m_unk69, 105);
OFFSET_ASSERT(btl::boss::LAST2, m_isOpen, 106);
OFFSET_ASSERT(btl::boss::LAST2, m_isReady, 107);
OFFSET_ASSERT(btl::boss::LAST2, m_isWaiting, 108);
OFFSET_ASSERT(btl::boss::LAST2, m_isHold, 109);
OFFSET_ASSERT(btl::boss::LAST2, m_isPaused, 110);
OFFSET_ASSERT(btl::boss::LAST2, m_unk6f, 111);

/// Size 0x2AA.
typedef struct btlAffectTargetResultView_tag
{
    u8 unk0[678]; ///< 0x0
    s16 state; ///< 0x2A6
    s16 entryCount; ///< 0x2A8
} btlAffectTargetResultView;
SIZE_ASSERT(btlAffectTargetResultView, 682);
OFFSET_ASSERT(btlAffectTargetResultView, unk0, 0);
OFFSET_ASSERT(btlAffectTargetResultView, state, 678);
OFFSET_ASSERT(btlAffectTargetResultView, entryCount, 680);

/// Size 0x10.
typedef struct btlBossAIEndLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossAIEndLink;
SIZE_ASSERT(btlBossAIEndLink, 16);
OFFSET_ASSERT(btlBossAIEndLink, unk0, 0);
OFFSET_ASSERT(btlBossAIEndLink, pNext, 8);

/// Size 0x1A0.
typedef struct btlBossActionAIStart_tag
{
    u8 unk0[8]; ///< 0x0
    s64 flags; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pHeadLink; ///< 0x28
    s64 pTailLink; ///< 0x30
    u8 unk38[24]; ///< 0x38
    s64 pCmdLink; ///< 0x50
    s64 pActionBody; ///< 0x58
    u8 unk60[16]; ///< 0x60
    s64 pSkillLink; ///< 0x70
    s64 pSkillRef; ///< 0x78
    u8 unk80[16]; ///< 0x80
    s64 pEffectLink; ///< 0x90
    s64 pName; ///< 0x98
    u8 unka0[252]; ///< 0xA0
    s16 count; ///< 0x19C
    u8 pad_19e[2]; ///< 0x19E
} btlBossActionAIStart;
SIZE_ASSERT(btlBossActionAIStart, 416);
OFFSET_ASSERT(btlBossActionAIStart, unk0, 0);
OFFSET_ASSERT(btlBossActionAIStart, flags, 8);
OFFSET_ASSERT(btlBossActionAIStart, unk10, 16);
OFFSET_ASSERT(btlBossActionAIStart, pHeadLink, 40);
OFFSET_ASSERT(btlBossActionAIStart, pTailLink, 48);
OFFSET_ASSERT(btlBossActionAIStart, unk38, 56);
OFFSET_ASSERT(btlBossActionAIStart, pCmdLink, 80);
OFFSET_ASSERT(btlBossActionAIStart, pActionBody, 88);
OFFSET_ASSERT(btlBossActionAIStart, unk60, 96);
OFFSET_ASSERT(btlBossActionAIStart, pSkillLink, 112);
OFFSET_ASSERT(btlBossActionAIStart, pSkillRef, 120);
OFFSET_ASSERT(btlBossActionAIStart, unk80, 128);
OFFSET_ASSERT(btlBossActionAIStart, pEffectLink, 144);
OFFSET_ASSERT(btlBossActionAIStart, pName, 152);
OFFSET_ASSERT(btlBossActionAIStart, unka0, 160);
OFFSET_ASSERT(btlBossActionAIStart, count, 412);

/// Size 0x20.
typedef struct btlBossActionAffectSkillEfficacy_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossAffectActionBody *pBody; ///< 0x18
} btlBossActionAffectSkillEfficacy;
SIZE_ASSERT(btlBossActionAffectSkillEfficacy, 32);
OFFSET_ASSERT(btlBossActionAffectSkillEfficacy, unk0, 0);
OFFSET_ASSERT(btlBossActionAffectSkillEfficacy, pBody, 24);

/// Size 0x20.
typedef struct btlBossActionChangeSkillExt_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossChangeSkillExtActionBody *pBody; ///< 0x18
} btlBossActionChangeSkillExt;
SIZE_ASSERT(btlBossActionChangeSkillExt, 32);
OFFSET_ASSERT(btlBossActionChangeSkillExt, unk0, 0);
OFFSET_ASSERT(btlBossActionChangeSkillExt, pBody, 24);

/// Size 0x1A0.
typedef struct btlBossActionEndTurn_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossEndTurnActionLink *pActionLink; ///< 0x28
    s64 pUnitObject; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlBossEndTurnTargetLink *pTargetLink; ///< 0x50
    s64 pUnitAlt; ///< 0x58
    u8 unk60[316]; ///< 0x60
    s16 mode; ///< 0x19C
    u8 pad_19e[2]; ///< 0x19E
} btlBossActionEndTurn;
SIZE_ASSERT(btlBossActionEndTurn, 416);
OFFSET_ASSERT(btlBossActionEndTurn, unk0, 0);
OFFSET_ASSERT(btlBossActionEndTurn, pActionLink, 40);
OFFSET_ASSERT(btlBossActionEndTurn, pUnitObject, 48);
OFFSET_ASSERT(btlBossActionEndTurn, unk38, 56);
OFFSET_ASSERT(btlBossActionEndTurn, pTargetLink, 80);
OFFSET_ASSERT(btlBossActionEndTurn, pUnitAlt, 88);
OFFSET_ASSERT(btlBossActionEndTurn, unk60, 96);
OFFSET_ASSERT(btlBossActionEndTurn, mode, 412);

/// Size 0x20.
typedef struct btlBossActionEnemyActionFrame_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossEnemyActionFrameBody *pBody; ///< 0x18
} btlBossActionEnemyActionFrame;
SIZE_ASSERT(btlBossActionEnemyActionFrame, 32);
OFFSET_ASSERT(btlBossActionEnemyActionFrame, unk0, 0);
OFFSET_ASSERT(btlBossActionEnemyActionFrame, pBody, 24);

/// Size 0x20.
typedef struct btlBossActionEnemyCheck_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossEnemyCheckActionBody *pBody; ///< 0x18
} btlBossActionEnemyCheck;
SIZE_ASSERT(btlBossActionEnemyCheck, 32);
OFFSET_ASSERT(btlBossActionEnemyCheck, unk0, 0);
OFFSET_ASSERT(btlBossActionEnemyCheck, pBody, 24);

/// Size 0x20.
typedef struct btlBossActionInvisibleFlags_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossInvisibleFlagsActionBody *pBody; ///< 0x18
} btlBossActionInvisibleFlags;
SIZE_ASSERT(btlBossActionInvisibleFlags, 32);
OFFSET_ASSERT(btlBossActionInvisibleFlags, unk0, 0);
OFFSET_ASSERT(btlBossActionInvisibleFlags, pBody, 24);

/// Size 0x20.
typedef struct btlBossActionSkillShotTiming_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossSkillShotTimingActionBody *pBody; ///< 0x18
} btlBossActionSkillShotTiming;
SIZE_ASSERT(btlBossActionSkillShotTiming, 32);
OFFSET_ASSERT(btlBossActionSkillShotTiming, unk0, 0);
OFFSET_ASSERT(btlBossActionSkillShotTiming, pBody, 24);

/// Size 0x38.
typedef struct btlBossAffectActionBody_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossAffectActionLink *pLink; ///< 0x28
    btlBossAffectActionUnitLink *pUnitLink; ///< 0x30
} btlBossAffectActionBody;
SIZE_ASSERT(btlBossAffectActionBody, 56);
OFFSET_ASSERT(btlBossAffectActionBody, unk0, 0);
OFFSET_ASSERT(btlBossAffectActionBody, pLink, 40);
OFFSET_ASSERT(btlBossAffectActionBody, pUnitLink, 48);

/// Size 0x10.
typedef struct btlBossAffectActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossAffectActionLink;
SIZE_ASSERT(btlBossAffectActionLink, 16);
OFFSET_ASSERT(btlBossAffectActionLink, unk0, 0);
OFFSET_ASSERT(btlBossAffectActionLink, pNext, 8);

/// Size 0x10.
typedef struct btlBossAffectActionUnitLink_tag
{
    s64 pVtbl; ///< 0x0
    s64 pUnit; ///< 0x8
} btlBossAffectActionUnitLink;
SIZE_ASSERT(btlBossAffectActionUnitLink, 16);
OFFSET_ASSERT(btlBossAffectActionUnitLink, pVtbl, 0);
OFFSET_ASSERT(btlBossAffectActionUnitLink, pUnit, 8);

/// Size 0x2A8.
typedef struct btlBossAffectTarget_tag
{
    u8 unk0[672]; ///< 0x0
    s32 flags; ///< 0x2A0
    u8 hitFlags; ///< 0x2A4
    u8 pad_2a5[3]; ///< 0x2A5
} btlBossAffectTarget;
SIZE_ASSERT(btlBossAffectTarget, 680);
OFFSET_ASSERT(btlBossAffectTarget, unk0, 0);
OFFSET_ASSERT(btlBossAffectTarget, flags, 672);
OFFSET_ASSERT(btlBossAffectTarget, hitFlags, 676);

/// Size 0x78.
typedef struct btlBossChangeSkillExtActionBody_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossChangeSkillExtActionLink *pLink; ///< 0x28
    btlSmartPointerNode *pAnimation; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlBossChangeSkillExtParams *unk70; ///< 0x70
} btlBossChangeSkillExtActionBody;
SIZE_ASSERT(btlBossChangeSkillExtActionBody, 120);
OFFSET_ASSERT(btlBossChangeSkillExtActionBody, unk0, 0);
OFFSET_ASSERT(btlBossChangeSkillExtActionBody, pLink, 40);
OFFSET_ASSERT(btlBossChangeSkillExtActionBody, pAnimation, 48);
OFFSET_ASSERT(btlBossChangeSkillExtActionBody, unk38, 56);
OFFSET_ASSERT(btlBossChangeSkillExtActionBody, unk70, 112);

/// Size 0x10.
typedef struct btlBossChangeSkillExtActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossChangeSkillExtActionLink;
SIZE_ASSERT(btlBossChangeSkillExtActionLink, 16);
OFFSET_ASSERT(btlBossChangeSkillExtActionLink, unk0, 0);
OFFSET_ASSERT(btlBossChangeSkillExtActionLink, unk8, 8);

/// Size 0x10.
typedef struct btlBossChangeSkillExtParams_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossChangeSkillExtParams;
SIZE_ASSERT(btlBossChangeSkillExtParams, 16);
OFFSET_ASSERT(btlBossChangeSkillExtParams, unk0, 0);
OFFSET_ASSERT(btlBossChangeSkillExtParams, unk8, 8);

/// Size 0x10.
typedef struct btlBossEndTurnActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
} btlBossEndTurnActionLink;
SIZE_ASSERT(btlBossEndTurnActionLink, 16);
OFFSET_ASSERT(btlBossEndTurnActionLink, unk0, 0);
OFFSET_ASSERT(btlBossEndTurnActionLink, pTarget, 8);

/// Size 0x10.
typedef struct btlBossEndTurnPackageLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossEndTurnPackageLink;
SIZE_ASSERT(btlBossEndTurnPackageLink, 16);
OFFSET_ASSERT(btlBossEndTurnPackageLink, unk0, 0);
OFFSET_ASSERT(btlBossEndTurnPackageLink, unk8, 8);

/// Size 0x10.
typedef struct btlBossEndTurnTargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTargetNode; ///< 0x8
} btlBossEndTurnTargetLink;
SIZE_ASSERT(btlBossEndTurnTargetLink, 16);
OFFSET_ASSERT(btlBossEndTurnTargetLink, unk0, 0);
OFFSET_ASSERT(btlBossEndTurnTargetLink, pTargetNode, 8);

/// Size 0x60.
typedef struct btlBossEnemyActionFrameBody_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossEnemyActionFrameLink *pLink; ///< 0x28
    btlSmartPointerNode *pNode; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlBossEnemyActionFrameParams *unk50; ///< 0x50
    btlBossEnemyActionFrameExtra *unk58; ///< 0x58
} btlBossEnemyActionFrameBody;
SIZE_ASSERT(btlBossEnemyActionFrameBody, 96);
OFFSET_ASSERT(btlBossEnemyActionFrameBody, unk0, 0);
OFFSET_ASSERT(btlBossEnemyActionFrameBody, pLink, 40);
OFFSET_ASSERT(btlBossEnemyActionFrameBody, pNode, 48);
OFFSET_ASSERT(btlBossEnemyActionFrameBody, unk38, 56);
OFFSET_ASSERT(btlBossEnemyActionFrameBody, unk50, 80);
OFFSET_ASSERT(btlBossEnemyActionFrameBody, unk58, 88);

/// Size 0x34.
typedef struct btlBossEnemyActionFrameExtra_tag
{
    u8 unk0[48]; ///< 0x0
    s32 unk30; ///< 0x30
} btlBossEnemyActionFrameExtra;
SIZE_ASSERT(btlBossEnemyActionFrameExtra, 52);
OFFSET_ASSERT(btlBossEnemyActionFrameExtra, unk0, 0);
OFFSET_ASSERT(btlBossEnemyActionFrameExtra, unk30, 48);

/// Size 0x10.
typedef struct btlBossEnemyActionFrameLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossEnemyActionFrameLink;
SIZE_ASSERT(btlBossEnemyActionFrameLink, 16);
OFFSET_ASSERT(btlBossEnemyActionFrameLink, unk0, 0);
OFFSET_ASSERT(btlBossEnemyActionFrameLink, unk8, 8);

/// Size 0x10.
typedef struct btlBossEnemyActionFrameParams_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossEnemyActionFrameParams;
SIZE_ASSERT(btlBossEnemyActionFrameParams, 16);
OFFSET_ASSERT(btlBossEnemyActionFrameParams, unk0, 0);
OFFSET_ASSERT(btlBossEnemyActionFrameParams, unk8, 8);

/// Size 0x30.
typedef struct btlBossEnemyCheckActionBody_tag
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossEnemyCheckActionLink *pLink; ///< 0x28
} btlBossEnemyCheckActionBody;
SIZE_ASSERT(btlBossEnemyCheckActionBody, 48);
OFFSET_ASSERT(btlBossEnemyCheckActionBody, pSmartNode, 0);
OFFSET_ASSERT(btlBossEnemyCheckActionBody, unk8, 8);
OFFSET_ASSERT(btlBossEnemyCheckActionBody, pLink, 40);

/// Size 0x10.
typedef struct btlBossEnemyCheckActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossEnemyCheckActionLink;
SIZE_ASSERT(btlBossEnemyCheckActionLink, 16);
OFFSET_ASSERT(btlBossEnemyCheckActionLink, unk0, 0);
OFFSET_ASSERT(btlBossEnemyCheckActionLink, pNext, 8);

/// Size 0x30.
typedef struct btlBossInvisibleFlagsActionBody_tag
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossInvisibleFlagsActionLink *pLink; ///< 0x28
} btlBossInvisibleFlagsActionBody;
SIZE_ASSERT(btlBossInvisibleFlagsActionBody, 48);
OFFSET_ASSERT(btlBossInvisibleFlagsActionBody, pSmartNode, 0);
OFFSET_ASSERT(btlBossInvisibleFlagsActionBody, unk8, 8);
OFFSET_ASSERT(btlBossInvisibleFlagsActionBody, pLink, 40);

/// Size 0x10.
typedef struct btlBossInvisibleFlagsActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossInvisibleFlagsActionLink;
SIZE_ASSERT(btlBossInvisibleFlagsActionLink, 16);
OFFSET_ASSERT(btlBossInvisibleFlagsActionLink, unk0, 0);
OFFSET_ASSERT(btlBossInvisibleFlagsActionLink, pNext, 8);

/// Size 0x30.
typedef struct btlBossPackageActionAIEndArgs_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossPackageActionAIEndParams *unk20; ///< 0x20
    btlBossPackageActionAIEndTargets *unk28; ///< 0x28
} btlBossPackageActionAIEndArgs;
SIZE_ASSERT(btlBossPackageActionAIEndArgs, 48);
OFFSET_ASSERT(btlBossPackageActionAIEndArgs, unk0, 0);
OFFSET_ASSERT(btlBossPackageActionAIEndArgs, unk20, 32);
OFFSET_ASSERT(btlBossPackageActionAIEndArgs, unk28, 40);

/// Size 0x10.
typedef struct btlBossPackageActionAIEndParams_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPackageActionAIEndParams;
SIZE_ASSERT(btlBossPackageActionAIEndParams, 16);
OFFSET_ASSERT(btlBossPackageActionAIEndParams, unk0, 0);
OFFSET_ASSERT(btlBossPackageActionAIEndParams, unk8, 8);

/// Size 0x80.
typedef struct btlBossPackageActionAIEndTargetEntry_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
} btlBossPackageActionAIEndTargetEntry;
SIZE_ASSERT(btlBossPackageActionAIEndTargetEntry, 128);
OFFSET_ASSERT(btlBossPackageActionAIEndTargetEntry, unk0, 0);
OFFSET_ASSERT(btlBossPackageActionAIEndTargetEntry, unk78, 120);

/// Size 0x8.
typedef struct btlBossPackageActionAIEndTargets_tag
{
    btlBossPackageActionAIEndTargetEntry *unk0; ///< 0x0
} btlBossPackageActionAIEndTargets;
SIZE_ASSERT(btlBossPackageActionAIEndTargets, 8);
OFFSET_ASSERT(btlBossPackageActionAIEndTargets, unk0, 0);

/// Size 0x360.
typedef struct btlBossPackageActionAIEnd_tag
{
    u8 unk0[272]; ///< 0x0
    btlBossPackageActionAIEndArgs *pArgs; ///< 0x110
    u8 unk118[568]; ///< 0x118
    btlBossAIEndLink *pEndLink; ///< 0x350
    s64 pInfo; ///< 0x358
} btlBossPackageActionAIEnd;
SIZE_ASSERT(btlBossPackageActionAIEnd, 864);
OFFSET_ASSERT(btlBossPackageActionAIEnd, unk0, 0);
OFFSET_ASSERT(btlBossPackageActionAIEnd, pArgs, 272);
OFFSET_ASSERT(btlBossPackageActionAIEnd, unk118, 280);
OFFSET_ASSERT(btlBossPackageActionAIEnd, pEndLink, 848);
OFFSET_ASSERT(btlBossPackageActionAIEnd, pInfo, 856);

/// Size 0x138.
typedef struct btlBossPackageActionEndTurn_tag
{
    u8 unk0[120]; ///< 0x0
    btlBossEndTurnPackageLink *pLink; ///< 0x78
    s64 pParticipate; ///< 0x80
    u8 unk88[168]; ///< 0x88
    btlBossPackageEndTurnArgs *pArgs; ///< 0x130
} btlBossPackageActionEndTurn;
SIZE_ASSERT(btlBossPackageActionEndTurn, 312);
OFFSET_ASSERT(btlBossPackageActionEndTurn, unk0, 0);
OFFSET_ASSERT(btlBossPackageActionEndTurn, pLink, 120);
OFFSET_ASSERT(btlBossPackageActionEndTurn, pParticipate, 128);
OFFSET_ASSERT(btlBossPackageActionEndTurn, unk88, 136);
OFFSET_ASSERT(btlBossPackageActionEndTurn, pArgs, 304);

/// Size 0x7CC.
typedef struct btlBossPackageActionPrepare_tag
{
    u8 unk0[1992]; ///< 0x0
    s32 actionDelay; ///< 0x7C8
} btlBossPackageActionPrepare;
SIZE_ASSERT(btlBossPackageActionPrepare, 1996);
OFFSET_ASSERT(btlBossPackageActionPrepare, unk0, 0);
OFFSET_ASSERT(btlBossPackageActionPrepare, actionDelay, 1992);

/// Size 0x20.
typedef struct btlBossPackageCalcEfficacy_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pTargetList; ///< 0x18
} btlBossPackageCalcEfficacy;
SIZE_ASSERT(btlBossPackageCalcEfficacy, 32);
OFFSET_ASSERT(btlBossPackageCalcEfficacy, unk0, 0);
OFFSET_ASSERT(btlBossPackageCalcEfficacy, pTargetList, 24);

/// Size 0x28.
typedef struct btlBossPackageEndTurnArgs_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossPackageEndTurnParams *unk20; ///< 0x20
} btlBossPackageEndTurnArgs;
SIZE_ASSERT(btlBossPackageEndTurnArgs, 40);
OFFSET_ASSERT(btlBossPackageEndTurnArgs, unk0, 0);
OFFSET_ASSERT(btlBossPackageEndTurnArgs, unk20, 32);

/// Size 0x10.
typedef struct btlBossPackageEndTurnParams_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPackageEndTurnParams;
SIZE_ASSERT(btlBossPackageEndTurnParams, 16);
OFFSET_ASSERT(btlBossPackageEndTurnParams, unk0, 0);
OFFSET_ASSERT(btlBossPackageEndTurnParams, unk8, 8);

/// Size 0x7CC.
typedef struct btlBossPackageEnemyActionFrame_tag
{
    u8 unk0[1992]; ///< 0x0
    s32 actionDelay; ///< 0x7C8
} btlBossPackageEnemyActionFrame;
SIZE_ASSERT(btlBossPackageEnemyActionFrame, 1996);
OFFSET_ASSERT(btlBossPackageEnemyActionFrame, unk0, 0);
OFFSET_ASSERT(btlBossPackageEnemyActionFrame, actionDelay, 1992);

/// Size 0x30.
typedef struct btlBossPackageSetSkillArgs_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossPackageSetSkillTargets *pTargets; ///< 0x28
} btlBossPackageSetSkillArgs;
SIZE_ASSERT(btlBossPackageSetSkillArgs, 48);
OFFSET_ASSERT(btlBossPackageSetSkillArgs, unk0, 0);
OFFSET_ASSERT(btlBossPackageSetSkillArgs, pTargets, 40);

/// Size 0x7D0.
typedef struct btlBossPackageSetSkillLastAffect_tag
{
    u8 unk0[120]; ///< 0x0
    btlBossSetSkillLastAffectLink *pLink; ///< 0x78
    s64 pOrder; ///< 0x80
    u8 unk88[168]; ///< 0x88
    btlBossPackageSetSkillArgs *pArgs; ///< 0x130
    u8 unk138[1680]; ///< 0x138
    s32 actionDelay; ///< 0x7C8
    u8 pad_7cc[4]; ///< 0x7CC
} btlBossPackageSetSkillLastAffect;
SIZE_ASSERT(btlBossPackageSetSkillLastAffect, 2000);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect, unk0, 0);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect, pLink, 120);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect, pOrder, 128);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect, unk88, 136);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect, pArgs, 304);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect, unk138, 312);
OFFSET_ASSERT(btlBossPackageSetSkillLastAffect, actionDelay, 1992);

/// Size 0x10.
typedef struct btlBossPackageSetSkillTargetEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPackageSetSkillTargetEntry;
SIZE_ASSERT(btlBossPackageSetSkillTargetEntry, 16);
OFFSET_ASSERT(btlBossPackageSetSkillTargetEntry, unk0, 0);
OFFSET_ASSERT(btlBossPackageSetSkillTargetEntry, unk8, 8);

/// Size 0x30.
typedef struct btlBossPackageSetSkillTargets_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossPackageSetSkillTargetEntry *unk28; ///< 0x28
} btlBossPackageSetSkillTargets;
SIZE_ASSERT(btlBossPackageSetSkillTargets, 48);
OFFSET_ASSERT(btlBossPackageSetSkillTargets, unk0, 0);
OFFSET_ASSERT(btlBossPackageSetSkillTargets, unk28, 40);

/// Size 0x10.
typedef struct btlBossSetSkillLastAffectLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossSetSkillLastAffectLink;
SIZE_ASSERT(btlBossSetSkillLastAffectLink, 16);
OFFSET_ASSERT(btlBossSetSkillLastAffectLink, unk0, 0);
OFFSET_ASSERT(btlBossSetSkillLastAffectLink, pNext, 8);

/// Size 0x78.
typedef struct btlBossSkillShotTimingActionBody_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossSkillShotTimingActionLink *pLink; ///< 0x28
    btlSmartPointerNode *pAnimation; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlBossSkillShotTimingParams *unk70; ///< 0x70
} btlBossSkillShotTimingActionBody;
SIZE_ASSERT(btlBossSkillShotTimingActionBody, 120);
OFFSET_ASSERT(btlBossSkillShotTimingActionBody, unk0, 0);
OFFSET_ASSERT(btlBossSkillShotTimingActionBody, pLink, 40);
OFFSET_ASSERT(btlBossSkillShotTimingActionBody, pAnimation, 48);
OFFSET_ASSERT(btlBossSkillShotTimingActionBody, unk38, 56);
OFFSET_ASSERT(btlBossSkillShotTimingActionBody, unk70, 112);

/// Size 0x10.
typedef struct btlBossSkillShotTimingActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSkillShotTimingActionLink;
SIZE_ASSERT(btlBossSkillShotTimingActionLink, 16);
OFFSET_ASSERT(btlBossSkillShotTimingActionLink, unk0, 0);
OFFSET_ASSERT(btlBossSkillShotTimingActionLink, unk8, 8);

/// Size 0x10.
typedef struct btlBossSkillShotTimingParams_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSkillShotTimingParams;
SIZE_ASSERT(btlBossSkillShotTimingParams, 16);
OFFSET_ASSERT(btlBossSkillShotTimingParams, unk0, 0);
OFFSET_ASSERT(btlBossSkillShotTimingParams, unk8, 8);

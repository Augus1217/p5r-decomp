#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
/// Size 0x60.
class EVENT_35A
{
public:
    u8 m_unk8[56]; ///< 0x8
    void *m_pNode; ///< 0x40
    btlSmartPtrLink *m_pLink; ///< 0x48
    void *m_pCameraAnim; ///< 0x50
    s32 m_CommandPanelLayer; ///< 0x58
    s32 m_Count; ///< 0x5C

    virtual ~EVENT_35A();
    virtual void Load();
    virtual s64 vf3();
    virtual void UpdateNoop();
    virtual void Initialize(btlBossEvent35AInitializeArg *a0);
    virtual s64 SortOrder(s64 a0, btlBossUnitList *a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename(btlBossEvent35AFormationFilenameArg *formation, btl::Package *pkg);
    virtual void PhaseBeginning(btlBossEvent35APhaseBeginningArg *a0);
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning_14();
    virtual void ActionStandby();
    virtual s64 NopInit();
    virtual s64 ActionAIStart();
    virtual bool IsReady();
    virtual void Update(btl::Package *a0, f32 a1);
    virtual s64 NopFinish();
    virtual s64 SetSkillLastAffect();
    virtual void ActionOrder();
    virtual s64 ActionEndTurn(btl::Package *a0, btlBossActionData *a1);
    virtual void ActionEndInterrupt();
    virtual s64 ActionDispatch();
    virtual void ActionPrepare(s64 a0, btlBossActionData *a1);
    virtual s64 Finalize();
    virtual s64 ApplyStage();
    virtual s64 ActionStandby_29();
    virtual s64 vf30();
    virtual s64 ActionAIEnd();
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 SetSkillLastAffect_33();
    virtual s64 ActionEndTurn_34();
    virtual s64 vf35();
    virtual s64 ActionDispatch_36();
    virtual s64 vf37();
    virtual bool ActionReinforcement();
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
    virtual bool IsSwitchToChantSkillExtensionAnimation();
    virtual bool IsChangeSkillExtensionAnimation();
    virtual void ChangeSkillExtensionAnimation();
    virtual s64 IsShowChantEffect();
    virtual f64 GetSkillShotTiming();
    virtual s64 IsLoadExtension();
    virtual s64 HoldUpResult();
    virtual s64 OnEnterNoop();
    virtual s64 GetFlagOff();
    virtual bool IsCameraControlled();
    virtual s64 CalculateCamera(void *pkg, btlBossLast0CameraPackage *camera, s32 mode, f32 dt);
    virtual s64 GetKindNone();
    virtual s64 GetCameraCollision();
    virtual s64 PassThroughU32(s64 a0, s64 a1, s64 a2);
    virtual void UpdateLocation(s64 a0, s64 a1, s64 a2, btlBossPyramidVf80Args *a3);
    virtual bool IsAttackMovable();
    virtual s64 GetBgmId();
    virtual s64 GetFormationData();
    virtual s64 GetInvalidCollisionType();
    virtual void AffectSkillEfficacy();
    virtual s64 GetModeNone();
    virtual s64 IsVisible();
    virtual s64 IsEnabledAlways();
    virtual s64 PlayInfoSupportCommand();
    virtual s64 Summon();
    virtual s64 OnUpdateNoop();
    virtual s64 GetResultNone();
    virtual s64 NoopThis();
    virtual s64 GetCollisionType(s64 a0, s64 a1, s64 a2);
    virtual s64 ReturnZero();
    virtual s64 GetCollisionPosition();
    virtual s64 ReturnZeroC();
    virtual s64 ReturnZeroD();
    virtual s64 ReturnZeroE();
    virtual s64 ReturnZeroF();
    virtual s64 ReturnZeroG();
    virtual s64 ReturnZeroH();
    virtual s64 ReturnZeroI();
    virtual s64 NoopThisB();
    virtual s64 ReturnOne();
    virtual s64 ReturnZeroJ();
    virtual s64 GetFlag();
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
    virtual void CreateCutscene(btlBossEvent35ACutsceneArg *arg);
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
    virtual s64 GetResourceId();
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
SIZE_ASSERT(btl::boss::EVENT_35A, 96);
OFFSET_ASSERT(btl::boss::EVENT_35A, m_unk8, 8);
OFFSET_ASSERT(btl::boss::EVENT_35A, m_pNode, 64);
OFFSET_ASSERT(btl::boss::EVENT_35A, m_pLink, 72);
OFFSET_ASSERT(btl::boss::EVENT_35A, m_pCameraAnim, 80);
OFFSET_ASSERT(btl::boss::EVENT_35A, m_CommandPanelLayer, 88);
OFFSET_ASSERT(btl::boss::EVENT_35A, m_Count, 92);

/// Size 0x28.
typedef struct btlBossEvent35ACutsceneActionNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossEvent35ACutsceneActionRef *pRef; ///< 0x20
} btlBossEvent35ACutsceneActionNode;
SIZE_ASSERT(btlBossEvent35ACutsceneActionNode, 40);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionNode, pNext, 0);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionNode, unk8, 8);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionNode, pRef, 32);

/// Size 0x10.
typedef struct btlBossEvent35ACutsceneActionRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossEvent35ACutsceneActionRef;
SIZE_ASSERT(btlBossEvent35ACutsceneActionRef, 16);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionRef, unk0, 0);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionRef, unk8, 8);

/// Size 0x138.
typedef struct btlBossEvent35ACutscene_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossEvent35ACutsceneActionNode *pActionHead; ///< 0x130
} btlBossEvent35ACutscene;
SIZE_ASSERT(btlBossEvent35ACutscene, 312);
OFFSET_ASSERT(btlBossEvent35ACutscene, unk0, 0);
OFFSET_ASSERT(btlBossEvent35ACutscene, pActionHead, 304);

/// Size 0x278.
typedef struct btlBossEvent35AFormationState_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossEvent35AFormationState;
SIZE_ASSERT(btlBossEvent35AFormationState, 632);
OFFSET_ASSERT(btlBossEvent35AFormationState, unk0, 0);
OFFSET_ASSERT(btlBossEvent35AFormationState, flags, 624);

/// Size 0x278.
typedef struct btlBossEvent35AInitState_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossEvent35AInitState;
SIZE_ASSERT(btlBossEvent35AInitState, 632);
OFFSET_ASSERT(btlBossEvent35AInitState, unk0, 0);
OFFSET_ASSERT(btlBossEvent35AInitState, flags, 624);

/// Size 0x118.
typedef struct btlBossEvent35APhaseUnits_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossRefListNode *pNode; ///< 0x18
    u8 unk20[240]; ///< 0x20
    btlBossPhaseUnitList *pUnitHead; ///< 0x110
} btlBossEvent35APhaseUnits;
SIZE_ASSERT(btlBossEvent35APhaseUnits, 280);
OFFSET_ASSERT(btlBossEvent35APhaseUnits, unk0, 0);
OFFSET_ASSERT(btlBossEvent35APhaseUnits, pNode, 24);
OFFSET_ASSERT(btlBossEvent35APhaseUnits, unk20, 32);
OFFSET_ASSERT(btlBossEvent35APhaseUnits, pUnitHead, 272);

/// Size 0x28.
typedef struct btlBossPhaseUnitList_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossPhaseUnitNode *unk20; ///< 0x20
} btlBossPhaseUnitList;
SIZE_ASSERT(btlBossPhaseUnitList, 40);
OFFSET_ASSERT(btlBossPhaseUnitList, unk0, 0);
OFFSET_ASSERT(btlBossPhaseUnitList, unk20, 32);

/// Size 0x10.
typedef struct btlBossPhaseUnitNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPhaseUnitNode;
SIZE_ASSERT(btlBossPhaseUnitNode, 16);
OFFSET_ASSERT(btlBossPhaseUnitNode, unk0, 0);
OFFSET_ASSERT(btlBossPhaseUnitNode, unk8, 8);

extern "C" {
extern const char *btlBossVtablePtr HIDDEN;
}

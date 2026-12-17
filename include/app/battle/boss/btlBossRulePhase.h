#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
class btlBossRulePhase
{
public:
    virtual ~btlBossRulePhase();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void Initialize(btlBossRulePhaseInitCtx *ctx);
    virtual s64 SortOrder(s64 a0, s64 a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename(btlBossRulePhaseNameCtx *ctx, btl::Package *package);
    virtual void SetUnitFlag(btlBossRulePhaseSetCtx *a0);
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 ClearUnitFlag(btlBossRulePhaseClearCtx *a0, btlBossActionData *a1);
    virtual s64 IsReady();
    virtual s64 Update();
    virtual s64 NopFinish();
    virtual s64 NopPause();
    virtual s64 NopResume();
    virtual s64 NopStart();
    virtual s64 ObjectCallIfFlag();
    virtual s64 NopStop();
    virtual s64 NopSetup();
    virtual s64 Finalize();
    virtual s64 ApplyStage();
    virtual s64 ActionStandby();
    virtual s64 ActionAIStart();
    virtual s64 ActionAIEnd();
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 SetSkillLastAffect();
    virtual s64 ActionEndTurn();
    virtual s64 ActionEndInterrupt();
    virtual s64 ActionDispatch();
    virtual s64 ActionPrepare();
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
    virtual s64 NopClear();
    virtual s64 IsSwitchToChantSkillExtensionAnimation();
    virtual s64 IsDisabled();
    virtual s64 ChangeSkillExtensionAnimation();
    virtual s64 IsShowChantEffect();
    virtual f64 GetSkillShotTiming();
    virtual s64 IsLoadExtension();
    virtual s64 NopTick();
    virtual s64 OnEnterNoop();
    virtual s64 GetFlagOff();
    virtual s64 GetCountZero();
    virtual s64 GetStateNone();
    virtual s64 GetKindNone();
    virtual s64 GetIndexNone();
    virtual s64 PassThroughU32(s64 a0, s64 a1, s64 a2);
    virtual s64 OnExitNoop();
    virtual s64 IsAvailable();
    virtual s64 GetInvalidId();
    virtual s64 GetFormationNone();
    virtual s64 GetInvalidCollisionType();
    virtual s64 OnDrawNoop();
    virtual s64 GetModeNone();
    virtual s64 IsVisible();
    virtual s64 IsEnabledAlways();
    virtual s64 GetSlotNone();
    virtual s64 GetUnitNone();
    virtual s64 OnUpdateNoop();
    virtual s64 GetResultNone();
    virtual s64 NoopThis();
    virtual s64 ReturnArg(s64 a0, s64 a1, s64 a2);
    virtual s64 ReturnZero();
    virtual s64 ReturnZeroB();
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
    virtual s64 IsRunnable();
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
    virtual void BossProsecutorCreateEncounterCutscene();
    virtual s64 HoldUpResult();
    virtual s64 Crossfade();
    virtual s64 CalculateCamera();
    virtual s64 GetCameraCollision();
    virtual s64 ConvertCameraInvisibleFlags();
    virtual s64 UpdateLocation();
    virtual s64 IsAttackMovable();
    virtual s64 IsFormationFree(s64 a0, s32 a1, s32 a2);
    virtual s64 GetFormationData();
    virtual s64 GetCollisionType();
    virtual s64 AffectSkillEfficacy(s64 a0, s64 a1, s64 a2);
    virtual f64 IsVictory();
    virtual s64 IsResult();
    virtual s64 PlayInfoSupport_Command();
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
    virtual s64 Summon();
};
SIZE_ASSERT(btlBossRulePhase, 8);

/// Size 0x138.
typedef struct btlBossRulePhaseClearCtx_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pUnitList; ///< 0x130
} btlBossRulePhaseClearCtx;
SIZE_ASSERT(btlBossRulePhaseClearCtx, 312);
OFFSET_ASSERT(btlBossRulePhaseClearCtx, unk0, 0);
OFFSET_ASSERT(btlBossRulePhaseClearCtx, pUnitList, 304);

/// Size 0x278.
typedef struct btlBossRulePhaseInitCtx_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossRulePhaseInitCtx;
SIZE_ASSERT(btlBossRulePhaseInitCtx, 632);
OFFSET_ASSERT(btlBossRulePhaseInitCtx, unk0, 0);
OFFSET_ASSERT(btlBossRulePhaseInitCtx, flags, 624);

/// Size 0x278.
typedef struct btlBossRulePhaseNameCtx_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossRulePhaseNameCtx;
SIZE_ASSERT(btlBossRulePhaseNameCtx, 632);
OFFSET_ASSERT(btlBossRulePhaseNameCtx, unk0, 0);
OFFSET_ASSERT(btlBossRulePhaseNameCtx, flags, 624);

/// Size 0x138.
typedef struct btlBossRulePhaseSetCtx_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossRulePhaseSetState *pUnitList; ///< 0x130
} btlBossRulePhaseSetCtx;
SIZE_ASSERT(btlBossRulePhaseSetCtx, 312);
OFFSET_ASSERT(btlBossRulePhaseSetCtx, unk0, 0);
OFFSET_ASSERT(btlBossRulePhaseSetCtx, pUnitList, 304);

/// Size 0x10.
typedef struct btlBossRulePhaseSetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossRulePhaseSetLink;
SIZE_ASSERT(btlBossRulePhaseSetLink, 16);
OFFSET_ASSERT(btlBossRulePhaseSetLink, unk0, 0);
OFFSET_ASSERT(btlBossRulePhaseSetLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossRulePhaseSetState_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossRulePhaseSetLink *unk20; ///< 0x20
} btlBossRulePhaseSetState;
SIZE_ASSERT(btlBossRulePhaseSetState, 40);
OFFSET_ASSERT(btlBossRulePhaseSetState, unk0, 0);
OFFSET_ASSERT(btlBossRulePhaseSetState, unk20, 32);

#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
class btlBossPlain
{
public:
    u8 m_BossState[48]; ///< 0x8

    virtual ~btlBossPlain();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void Initialize(btlBossPlainInit *arg);
    virtual s64 SortOrder(s64 a0, s64 a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename(btlBossPlainFormation *arg, btl::Package *pkg);
    virtual void Prepare();
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 Update();
    virtual s64 NopFinish();
    virtual s64 NopPause();
    virtual s64 NopResume();
    virtual s64 CalcSupportRatio(s64 a0, btlBossActionData *a1);
    virtual s64 ObjectCallIfFlag();
    virtual s64 NopStop();
    virtual void ClearUnitFlag();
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
    virtual s64 IsSkippable();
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
    virtual s64 IsTargetable();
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
SIZE_ASSERT(btlBossPlain, 56);
OFFSET_ASSERT(btlBossPlain, m_BossState, 8);

/// Size 0x278.
typedef struct btlBossPlainFormation_tag
{
    u8 header[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossPlainFormation;
SIZE_ASSERT(btlBossPlainFormation, 632);
OFFSET_ASSERT(btlBossPlainFormation, header, 0);
OFFSET_ASSERT(btlBossPlainFormation, flags, 624);

/// Size 0x278.
typedef struct btlBossPlainInit_tag
{
    u8 header[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossPlainInit;
SIZE_ASSERT(btlBossPlainInit, 632);
OFFSET_ASSERT(btlBossPlainInit, header, 0);
OFFSET_ASSERT(btlBossPlainInit, flags, 624);

/// Size 0x8D0.
typedef struct btlSupportRatioPackage_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pBossRef; ///< 0x130
    u8 unk138[1936]; ///< 0x138
    s64 pScript; ///< 0x8C8
} btlSupportRatioPackage;
SIZE_ASSERT(btlSupportRatioPackage, 2256);
OFFSET_ASSERT(btlSupportRatioPackage, unk0, 0);
OFFSET_ASSERT(btlSupportRatioPackage, pBossRef, 304);
OFFSET_ASSERT(btlSupportRatioPackage, unk138, 312);
OFFSET_ASSERT(btlSupportRatioPackage, pScript, 2248);

/// Size 0x38.
typedef struct btlSupportRatioState_tag
{
    u8 unk0[52]; ///< 0x0
    u8 active; ///< 0x34
    u8 unk35[3]; ///< 0x35
} btlSupportRatioState;
SIZE_ASSERT(btlSupportRatioState, 56);
OFFSET_ASSERT(btlSupportRatioState, unk0, 0);
OFFSET_ASSERT(btlSupportRatioState, active, 52);
OFFSET_ASSERT(btlSupportRatioState, unk35, 53);

extern "C" {
s64 datCalcSupportRatio(btlSupportRatioState *a0, btlSupportRatioPackage *a1, btlBossActionData *a2);
}

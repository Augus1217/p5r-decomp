#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct btlBossCommandOwnerLite_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCommand; ///< 0x18
} btlBossCommandOwnerLite;
SIZE_ASSERT(btlBossCommandOwnerLite, 32);
OFFSET_ASSERT(btlBossCommandOwnerLite, unk0, 0);
OFFSET_ASSERT(btlBossCommandOwnerLite, pCommand, 24);

/// Size 0x278.
typedef struct btlBossEndOwnerLite_tag
{
    u8 unk0[628]; ///< 0x0
    s32 flags; ///< 0x274
} btlBossEndOwnerLite;
SIZE_ASSERT(btlBossEndOwnerLite, 632);
OFFSET_ASSERT(btlBossEndOwnerLite, unk0, 0);
OFFSET_ASSERT(btlBossEndOwnerLite, flags, 628);

/// Size 0x8.
class btlBossFormationLite
{
public:
    virtual ~btlBossFormationLite();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void Initialize(btlBossInitOwnerLite *owner);
    virtual s64 GetType();
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual datUnit *CreateFormationFilename(btlCameraFlags *a0, btl::Package *a1);
    virtual void OnReset();
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 Update();
    virtual void ApplyCommand(btlBossCommandOwnerLite *a0, long a1, btlBossActionContext *a2);
    virtual s64 NopPause();
    virtual void StartScript();
    virtual s64 EndScript(btlBossEndOwnerLite *a0, btlBossActionData *a1);
    virtual s64 GetFlag();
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
    virtual void SetupActor();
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
    virtual s64 GetCount();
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
    virtual void SyncState(btlBossSyncOwnerLite *owner);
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
SIZE_ASSERT(btlBossFormationLite, 8);

/// Size 0x278.
typedef struct btlBossInitOwnerLite_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlBossInitOwnerLite;
SIZE_ASSERT(btlBossInitOwnerLite, 632);
OFFSET_ASSERT(btlBossInitOwnerLite, unk0, 0);
OFFSET_ASSERT(btlBossInitOwnerLite, unk26c, 624);

/// Size 0x28.
typedef struct btlBossSyncDataLite_tag
{
    void *pLink; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossSyncEntryLite *pEntry; ///< 0x20
} btlBossSyncDataLite;
SIZE_ASSERT(btlBossSyncDataLite, 40);
OFFSET_ASSERT(btlBossSyncDataLite, pLink, 0);
OFFSET_ASSERT(btlBossSyncDataLite, unk8, 8);
OFFSET_ASSERT(btlBossSyncDataLite, pEntry, 32);

/// Size 0x10.
typedef struct btlBossSyncEntryLite_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSyncEntryLite;
SIZE_ASSERT(btlBossSyncEntryLite, 16);
OFFSET_ASSERT(btlBossSyncEntryLite, unk0, 0);
OFFSET_ASSERT(btlBossSyncEntryLite, unk8, 8);

/// Size 0x138.
typedef struct btlBossSyncOwnerLite_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossSyncDataLite *pData; ///< 0x130
} btlBossSyncOwnerLite;
SIZE_ASSERT(btlBossSyncOwnerLite, 312);
OFFSET_ASSERT(btlBossSyncOwnerLite, unk0, 0);
OFFSET_ASSERT(btlBossSyncOwnerLite, pData, 304);

/// Size 0x10.
typedef struct btlCameraFlags_tag
{
    s64 flags; ///< 0x0
    s32 bits; ///< 0x8
    u8 unkc[4]; ///< 0xC
} btlCameraFlags;
SIZE_ASSERT(btlCameraFlags, 16);
OFFSET_ASSERT(btlCameraFlags, flags, 0);
OFFSET_ASSERT(btlCameraFlags, bits, 8);
OFFSET_ASSERT(btlCameraFlags, unkc, 12);

#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1A0.
typedef struct btlBossHeroTargetQuery_tag
{
    u8 header[40]; ///< 0x0
    btlBossIsTargetHeroRef *pRefHead; ///< 0x28
    btlBossHeroTargetRef *pTargetRef; ///< 0x30
    u8 body[352]; ///< 0x38
    s32 busyState; ///< 0x198
    u8 pad_19c[4]; ///< 0x19C
} btlBossHeroTargetQuery;
SIZE_ASSERT(btlBossHeroTargetQuery, 416);
OFFSET_ASSERT(btlBossHeroTargetQuery, header, 0);
OFFSET_ASSERT(btlBossHeroTargetQuery, pRefHead, 40);
OFFSET_ASSERT(btlBossHeroTargetQuery, pTargetRef, 48);
OFFSET_ASSERT(btlBossHeroTargetQuery, body, 56);
OFFSET_ASSERT(btlBossHeroTargetQuery, busyState, 408);

/// Size 0x10.
typedef struct btlBossHeroTargetRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossHeroTargetRef;
SIZE_ASSERT(btlBossHeroTargetRef, 16);
OFFSET_ASSERT(btlBossHeroTargetRef, unk0, 0);
OFFSET_ASSERT(btlBossHeroTargetRef, unk8, 8);

/// Size 0x10.
typedef struct btlBossIsTargetHeroRef_tag
{
    u8 vptr[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossIsTargetHeroRef;
SIZE_ASSERT(btlBossIsTargetHeroRef, 16);
OFFSET_ASSERT(btlBossIsTargetHeroRef, vptr, 0);
OFFSET_ASSERT(btlBossIsTargetHeroRef, pPrev, 8);

/// Size 0x28.
typedef struct btlBossResetUnitEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossResetUnitItem *unk20; ///< 0x20
} btlBossResetUnitEntry;
SIZE_ASSERT(btlBossResetUnitEntry, 40);
OFFSET_ASSERT(btlBossResetUnitEntry, unk0, 0);
OFFSET_ASSERT(btlBossResetUnitEntry, unk20, 32);

/// Size 0x10.
typedef struct btlBossResetUnitItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossResetUnitItem;
SIZE_ASSERT(btlBossResetUnitItem, 16);
OFFSET_ASSERT(btlBossResetUnitItem, unk0, 0);
OFFSET_ASSERT(btlBossResetUnitItem, unk8, 8);

/// Size 0x138.
typedef struct btlBossResetUnitList_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossResetUnitEntry *pEntryList; ///< 0x130
} btlBossResetUnitList;
SIZE_ASSERT(btlBossResetUnitList, 312);
OFFSET_ASSERT(btlBossResetUnitList, unk0, 0);
OFFSET_ASSERT(btlBossResetUnitList, pEntryList, 304);

/// Size 0x138.
typedef struct btlBossSetupEntryList_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossSetupUnitsEntry *pEntryList; ///< 0x130
} btlBossSetupEntryList;
SIZE_ASSERT(btlBossSetupEntryList, 312);
OFFSET_ASSERT(btlBossSetupEntryList, unk0, 0);
OFFSET_ASSERT(btlBossSetupEntryList, pEntryList, 304);

/// Size 0x10.
typedef struct btlBossSetupUnitsEntryPayload_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSetupUnitsEntryPayload;
SIZE_ASSERT(btlBossSetupUnitsEntryPayload, 16);
OFFSET_ASSERT(btlBossSetupUnitsEntryPayload, unk0, 0);
OFFSET_ASSERT(btlBossSetupUnitsEntryPayload, unk8, 8);

/// Size 0x28.
typedef struct btlBossSetupUnitsEntry_tag
{
    u8 link[32]; ///< 0x0
    btlBossSetupUnitsEntryPayload *pRefHead; ///< 0x20
} btlBossSetupUnitsEntry;
SIZE_ASSERT(btlBossSetupUnitsEntry, 40);
OFFSET_ASSERT(btlBossSetupUnitsEntry, link, 0);
OFFSET_ASSERT(btlBossSetupUnitsEntry, pRefHead, 32);

/// Size 0x8.
class btlBossUnitFlag
{
public:
    virtual ~btlBossUnitFlag();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void Initialize(btlBossInitializeArg *arg);
    virtual s64 SortOrder();
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename(btlBossFormationArg *filename, btl::Package *package);
    virtual void SetupUnits(btlBossSetupUnitsArg *a0);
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
    virtual s64 OnReset();
    virtual void ResetUnits(btlBossResetUnitsArg *a0);
    virtual s64 ResetAllUnits();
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
    virtual bool IsTargetHero(long a0, btlBossIsTargetHeroArg *a1);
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
    virtual s64 IsSpecialBattle();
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
    virtual s64 IsNormalBattle();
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
    virtual void StartCutscene();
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
SIZE_ASSERT(btlBossUnitFlag, 8);

/// Size 0x278.
typedef struct btlBossUnitFlagInit_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
} btlBossUnitFlagInit;
SIZE_ASSERT(btlBossUnitFlagInit, 632);
OFFSET_ASSERT(btlBossUnitFlagInit, unk0, 0);
OFFSET_ASSERT(btlBossUnitFlagInit, stateFlags, 624);

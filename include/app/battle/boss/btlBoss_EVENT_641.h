#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { namespace boss { 
/// Size 0x8.
class EVENT_641 : public gfw::MemObject
{
public:
    virtual ~EVENT_641();
    virtual void Load();
    virtual s64 IsReady();
    virtual s64 Update();
    virtual void Initialize(btl::Package *pkg);
    virtual s64 SortOrder();
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename();
    virtual void PhaseBeginning(btlPackageEncountFlag *a0);
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning_14();
    virtual s64 ActionStandby();
    virtual s64 NopInit();
    virtual s64 Load_17();
    virtual s64 IsReady_18();
    virtual s64 Update_19();
    virtual s64 NopFinish();
    virtual s64 SetSkillLastAffect();
    virtual s64 NopResume();
    virtual s64 ActionEndTurn();
    virtual s64 ObjectCallIfFlag();
    virtual s64 vf25();
    virtual s64 PhaseBeginning_26();
    virtual s64 Finalize();
    virtual s64 ApplyStage();
    virtual s64 ActionStandby_29();
    virtual s64 ActionAIStart();
    virtual s64 ActionAIEnd();
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 SetSkillLastAffect_33();
    virtual s64 ActionEndTurn_34();
    virtual s64 ActionEndInterrupt();
    virtual datUnit **ActionDispatch(s64 a0, btlActionSkillBodyWrapper *a1);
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
    virtual s64 UnitUpdateControl();
    virtual s64 IsSwitchToChantSkillExtensionAnimation();
    virtual s64 IsChangeSkillExtensionAnimation();
    virtual s64 ChangeSkillExtensionAnimation();
    virtual s64 IsShowChantEffect();
    virtual f64 GetSkillShotTiming();
    virtual s64 IsLoadExtension();
    virtual s64 HoldUpResult();
    virtual s64 OnEnterNoop();
    virtual s64 GetFlagOff();
    virtual s64 GetCountZero();
    virtual s64 CalculateCamera();
    virtual s64 GetKindNone();
    virtual s64 GetCameraCollision();
    virtual s64 PassThroughU32(s64 a0, s64 a1, s64 a2);
    virtual s64 UpdateLocation();
    virtual s64 IsAttackMovable();
    virtual s64 GetInvalidId();
    virtual s64 GetFormationData();
    virtual s64 GetInvalidCollisionType();
    virtual s64 AffectSkillEfficacy();
    virtual s64 GetModeNone();
    virtual s64 IsVisible();
    virtual s64 PlayInfoSupportStart(btlPackageInfoSupport *a0);
    virtual s64 PlayInfoSupportCommand(btlPackageInfoSupport *a0, btlActionHeroRef *a1);
    virtual s64 Summon();
    virtual s64 OnUpdateNoop();
    virtual s64 GetResultNone();
    virtual s64 NoopThis();
    virtual s64 GetCollisionType(s64 a0, s64 a1, s64 a2);
    virtual s64 ReturnZero();
    virtual s64 ReturnZeroB();
    virtual s64 ReturnZeroC();
    virtual s64 ReturnZeroD();
    virtual datUnit **CheckSkillTrigger(btlActionSkillBodyWrapper *a0);
    virtual s64 ReturnZeroF();
    virtual s64 ReturnZeroG();
    virtual s64 ReturnZeroH();
    virtual s64 ReturnZeroI();
    virtual s64 NoopThisB();
    virtual s64 ReturnOne();
    virtual s64 ReturnZeroJ();
    virtual s64 IsBossEnabled();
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
SIZE_ASSERT(btl::boss::EVENT_641, 8);

/// Size 0x30.
typedef struct btlActionHeroBody_tag
{
    datUnit **ppUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlActionHeroLink *pLink; ///< 0x28
} btlActionHeroBody;
SIZE_ASSERT(btlActionHeroBody, 48);
OFFSET_ASSERT(btlActionHeroBody, ppUnit, 0);
OFFSET_ASSERT(btlActionHeroBody, unk8, 8);
OFFSET_ASSERT(btlActionHeroBody, pLink, 40);

/// Size 0x10.
typedef struct btlActionHeroLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pBody; ///< 0x8
} btlActionHeroLink;
SIZE_ASSERT(btlActionHeroLink, 16);
OFFSET_ASSERT(btlActionHeroLink, unk0, 0);
OFFSET_ASSERT(btlActionHeroLink, pBody, 8);

/// Size 0x20.
typedef struct btlActionHeroRef_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionHeroBody *pBody; ///< 0x18
} btlActionHeroRef;
SIZE_ASSERT(btlActionHeroRef, 32);
OFFSET_ASSERT(btlActionHeroRef, unk0, 0);
OFFSET_ASSERT(btlActionHeroRef, pBody, 24);

/// Size 0x10.
typedef struct btlActionSkillBodyHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionSkillBodyHead;
SIZE_ASSERT(btlActionSkillBodyHead, 16);
OFFSET_ASSERT(btlActionSkillBodyHead, unk0, 0);
OFFSET_ASSERT(btlActionSkillBodyHead, unk8, 8);

/// Size 0x10.
typedef struct btlActionSkillBodyTableEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionSkillBodyTableEntry;
SIZE_ASSERT(btlActionSkillBodyTableEntry, 16);
OFFSET_ASSERT(btlActionSkillBodyTableEntry, unk0, 0);
OFFSET_ASSERT(btlActionSkillBodyTableEntry, unk8, 8);

/// Size 0x38.
typedef struct btlActionSkillBodyTable_tag
{
    btlActionSkillBodyTableEntry *unk0; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s32 unk30; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} btlActionSkillBodyTable;
SIZE_ASSERT(btlActionSkillBodyTable, 56);
OFFSET_ASSERT(btlActionSkillBodyTable, unk0, 0);
OFFSET_ASSERT(btlActionSkillBodyTable, unk8, 8);
OFFSET_ASSERT(btlActionSkillBodyTable, unk30, 48);

/// Size 0x20.
typedef struct btlActionSkillBodyWrapper_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionSkillBody *pBody; ///< 0x18
} btlActionSkillBodyWrapper;
SIZE_ASSERT(btlActionSkillBodyWrapper, 32);
OFFSET_ASSERT(btlActionSkillBodyWrapper, unk0, 0);
OFFSET_ASSERT(btlActionSkillBodyWrapper, pBody, 24);

/// Size 0x60.
typedef struct btlActionSkillBody_tag
{
    u8 unk0[40]; ///< 0x0
    btlActionSkillBodyHead *unk28; ///< 0x28
    u8 unk30[32]; ///< 0x30
    btlActionSkillLink *pLink; ///< 0x50
    btlActionSkillBodyTable *pTable; ///< 0x58
} btlActionSkillBody;
SIZE_ASSERT(btlActionSkillBody, 96);
OFFSET_ASSERT(btlActionSkillBody, unk0, 0);
OFFSET_ASSERT(btlActionSkillBody, unk28, 40);
OFFSET_ASSERT(btlActionSkillBody, unk30, 48);
OFFSET_ASSERT(btlActionSkillBody, pLink, 80);
OFFSET_ASSERT(btlActionSkillBody, pTable, 88);

/// Size 0x10.
typedef struct btlActionSkillLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionSkillLink;
SIZE_ASSERT(btlActionSkillLink, 16);
OFFSET_ASSERT(btlActionSkillLink, unk0, 0);
OFFSET_ASSERT(btlActionSkillLink, unk8, 8);

/// Size 0x280.
typedef struct btlPackageEncountFlag_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountFlag; ///< 0x27C
} btlPackageEncountFlag;
SIZE_ASSERT(btlPackageEncountFlag, 640);
OFFSET_ASSERT(btlPackageEncountFlag, unk0, 0);
OFFSET_ASSERT(btlPackageEncountFlag, encountFlag, 636);

/// Size 0x10.
typedef struct btlPackageInfoLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInfo; ///< 0x8
} btlPackageInfoLink;
SIZE_ASSERT(btlPackageInfoLink, 16);
OFFSET_ASSERT(btlPackageInfoLink, unk0, 0);
OFFSET_ASSERT(btlPackageInfoLink, pInfo, 8);

/// Size 0x360.
typedef struct btlPackageInfoSupport_tag
{
    u8 unk0[636]; ///< 0x0
    s32 state; ///< 0x27C
    u8 unk280[208]; ///< 0x280
    btlPackageInfoLink *pInfoLink; ///< 0x350
    s64 pInfoSupport; ///< 0x358
} btlPackageInfoSupport;
SIZE_ASSERT(btlPackageInfoSupport, 864);
OFFSET_ASSERT(btlPackageInfoSupport, unk0, 0);
OFFSET_ASSERT(btlPackageInfoSupport, state, 636);
OFFSET_ASSERT(btlPackageInfoSupport, unk280, 640);
OFFSET_ASSERT(btlPackageInfoSupport, pInfoLink, 848);
OFFSET_ASSERT(btlPackageInfoSupport, pInfoSupport, 856);

extern "C" {
extern const char *btlBossEvent641VtblRef HIDDEN;
}

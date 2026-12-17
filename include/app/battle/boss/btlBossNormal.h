#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x278.
typedef struct btlBossEndParam_tag
{
    u8 header[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossEndParam;
SIZE_ASSERT(btlBossEndParam, 632);
OFFSET_ASSERT(btlBossEndParam, header, 0);
OFFSET_ASSERT(btlBossEndParam, flags, 624);

/// Size 0x38.
class btlBossNormal
{
public:
    u8 m_unk8[44]; ///< 0x8
    u8 m_bChecked; ///< 0x34
    u8 m_unk35[3]; ///< 0x35

    virtual ~btlBossNormal();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void OnStart(btlBossStartArg *a0);
    virtual s64 GetFlag();
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename(char *a0, btl::Package *a1);
    virtual void ResetUnitStates(btlBossUnitListArg *a0);
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 SelectAITarget(long a0, btlBossActionContext *a3);
    virtual s64 SelectAITargetDefault();
    virtual s64 Update();
    virtual s64 NopFinish();
    virtual s64 NopPause();
    virtual s64 NopResume();
    virtual s64 NopStart();
    virtual s64 ObjectCallIfFlag();
    virtual s64 NopStop();
    virtual s64 NopSetup();
    virtual s64 Finalize();
    virtual s64 CanExecute();
    virtual s64 ActionStandby();
    virtual s64 ActionAIStart();
    virtual s64 IsFinished();
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 IsValid();
    virtual s64 CheckTargetCondition(btlBossCheckArg *a0, btlBossCheckTargetArg *a1);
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
    virtual s64 IsSkipped();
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
    virtual s64 IsActive();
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
SIZE_ASSERT(btlBossNormal, 56);
OFFSET_ASSERT(btlBossNormal, m_unk8, 8);
OFFSET_ASSERT(btlBossNormal, m_bChecked, 52);
OFFSET_ASSERT(btlBossNormal, m_unk35, 53);

/// Size 0x118.
typedef struct btlBossPartyCheck_tag
{
    u8 header[272]; ///< 0x0
    btlBossPartyNode *pPartyList; ///< 0x110
} btlBossPartyCheck;
SIZE_ASSERT(btlBossPartyCheck, 280);
OFFSET_ASSERT(btlBossPartyCheck, header, 0);
OFFSET_ASSERT(btlBossPartyCheck, pPartyList, 272);

/// Size 0x28.
typedef struct btlBossPartyNode_tag
{
    u8 header[32]; ///< 0x0
    btlBossPartyUnit *pUnit; ///< 0x20
} btlBossPartyNode;
SIZE_ASSERT(btlBossPartyNode, 40);
OFFSET_ASSERT(btlBossPartyNode, header, 0);
OFFSET_ASSERT(btlBossPartyNode, pUnit, 32);

/// Size 0x10.
typedef struct btlBossPartyUnit_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnitData; ///< 0x8
} btlBossPartyUnit;
SIZE_ASSERT(btlBossPartyUnit, 16);
OFFSET_ASSERT(btlBossPartyUnit, header, 0);
OFFSET_ASSERT(btlBossPartyUnit, pUnitData, 8);

/// Size 0x278.
typedef struct btlBossStartRequest_tag
{
    u8 header[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossStartRequest;
SIZE_ASSERT(btlBossStartRequest, 632);
OFFSET_ASSERT(btlBossStartRequest, header, 0);
OFFSET_ASSERT(btlBossStartRequest, flags, 624);

/// Size 0x20.
typedef struct btlBossTargetListCheck_tag
{
    u8 header[24]; ///< 0x0
    btlBossTargetNode *pTargetList; ///< 0x18
} btlBossTargetListCheck;
SIZE_ASSERT(btlBossTargetListCheck, 32);
OFFSET_ASSERT(btlBossTargetListCheck, header, 0);
OFFSET_ASSERT(btlBossTargetListCheck, pTargetList, 24);

/// Size 0x20.
typedef struct btlBossTargetNode_tag
{
    u8 header[24]; ///< 0x0
    btlBossTarget *pTarget; ///< 0x18
} btlBossTargetNode;
SIZE_ASSERT(btlBossTargetNode, 32);
OFFSET_ASSERT(btlBossTargetNode, header, 0);
OFFSET_ASSERT(btlBossTargetNode, pTarget, 24);

/// Size 0x10.
typedef struct btlBossTarget_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnitData; ///< 0x8
} btlBossTarget;
SIZE_ASSERT(btlBossTarget, 16);
OFFSET_ASSERT(btlBossTarget, header, 0);
OFFSET_ASSERT(btlBossTarget, pUnitData, 8);

/// Size 0x28.
typedef struct btlBossUnitListEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossUnitListItem *unk20; ///< 0x20
} btlBossUnitListEntry;
SIZE_ASSERT(btlBossUnitListEntry, 40);
OFFSET_ASSERT(btlBossUnitListEntry, unk0, 0);
OFFSET_ASSERT(btlBossUnitListEntry, unk20, 32);

/// Size 0x10.
typedef struct btlBossUnitListItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossUnitListItem;
SIZE_ASSERT(btlBossUnitListItem, 16);
OFFSET_ASSERT(btlBossUnitListItem, unk0, 0);
OFFSET_ASSERT(btlBossUnitListItem, unk8, 8);

/// Size 0x138.
typedef struct btlBossUnitStateList_tag
{
    u8 header[304]; ///< 0x0
    btlBossUnitListEntry *pUnitList; ///< 0x130
} btlBossUnitStateList;
SIZE_ASSERT(btlBossUnitStateList, 312);
OFFSET_ASSERT(btlBossUnitStateList, header, 0);
OFFSET_ASSERT(btlBossUnitStateList, pUnitList, 304);

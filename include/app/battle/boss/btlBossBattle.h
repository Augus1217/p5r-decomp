#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
class btlBossBattle
{
public:
    u8 m_unk8[44]; ///< 0x8
    u8 m_bInitialized; ///< 0x34
    u8 m_unk35[3]; ///< 0x35
    s32 m_State; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C

    virtual ~btlBossBattle();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 HideModel();
    virtual void Initialize(btlBossInitArg *a0);
    virtual s64 SortOrder(btl::Package *a0, btlBossUnitList *a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename(btl::Package *a0);
    virtual void OnUpdate();
    virtual s64 NopUpdate();
    virtual void SetupBattle(btl::Package *a0);
    virtual s64 IsInitialized();
    virtual s64 OnDefeated();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 Update();
    virtual s64 NopFinish();
    virtual s64 NopPause();
    virtual void OnReset();
    virtual s64 NopStart();
    virtual s64 ObjectCallIfFlag();
    virtual s64 NopStop();
    virtual void BuildTargetList(long a0, btlBossActionData *a1);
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
    virtual s64 HasValidTarget(long a0, btlAISelectAnchor *a1);
    virtual bool IsTargetValid();
    virtual void ClearTargets();
    virtual s64 IsShowChantEffect();
    virtual f64 GetTargetRate();
    virtual s64 IsLoadExtension();
    virtual s64 NopTick();
    virtual s64 OnEnterNoop();
    virtual s64 GetFlagOff();
    virtual s64 GetTargetCount();
    virtual s64 GetTargetLimit();
    virtual s64 GetKindNone();
    virtual s64 GetIndexNone();
    virtual s64 AddTargetFlags(long a0, btlBossFlagQueryArg *a1, unsigned int a2);
    virtual s64 OnExitNoop();
    virtual s64 IsAvailable();
    virtual s64 GetInvalidId();
    virtual s64 GetFormationNone();
    virtual s64 GetInvalidCollisionType();
    virtual s64 OnDrawNoop();
    virtual bool MatchTarget(btlBossMatchArg *a0);
    virtual s64 IsVisible();
    virtual s64 GetTargetResult();
    virtual s64 GetSlotNone();
    virtual s64 GetUnitNone();
    virtual s64 OnUpdateNoop();
    virtual s64 GetResultNone();
    virtual s64 NoopThis();
    virtual s64 ReturnArg(s64 a0, s64 a1, s64 a2);
    virtual s64 ReturnZero();
    virtual s64 ReturnZeroB();
    virtual s64 ReturnZeroC();
    virtual s64 IsEnemyTarget(btlBossTargetQueryArg *a0);
    virtual s64 ReturnZeroE();
    virtual s64 ReturnZeroF();
    virtual s64 ReturnZeroG();
    virtual s64 GetTargetPriority(long a0, btlBossResultQueryArg *a1);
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
    virtual void PlayEventCutscene(btlBossCutsceneArg *arg);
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
SIZE_ASSERT(btlBossBattle, 64);
OFFSET_ASSERT(btlBossBattle, m_unk8, 8);
OFFSET_ASSERT(btlBossBattle, m_bInitialized, 52);
OFFSET_ASSERT(btlBossBattle, m_unk35, 53);
OFFSET_ASSERT(btlBossBattle, m_State, 56);
OFFSET_ASSERT(btlBossBattle, m_unk3c, 60);

/// Size 0x20.
typedef struct btlBossEnemyTargetRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossTargetQueryUnit *pQuery; ///< 0x18
} btlBossEnemyTargetRequest;
SIZE_ASSERT(btlBossEnemyTargetRequest, 32);
OFFSET_ASSERT(btlBossEnemyTargetRequest, unk0, 0);
OFFSET_ASSERT(btlBossEnemyTargetRequest, pQuery, 24);

/// Size 0x10.
typedef struct btlBossFlagListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossFlagListNode;
SIZE_ASSERT(btlBossFlagListNode, 16);
OFFSET_ASSERT(btlBossFlagListNode, unk0, 0);
OFFSET_ASSERT(btlBossFlagListNode, pNext, 8);

/// Size 0x20.
typedef struct btlBossFlagQueryRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossFlagQueryUnit *pQuery; ///< 0x18
} btlBossFlagQueryRequest;
SIZE_ASSERT(btlBossFlagQueryRequest, 32);
OFFSET_ASSERT(btlBossFlagQueryRequest, unk0, 0);
OFFSET_ASSERT(btlBossFlagQueryRequest, pQuery, 24);

/// Size 0x30.
typedef struct btlBossFlagQueryUnit_tag
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossFlagListNode *pFlagList; ///< 0x28
} btlBossFlagQueryUnit;
SIZE_ASSERT(btlBossFlagQueryUnit, 48);
OFFSET_ASSERT(btlBossFlagQueryUnit, pSmartNode, 0);
OFFSET_ASSERT(btlBossFlagQueryUnit, unk8, 8);
OFFSET_ASSERT(btlBossFlagQueryUnit, pFlagList, 40);

/// Size 0x28.
typedef struct btlBossMatchEntry_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossMatchListNode *pRefOwner; ///< 0x20
} btlBossMatchEntry;
SIZE_ASSERT(btlBossMatchEntry, 40);
OFFSET_ASSERT(btlBossMatchEntry, pNext, 0);
OFFSET_ASSERT(btlBossMatchEntry, unk8, 8);
OFFSET_ASSERT(btlBossMatchEntry, pRefOwner, 32);

/// Size 0x10.
typedef struct btlBossMatchListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossMatchListNode;
SIZE_ASSERT(btlBossMatchListNode, 16);
OFFSET_ASSERT(btlBossMatchListNode, unk0, 0);
OFFSET_ASSERT(btlBossMatchListNode, pLink, 8);

/// Size 0x138.
typedef struct btlBossMatchTargetList_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossMatchEntry *pUnitList; ///< 0x130
} btlBossMatchTargetList;
SIZE_ASSERT(btlBossMatchTargetList, 312);
OFFSET_ASSERT(btlBossMatchTargetList, unk0, 0);
OFFSET_ASSERT(btlBossMatchTargetList, pUnitList, 304);

/// Size 0x10.
typedef struct btlBossResultListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossResultListNode;
SIZE_ASSERT(btlBossResultListNode, 16);
OFFSET_ASSERT(btlBossResultListNode, unk0, 0);
OFFSET_ASSERT(btlBossResultListNode, unk8, 8);

/// Size 0x34.
typedef struct btlBossResultQueryUnitDetail_tag
{
    u8 unk0[48]; ///< 0x0
    s32 unk30; ///< 0x30
} btlBossResultQueryUnitDetail;
SIZE_ASSERT(btlBossResultQueryUnitDetail, 52);
OFFSET_ASSERT(btlBossResultQueryUnitDetail, unk0, 0);
OFFSET_ASSERT(btlBossResultQueryUnitDetail, unk30, 48);

/// Size 0x10.
typedef struct btlBossResultQueryUnitHeader_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossResultQueryUnitHeader;
SIZE_ASSERT(btlBossResultQueryUnitHeader, 16);
OFFSET_ASSERT(btlBossResultQueryUnitHeader, unk0, 0);
OFFSET_ASSERT(btlBossResultQueryUnitHeader, unk8, 8);

/// Size 0x60.
typedef struct btlBossResultQueryUnit_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossResultListNode *pFlagList; ///< 0x28
    btlSmartPointerNode *pNode; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlBossResultQueryUnitHeader *pUnitList; ///< 0x50
    btlBossResultQueryUnitDetail *pResultObj; ///< 0x58
} btlBossResultQueryUnit;
SIZE_ASSERT(btlBossResultQueryUnit, 96);
OFFSET_ASSERT(btlBossResultQueryUnit, unk0, 0);
OFFSET_ASSERT(btlBossResultQueryUnit, pFlagList, 40);
OFFSET_ASSERT(btlBossResultQueryUnit, pNode, 48);
OFFSET_ASSERT(btlBossResultQueryUnit, unk38, 56);
OFFSET_ASSERT(btlBossResultQueryUnit, pUnitList, 80);
OFFSET_ASSERT(btlBossResultQueryUnit, pResultObj, 88);

/// Size 0x10.
typedef struct btlBossTargetListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossTargetListNode;
SIZE_ASSERT(btlBossTargetListNode, 16);
OFFSET_ASSERT(btlBossTargetListNode, unk0, 0);
OFFSET_ASSERT(btlBossTargetListNode, pNext, 8);

/// Size 0x20.
typedef struct btlBossTargetPriorityRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossResultQueryUnit *pQuery; ///< 0x18
} btlBossTargetPriorityRequest;
SIZE_ASSERT(btlBossTargetPriorityRequest, 32);
OFFSET_ASSERT(btlBossTargetPriorityRequest, unk0, 0);
OFFSET_ASSERT(btlBossTargetPriorityRequest, pQuery, 24);

/// Size 0x30.
typedef struct btlBossTargetQueryUnit_tag
{
    btlSmartPointerNode *pNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossTargetListNode *pTargetList; ///< 0x28
} btlBossTargetQueryUnit;
SIZE_ASSERT(btlBossTargetQueryUnit, 48);
OFFSET_ASSERT(btlBossTargetQueryUnit, pNode, 0);
OFFSET_ASSERT(btlBossTargetQueryUnit, unk8, 8);
OFFSET_ASSERT(btlBossTargetQueryUnit, pTargetList, 40);

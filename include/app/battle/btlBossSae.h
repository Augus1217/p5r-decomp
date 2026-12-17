#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
/// Size 0x40.
class BossSae
{
public:
    s64 m_unk8; ///< 0x8
    s64 m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    s64 m_unk28; ///< 0x28
    u8 m_unk30[4]; ///< 0x30
    s32 m_StepNum; ///< 0x34
    s8 m_bLatch; ///< 0x38
    u8 m_unk39[7]; ///< 0x39

    virtual ~BossSae();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void Initialize(btlBossSaeInitializeParam *a0);
    virtual s64 SortOrder(btlBossSortArg *a0, btlBossUnitList *a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename(btlBossSaeInitializeParam *a0, btl::Package *a1);
    virtual void OnEnemyTurnStart(btlBossSaeTurnParam *a0);
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 OnParticipate(long a0, btl::action::Participate *a1);
    virtual s64 Boss_IsReady();
    virtual s64 Update();
    virtual s64 OnDamageCalc(btlBossSaeDamageArg *a0, btlBossSaeDamageArg2 *a1, btl::action::Participate *a2);
    virtual s64 NopPause();
    virtual s64 ExecEventScript(btl::Package *a0, btlBossSaeEventArg *a1);
    virtual void OnIdle();
    virtual s64 ObjectCallIfFlag();
    virtual s64 NopStop();
    virtual s64 NopSetup();
    virtual s64 Finalize();
    virtual s64 IsReady();
    virtual s64 ActionStandby();
    virtual s64 ActionAIStart();
    virtual s64 UpdateUnitStatus(btlBossSaeUnitListParam *a0);
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 SetSkillLastAffect();
    virtual s64 ActionEndTurn();
    virtual s64 IsTurnEnd(btlBossSaeTurnParam *a0, btl::action::Participate *a1);
    virtual datUnit **SelectAction(long a0, btlBossActionContext *a1);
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
    virtual s64 IsBlocked();
    virtual s64 IsHidden();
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
    virtual s64 IsPaused();
    virtual s64 GetSlotNone();
    virtual s64 GetUnitNone();
    virtual s64 OnUpdateNoop();
    virtual s64 GetResultNone();
    virtual s64 NoopThis();
    virtual s64 ReturnArg(s64 a0, s64 a1, s64 a2);
    virtual s64 ReturnZero();
    virtual s64 ReturnZeroB();
    virtual s64 ReturnZeroC();
    virtual s64 IsFinished();
    virtual s64 GetStatus();
    virtual bool IsFlag823(btlBossUnitFlagArg *a0);
    virtual s64 ReturnZeroG();
    virtual s64 ReturnZeroH();
    virtual s64 ReturnZeroI();
    virtual s64 NoopThisB();
    virtual s64 ReturnOne();
    virtual s64 ReturnZeroJ();
    virtual s64 IsAlive();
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
    virtual void CreateEventCutscene(btlBossSaeCutsceneParam *param);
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
}
SIZE_ASSERT(btl::BossSae, 64);
OFFSET_ASSERT(btl::BossSae, m_unk8, 8);
OFFSET_ASSERT(btl::BossSae, m_unk10, 16);
OFFSET_ASSERT(btl::BossSae, m_unk18, 24);
OFFSET_ASSERT(btl::BossSae, m_unk20, 32);
OFFSET_ASSERT(btl::BossSae, m_unk28, 40);
OFFSET_ASSERT(btl::BossSae, m_unk30, 48);
OFFSET_ASSERT(btl::BossSae, m_StepNum, 52);
OFFSET_ASSERT(btl::BossSae, m_bLatch, 56);
OFFSET_ASSERT(btl::BossSae, m_unk39, 57);

/// Size 0x280.
typedef struct btlActionWorkHeader_tag
{
    u8 unk0[304]; ///< 0x0
    btlPackageUnitNode *pEntryHead; ///< 0x130
    u8 unk138[324]; ///< 0x138
    s32 encounterId; ///< 0x27C
} btlActionWorkHeader_t;
SIZE_ASSERT(btlActionWorkHeader_t, 640);
OFFSET_ASSERT(btlActionWorkHeader_t, unk0, 0);
OFFSET_ASSERT(btlActionWorkHeader_t, pEntryHead, 304);
OFFSET_ASSERT(btlActionWorkHeader_t, unk138, 312);
OFFSET_ASSERT(btlActionWorkHeader_t, encounterId, 636);

/// Size 0x28.
typedef struct btlBossSaeActionEntry_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossSaeActionLink *pLink; ///< 0x20
} btlBossSaeActionEntry;
SIZE_ASSERT(btlBossSaeActionEntry, 40);
OFFSET_ASSERT(btlBossSaeActionEntry, pNext, 0);
OFFSET_ASSERT(btlBossSaeActionEntry, pLink, 32);

/// Size 0x10.
typedef struct btlBossSaeActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSaeActionLink;
SIZE_ASSERT(btlBossSaeActionLink, 16);
OFFSET_ASSERT(btlBossSaeActionLink, unk0, 0);
OFFSET_ASSERT(btlBossSaeActionLink, unk8, 8);

/// Size 0x138.
typedef struct btlBossSaeCutsceneParam_tag
{
    u8 unk0[12]; ///< 0x0
    s32 state; ///< 0xC
    u8 unk10[288]; ///< 0x10
    btlBossSaeActionEntry *pActionList; ///< 0x130
} btlBossSaeCutsceneParam;
SIZE_ASSERT(btlBossSaeCutsceneParam, 312);
OFFSET_ASSERT(btlBossSaeCutsceneParam, unk0, 0);
OFFSET_ASSERT(btlBossSaeCutsceneParam, state, 12);
OFFSET_ASSERT(btlBossSaeCutsceneParam, unk10, 16);
OFFSET_ASSERT(btlBossSaeCutsceneParam, pActionList, 304);

/// Size 0x20.
typedef struct btlBossSaeDamageInfo_tag
{
    s16 damageId; ///< 0x0
    u8 unk2[22]; ///< 0x2
    s64 pUnitList; ///< 0x18
} btlBossSaeDamageInfo;
SIZE_ASSERT(btlBossSaeDamageInfo, 32);
OFFSET_ASSERT(btlBossSaeDamageInfo, damageId, 0);
OFFSET_ASSERT(btlBossSaeDamageInfo, unk2, 2);
OFFSET_ASSERT(btlBossSaeDamageInfo, pUnitList, 24);

/// Size 0x138.
typedef struct btlBossSaeDamageTargetCtx_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pUnitList; ///< 0x130
} btlBossSaeDamageTargetCtx;
SIZE_ASSERT(btlBossSaeDamageTargetCtx, 312);
OFFSET_ASSERT(btlBossSaeDamageTargetCtx, unk0, 0);
OFFSET_ASSERT(btlBossSaeDamageTargetCtx, pUnitList, 304);

/// Size 0x19C.
typedef struct btlBossSaeEventScriptCtx_tag
{
    u8 unk0[408]; ///< 0x0
    s32 eventState; ///< 0x198
} btlBossSaeEventScriptCtx;
SIZE_ASSERT(btlBossSaeEventScriptCtx, 412);
OFFSET_ASSERT(btlBossSaeEventScriptCtx, unk0, 0);
OFFSET_ASSERT(btlBossSaeEventScriptCtx, eventState, 408);

/// Size 0x288.
typedef struct btlBossSaeInitializeParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
    s32 unk274; ///< 0x278
    s32 state; ///< 0x27C
    s32 flagId; ///< 0x280
    u8 pad_284[4]; ///< 0x284
} btlBossSaeInitializeParam;
SIZE_ASSERT(btlBossSaeInitializeParam, 648);
OFFSET_ASSERT(btlBossSaeInitializeParam, unk0, 0);
OFFSET_ASSERT(btlBossSaeInitializeParam, flags, 624);
OFFSET_ASSERT(btlBossSaeInitializeParam, unk274, 632);
OFFSET_ASSERT(btlBossSaeInitializeParam, state, 636);
OFFSET_ASSERT(btlBossSaeInitializeParam, flagId, 640);

/// Size 0x10.
typedef struct btlBossSaeTurnParamExtraItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSaeTurnParamExtraItem;
SIZE_ASSERT(btlBossSaeTurnParamExtraItem, 16);
OFFSET_ASSERT(btlBossSaeTurnParamExtraItem, unk0, 0);
OFFSET_ASSERT(btlBossSaeTurnParamExtraItem, unk8, 8);

/// Size 0x10.
typedef struct btlBossSaeTurnParamExtraSetItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSaeTurnParamExtraSetItem;
SIZE_ASSERT(btlBossSaeTurnParamExtraSetItem, 16);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSetItem, unk0, 0);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSetItem, unk8, 8);

/// Size 0x10.
typedef struct btlBossSaeTurnParamExtraSetLinkTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSaeTurnParamExtraSetLinkTarget;
SIZE_ASSERT(btlBossSaeTurnParamExtraSetLinkTarget, 16);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSetLinkTarget, unk0, 0);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSetLinkTarget, unk8, 8);

/// Size 0x8.
typedef struct btlBossSaeTurnParamExtraSetLink_tag
{
    btlBossSaeTurnParamExtraSetLinkTarget *unk0; ///< 0x0
} btlBossSaeTurnParamExtraSetLink;
SIZE_ASSERT(btlBossSaeTurnParamExtraSetLink, 8);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSetLink, unk0, 0);

/// Size 0x38.
typedef struct btlBossSaeTurnParamExtraSet_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossSaeTurnParamExtraSetItem *unk28; ///< 0x28
    btlBossSaeTurnParamExtraSetLink *unk30; ///< 0x30
} btlBossSaeTurnParamExtraSet;
SIZE_ASSERT(btlBossSaeTurnParamExtraSet, 56);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSet, unk0, 0);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSet, unk28, 40);
OFFSET_ASSERT(btlBossSaeTurnParamExtraSet, unk30, 48);

/// Size 0x30.
typedef struct btlBossSaeTurnParamExtra_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossSaeTurnParamExtraItem *unk20; ///< 0x20
    btlBossSaeTurnParamExtraSet *unk28; ///< 0x28
} btlBossSaeTurnParamExtra;
SIZE_ASSERT(btlBossSaeTurnParamExtra, 48);
OFFSET_ASSERT(btlBossSaeTurnParamExtra, unk0, 0);
OFFSET_ASSERT(btlBossSaeTurnParamExtra, unk20, 32);
OFFSET_ASSERT(btlBossSaeTurnParamExtra, unk28, 40);

/// Size 0x138.
typedef struct btlBossSaeTurnParam_tag
{
    u8 unk0[272]; ///< 0x0
    btlBossRefListNode *pRefList; ///< 0x110
    u8 unk118[24]; ///< 0x118
    btlBossSaeTurnParamExtra *pUnitList; ///< 0x130
} btlBossSaeTurnParam;
SIZE_ASSERT(btlBossSaeTurnParam, 312);
OFFSET_ASSERT(btlBossSaeTurnParam, unk0, 0);
OFFSET_ASSERT(btlBossSaeTurnParam, pRefList, 272);
OFFSET_ASSERT(btlBossSaeTurnParam, unk118, 280);
OFFSET_ASSERT(btlBossSaeTurnParam, pUnitList, 304);

/// Size 0x28.
typedef struct btlBossSaeUnitEntry_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossSaeUnitLink *pLink; ///< 0x20
} btlBossSaeUnitEntry;
SIZE_ASSERT(btlBossSaeUnitEntry, 40);
OFFSET_ASSERT(btlBossSaeUnitEntry, pNext, 0);
OFFSET_ASSERT(btlBossSaeUnitEntry, pLink, 32);

/// Size 0x10.
typedef struct btlBossSaeUnitLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSaeUnitLink;
SIZE_ASSERT(btlBossSaeUnitLink, 16);
OFFSET_ASSERT(btlBossSaeUnitLink, unk0, 0);
OFFSET_ASSERT(btlBossSaeUnitLink, unk8, 8);

/// Size 0x138.
typedef struct btlBossSaeUnitListParam_tag
{
    u8 unk0[272]; ///< 0x0
    btlBossRefListNode *pRefList; ///< 0x110
    u8 unk118[24]; ///< 0x118
    btlBossSaeUnitEntry *pUnitList; ///< 0x130
} btlBossSaeUnitListParam;
SIZE_ASSERT(btlBossSaeUnitListParam, 312);
OFFSET_ASSERT(btlBossSaeUnitListParam, unk0, 0);
OFFSET_ASSERT(btlBossSaeUnitListParam, pRefList, 272);
OFFSET_ASSERT(btlBossSaeUnitListParam, unk118, 280);
OFFSET_ASSERT(btlBossSaeUnitListParam, pUnitList, 304);

/// Size 0x280.
typedef struct btlBossUnitFlagContext_tag
{
    u8 unk0[636]; ///< 0x0
    s32 flagId; ///< 0x27C
} btlBossUnitFlagContext;
SIZE_ASSERT(btlBossUnitFlagContext, 640);
OFFSET_ASSERT(btlBossUnitFlagContext, unk0, 0);
OFFSET_ASSERT(btlBossUnitFlagContext, flagId, 636);

/// Size 0x10.
typedef struct btlPackageUnitNodeLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageUnitNodeLink;
SIZE_ASSERT(btlPackageUnitNodeLink, 16);
OFFSET_ASSERT(btlPackageUnitNodeLink, unk0, 0);
OFFSET_ASSERT(btlPackageUnitNodeLink, unk8, 8);

/// Size 0x10.
typedef struct btlPackageUnitNodeSetEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageUnitNodeSetEntry;
SIZE_ASSERT(btlPackageUnitNodeSetEntry, 16);
OFFSET_ASSERT(btlPackageUnitNodeSetEntry, unk0, 0);
OFFSET_ASSERT(btlPackageUnitNodeSetEntry, unk8, 8);

/// Size 0x10.
typedef struct btlPackageUnitNodeSetItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageUnitNodeSetItem;
SIZE_ASSERT(btlPackageUnitNodeSetItem, 16);
OFFSET_ASSERT(btlPackageUnitNodeSetItem, unk0, 0);
OFFSET_ASSERT(btlPackageUnitNodeSetItem, unk8, 8);

/// Size 0x38.
typedef struct btlPackageUnitNodeSet_tag
{
    u8 unk0[40]; ///< 0x0
    btlPackageUnitNodeSetItem *unk28; ///< 0x28
    btlPackageUnitNodeSetEntry *unk30; ///< 0x30
} btlPackageUnitNodeSet;
SIZE_ASSERT(btlPackageUnitNodeSet, 56);
OFFSET_ASSERT(btlPackageUnitNodeSet, unk0, 0);
OFFSET_ASSERT(btlPackageUnitNodeSet, unk28, 40);
OFFSET_ASSERT(btlPackageUnitNodeSet, unk30, 48);

/// Size 0x30.
typedef struct btlPackageUnitNode_tag
{
    u8 unk0[32]; ///< 0x0
    btlPackageUnitNodeLink *unk20; ///< 0x20
    btlPackageUnitNodeSet *pNodeSet; ///< 0x28
} btlPackageUnitNode;
SIZE_ASSERT(btlPackageUnitNode, 48);
OFFSET_ASSERT(btlPackageUnitNode, unk0, 0);
OFFSET_ASSERT(btlPackageUnitNode, unk20, 32);
OFFSET_ASSERT(btlPackageUnitNode, pNodeSet, 40);

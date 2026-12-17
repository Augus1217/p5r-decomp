#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
class btlBossBase
{
public:
    s64 m_unk8; ///< 0x8
    s64 m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    s64 m_unk28; ///< 0x28
    s32 m_unk30; ///< 0x30
    u8 m_DamageRate[4]; ///< 0x34
    s32 m_DamageValue; ///< 0x38
    u8 m_bDamagePanelEnabled; ///< 0x3C
    u8 m_unk3d[3]; ///< 0x3D

    virtual ~btlBossBase();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void Initialize(btlBossInitializeArg *a0);
    virtual s64 SortOrder(btlBossEncountSet *a0, btlBossUnitList *a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename(btl::Package *a0);
    virtual void OnReset();
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 ExecuteActionScript(btl::Package *a0, btl::action::Participate *a1);
    virtual s64 IsReady();
    virtual s64 Update();
    virtual void ApplyDamage(btlBossLast1DeadAction *a0, long a1, btl::action::Participate *a2);
    virtual s64 NopPause();
    virtual u32 *ExecuteActionList(btl::Package *a0, btl::action::Participate *a1);
    virtual s64 NopStart();
    virtual s64 ObjectCallIfFlag();
    virtual s64 NopStop();
    virtual void OnFinalize();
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
    virtual s64 IsTargetValid(long a0, btlAISelectAnchor *a1);
    virtual s64 CheckTargetValid();
    virtual void OnEnd();
    virtual s64 IsShowChantEffect();
    virtual f64 GetRate();
    virtual s64 IsLoadExtension();
    virtual s64 NopTick();
    virtual s64 OnEnterNoop();
    virtual s64 GetFlagOff();
    virtual s64 GetFlag();
    virtual s64 GetMode();
    virtual s64 GetKindNone();
    virtual s64 GetIndexNone();
    virtual s64 GetTargetFlagBits(long a0, btlBossTargetFlagArg *a1, unsigned int a2);
    virtual s64 OnExitNoop();
    virtual s64 IsAvailable();
    virtual s64 GetInvalidId();
    virtual s64 GetFormationNone();
    virtual s64 GetInvalidCollisionType();
    virtual u64 *CreateDamagePanel(btlBossDamagePanelArg *a0);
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
    virtual s64 IsEnemyUnit(btlBossEnemyFilterArg *a0);
    virtual s64 ReturnZeroE();
    virtual s64 ReturnZeroF();
    virtual s64 ReturnZeroG();
    virtual s64 GetUnitStatusCode(long a0, btlBossTargetStateArg *a1);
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
SIZE_ASSERT(btlBossBase, 64);
OFFSET_ASSERT(btlBossBase, m_unk8, 8);
OFFSET_ASSERT(btlBossBase, m_unk10, 16);
OFFSET_ASSERT(btlBossBase, m_unk18, 24);
OFFSET_ASSERT(btlBossBase, m_unk20, 32);
OFFSET_ASSERT(btlBossBase, m_unk28, 40);
OFFSET_ASSERT(btlBossBase, m_unk30, 48);
OFFSET_ASSERT(btlBossBase, m_DamageRate, 52);
OFFSET_ASSERT(btlBossBase, m_DamageValue, 56);
OFFSET_ASSERT(btlBossBase, m_bDamagePanelEnabled, 60);
OFFSET_ASSERT(btlBossBase, m_unk3d, 61);

/// Size 0x340.
typedef struct btlBossDamagePanelContext_tag
{
    u8 unk0[272]; ///< 0x0
    btlBossDamagePanelUnit *pUnit; ///< 0x110
    u8 unk118[536]; ///< 0x118
    btlBossDamagePanelTarget *pTargetList; ///< 0x330
    s64 pGui; ///< 0x338
} btlBossDamagePanelContext;
SIZE_ASSERT(btlBossDamagePanelContext, 832);
OFFSET_ASSERT(btlBossDamagePanelContext, unk0, 0);
OFFSET_ASSERT(btlBossDamagePanelContext, pUnit, 272);
OFFSET_ASSERT(btlBossDamagePanelContext, unk118, 280);
OFFSET_ASSERT(btlBossDamagePanelContext, pTargetList, 816);
OFFSET_ASSERT(btlBossDamagePanelContext, pGui, 824);

/// Size 0x10.
typedef struct btlBossDamagePanelNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossDamagePanelNode;
SIZE_ASSERT(btlBossDamagePanelNode, 16);
OFFSET_ASSERT(btlBossDamagePanelNode, pNext, 0);
OFFSET_ASSERT(btlBossDamagePanelNode, pPrev, 8);

/// Size 0x10.
typedef struct btlBossDamagePanelTarget_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossDamagePanelTarget;
SIZE_ASSERT(btlBossDamagePanelTarget, 16);
OFFSET_ASSERT(btlBossDamagePanelTarget, pNext, 0);
OFFSET_ASSERT(btlBossDamagePanelTarget, pPrev, 8);

/// Size 0x28.
typedef struct btlBossDamagePanelUnit_tag
{
    s64 pUnit; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossDamagePanelNode *pNext; ///< 0x20
} btlBossDamagePanelUnit;
SIZE_ASSERT(btlBossDamagePanelUnit, 40);
OFFSET_ASSERT(btlBossDamagePanelUnit, pUnit, 0);
OFFSET_ASSERT(btlBossDamagePanelUnit, unk8, 8);
OFFSET_ASSERT(btlBossDamagePanelUnit, pNext, 32);

/// Size 0x10.
typedef struct btlBossEnemyFilterNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossEnemyFilterNode;
SIZE_ASSERT(btlBossEnemyFilterNode, 16);
OFFSET_ASSERT(btlBossEnemyFilterNode, pNext, 0);
OFFSET_ASSERT(btlBossEnemyFilterNode, pPrev, 8);

/// Size 0x20.
typedef struct btlBossEnemyFilterRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossEnemyFilterUnit *pUnit; ///< 0x18
} btlBossEnemyFilterRequest;
SIZE_ASSERT(btlBossEnemyFilterRequest, 32);
OFFSET_ASSERT(btlBossEnemyFilterRequest, unk0, 0);
OFFSET_ASSERT(btlBossEnemyFilterRequest, pUnit, 24);

/// Size 0x30.
typedef struct btlBossEnemyFilterUnit_tag
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossEnemyFilterNode *pNext; ///< 0x28
} btlBossEnemyFilterUnit;
SIZE_ASSERT(btlBossEnemyFilterUnit, 48);
OFFSET_ASSERT(btlBossEnemyFilterUnit, pSmartNode, 0);
OFFSET_ASSERT(btlBossEnemyFilterUnit, unk8, 8);
OFFSET_ASSERT(btlBossEnemyFilterUnit, pNext, 40);

/// Size 0x278.
typedef struct btlBossInitStateArg_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlBossInitStateArg;
SIZE_ASSERT(btlBossInitStateArg, 632);
OFFSET_ASSERT(btlBossInitStateArg, unk0, 0);
OFFSET_ASSERT(btlBossInitStateArg, unk26c, 624);

/// Size 0x20.
typedef struct btlBossLast1DeadAction_tag
{
    s64 pVtbl; ///< 0x0
    s64 pRef; ///< 0x8
    s64 pOwner; ///< 0x10
    s64 pDeadUnit; ///< 0x18
} btlBossLast1DeadAction;
SIZE_ASSERT(btlBossLast1DeadAction, 32);
OFFSET_ASSERT(btlBossLast1DeadAction, pVtbl, 0);
OFFSET_ASSERT(btlBossLast1DeadAction, pRef, 8);
OFFSET_ASSERT(btlBossLast1DeadAction, pOwner, 16);
OFFSET_ASSERT(btlBossLast1DeadAction, pDeadUnit, 24);

/// Size 0x10.
typedef struct btlBossTargetFlagNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossTargetFlagNode;
SIZE_ASSERT(btlBossTargetFlagNode, 16);
OFFSET_ASSERT(btlBossTargetFlagNode, pNext, 0);
OFFSET_ASSERT(btlBossTargetFlagNode, pPrev, 8);

/// Size 0x20.
typedef struct btlBossTargetFlagRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossTargetFlagUnit *pUnit; ///< 0x18
} btlBossTargetFlagRequest;
SIZE_ASSERT(btlBossTargetFlagRequest, 32);
OFFSET_ASSERT(btlBossTargetFlagRequest, unk0, 0);
OFFSET_ASSERT(btlBossTargetFlagRequest, pUnit, 24);

/// Size 0x30.
typedef struct btlBossTargetFlagUnit_tag
{
    btlSmartPointerNode *pNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossTargetFlagNode *pNext; ///< 0x28
} btlBossTargetFlagUnit;
SIZE_ASSERT(btlBossTargetFlagUnit, 48);
OFFSET_ASSERT(btlBossTargetFlagUnit, pNode, 0);
OFFSET_ASSERT(btlBossTargetFlagUnit, unk8, 8);
OFFSET_ASSERT(btlBossTargetFlagUnit, pNext, 40);

/// Size 0x10.
typedef struct btlBossTargetStateNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossTargetStateNode;
SIZE_ASSERT(btlBossTargetStateNode, 16);
OFFSET_ASSERT(btlBossTargetStateNode, pNext, 0);
OFFSET_ASSERT(btlBossTargetStateNode, pPrev, 8);

/// Size 0x10.
typedef struct btlBossTargetStateUnitHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTargetStateUnitHead;
SIZE_ASSERT(btlBossTargetStateUnitHead, 16);
OFFSET_ASSERT(btlBossTargetStateUnitHead, unk0, 0);
OFFSET_ASSERT(btlBossTargetStateUnitHead, unk8, 8);

/// Size 0x34.
typedef struct btlBossTargetStateUnitTail_tag
{
    u8 unk0[48]; ///< 0x0
    s32 unk30; ///< 0x30
} btlBossTargetStateUnitTail;
SIZE_ASSERT(btlBossTargetStateUnitTail, 52);
OFFSET_ASSERT(btlBossTargetStateUnitTail, unk0, 0);
OFFSET_ASSERT(btlBossTargetStateUnitTail, unk30, 48);

/// Size 0x60.
typedef struct btlBossTargetStateUnit_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossTargetStateNode *pNext; ///< 0x28
    u8 pUnit[32]; ///< 0x30
    btlBossTargetStateUnitHead *pTargetList; ///< 0x50
    btlBossTargetStateUnitTail *pAction; ///< 0x58
} btlBossTargetStateUnit;
SIZE_ASSERT(btlBossTargetStateUnit, 96);
OFFSET_ASSERT(btlBossTargetStateUnit, unk0, 0);
OFFSET_ASSERT(btlBossTargetStateUnit, pNext, 40);
OFFSET_ASSERT(btlBossTargetStateUnit, pUnit, 48);
OFFSET_ASSERT(btlBossTargetStateUnit, pTargetList, 80);
OFFSET_ASSERT(btlBossTargetStateUnit, pAction, 88);

/// Size 0x20.
typedef struct btlBossUnitStatusRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossTargetStateUnit *pUnit; ///< 0x18
} btlBossUnitStatusRequest;
SIZE_ASSERT(btlBossUnitStatusRequest, 32);
OFFSET_ASSERT(btlBossUnitStatusRequest, unk0, 0);
OFFSET_ASSERT(btlBossUnitStatusRequest, pUnit, 24);

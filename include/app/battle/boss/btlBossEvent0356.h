#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0x138.
typedef struct btlBossActionPrepareCtx_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pRefList; ///< 0x130
} btlBossActionPrepareCtx;
SIZE_ASSERT(btlBossActionPrepareCtx, 312);
OFFSET_ASSERT(btlBossActionPrepareCtx, unk0, 0);
OFFSET_ASSERT(btlBossActionPrepareCtx, pRefList, 304);

/// Size 0x138.
typedef struct btlBossActionQueueCtx_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossPrepareLinks *pRefList; ///< 0x130
} btlBossActionQueueCtx;
SIZE_ASSERT(btlBossActionQueueCtx, 312);
OFFSET_ASSERT(btlBossActionQueueCtx, unk0, 0);
OFFSET_ASSERT(btlBossActionQueueCtx, pRefList, 304);

/// Size 0x138.
typedef struct btlBossCutsceneUnitList_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossCutsceneNode *pNode; ///< 0x130
} btlBossCutsceneUnitList;
SIZE_ASSERT(btlBossCutsceneUnitList, 312);
OFFSET_ASSERT(btlBossCutsceneUnitList, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneUnitList, pNode, 304);

/// Size 0x38.
class btlBossEvent0356 : public gfw::MemObject
{
public:
    u8 m_unk8[48]; ///< 0x8

    virtual ~btlBossEvent0356();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void Initialize(btl::Package *pkg);
    virtual s64 SortOrder(s64 a0, btlBossUnitList *a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename();
    virtual void OnReset();
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 vf13();
    virtual s64 PhaseBeginning();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 RunTurn(void *a0, btlBossActionParam *a1);
    virtual s64 IsReady();
    virtual s64 Update();
    virtual s64 NopFinish();
    virtual s64 NopPause();
    virtual void OnTurnEnd();
    virtual void ResetSupport(btlBossResetArg *a0);
    virtual s64 ResetSupportAll();
    virtual s64 NopStop();
    virtual datUnit **UpdateTurnAction(btlBossTurnArg *a0, btlBossActionData *a1);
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
    virtual s64 GetFlag();
    virtual s64 ChangeSkillExtensionAnimation();
    virtual s64 IsShowChantEffect();
    virtual f64 GetSkillShotTiming();
    virtual s64 IsLoadExtension();
    virtual s64 NopTick();
    virtual s64 OnEnterNoop();
    virtual s64 GetFlagOff();
    virtual s64 IsEnabled();
    virtual s64 PrepareAction(btlBossActionUnitListArg *a0, btlBossCheckState *a1);
    virtual s64 GetKindNone();
    virtual s64 MakeCylinder(f32 *a0, btlBossCylinderState *a3);
    virtual s64 PassThroughU32(s64 a0, s64 a1, s64 a2);
    virtual s64 OnExitNoop();
    virtual s64 IsAvailable();
    virtual s64 GetMask();
    virtual s64 GetFormationNone();
    virtual s64 GetInvalidCollisionType();
    virtual s64 OnDrawNoop();
    virtual s64 IsHeroDown(btlBossHeroDownArg *a0);
    virtual s64 IsVisible();
    virtual s64 IsEnabledAlways();
    virtual s64 GetSlotNone();
    virtual s64 QueueAction(btlBossPrepareArg *a0, void *a1);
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
    virtual void CreateCutscene(btlBossCutsceneUnitListArg *a0);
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
    virtual s64 GetOption();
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
SIZE_ASSERT(btlBossEvent0356, 56);
OFFSET_ASSERT(btlBossEvent0356, m_unk8, 8);

/// Size 0x138.
typedef struct btlBossEventReset_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossResetNode *pNode; ///< 0x130
} btlBossEventReset;
SIZE_ASSERT(btlBossEventReset, 312);
OFFSET_ASSERT(btlBossEventReset, unk0, 0);
OFFSET_ASSERT(btlBossEventReset, pNode, 304);

/// Size 0x278.
typedef struct btlBossHeroDownCheckCtx_tag
{
    u8 unk0[272]; ///< 0x0
    btlBossHeroInfo *pHeroInfo; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pRefNode; ///< 0x130
    u8 unk138[308]; ///< 0x138
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlBossHeroDownCheckCtx;
SIZE_ASSERT(btlBossHeroDownCheckCtx, 632);
OFFSET_ASSERT(btlBossHeroDownCheckCtx, unk0, 0);
OFFSET_ASSERT(btlBossHeroDownCheckCtx, pHeroInfo, 272);
OFFSET_ASSERT(btlBossHeroDownCheckCtx, unk118, 280);
OFFSET_ASSERT(btlBossHeroDownCheckCtx, pRefNode, 304);
OFFSET_ASSERT(btlBossHeroDownCheckCtx, unk138, 312);
OFFSET_ASSERT(btlBossHeroDownCheckCtx, unk26c, 624);

/// Size 0x10.
typedef struct btlBossHeroInfoLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossHeroInfoLink;
SIZE_ASSERT(btlBossHeroInfoLink, 16);
OFFSET_ASSERT(btlBossHeroInfoLink, unk0, 0);
OFFSET_ASSERT(btlBossHeroInfoLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossHeroInfo_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossHeroInfoLink *unk20; ///< 0x20
} btlBossHeroInfo;
SIZE_ASSERT(btlBossHeroInfo, 40);
OFFSET_ASSERT(btlBossHeroInfo, unk0, 0);
OFFSET_ASSERT(btlBossHeroInfo, unk20, 32);

/// Size 0xB0.
typedef struct btlBossOrderState_tag
{
    s32 paramList[12]; ///< 0x0
    s32 active; ///< 0x30
    u8 unk34[36]; ///< 0x34
    s32 commandId; ///< 0x58
    u8 unk5c[60]; ///< 0x5C
    s16 cmdIdList[10]; ///< 0x98
    s16 cmdCount; ///< 0xAC
    u8 unkae[2]; ///< 0xAE
} btlBossOrderState;
SIZE_ASSERT(btlBossOrderState, 176);
OFFSET_ASSERT(btlBossOrderState, paramList, 0);
OFFSET_ASSERT(btlBossOrderState, active, 48);
OFFSET_ASSERT(btlBossOrderState, unk34, 52);
OFFSET_ASSERT(btlBossOrderState, commandId, 88);
OFFSET_ASSERT(btlBossOrderState, unk5c, 92);
OFFSET_ASSERT(btlBossOrderState, cmdIdList, 152);
OFFSET_ASSERT(btlBossOrderState, cmdCount, 172);
OFFSET_ASSERT(btlBossOrderState, unkae, 174);

/// Size 0x80.
typedef struct btlBossPrepareChainNode_tag
{
    u8 unk0[120]; ///< 0x0
    s64 nextNode; ///< 0x78
} btlBossPrepareChainNode;
SIZE_ASSERT(btlBossPrepareChainNode, 128);
OFFSET_ASSERT(btlBossPrepareChainNode, unk0, 0);
OFFSET_ASSERT(btlBossPrepareChainNode, nextNode, 120);

/// Size 0x8.
typedef struct btlBossPrepareChain_tag
{
    btlBossPrepareChainNode *pNode; ///< 0x0
} btlBossPrepareChain;
SIZE_ASSERT(btlBossPrepareChain, 8);
OFFSET_ASSERT(btlBossPrepareChain, pNode, 0);

/// Size 0x30.
typedef struct btlBossPrepareLinks_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossPrepareSlot *pSlot; ///< 0x20
    btlBossPrepareChain *pChain; ///< 0x28
} btlBossPrepareLinks;
SIZE_ASSERT(btlBossPrepareLinks, 48);
OFFSET_ASSERT(btlBossPrepareLinks, unk0, 0);
OFFSET_ASSERT(btlBossPrepareLinks, pSlot, 32);
OFFSET_ASSERT(btlBossPrepareLinks, pChain, 40);

/// Size 0x10.
typedef struct btlBossPrepareSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 nextSlot; ///< 0x8
} btlBossPrepareSlot;
SIZE_ASSERT(btlBossPrepareSlot, 16);
OFFSET_ASSERT(btlBossPrepareSlot, unk0, 0);
OFFSET_ASSERT(btlBossPrepareSlot, nextSlot, 8);

/// Size 0x28.
typedef struct btlBossResetNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossResetRef *pRef; ///< 0x20
} btlBossResetNode;
SIZE_ASSERT(btlBossResetNode, 40);
OFFSET_ASSERT(btlBossResetNode, pNext, 0);
OFFSET_ASSERT(btlBossResetNode, unk8, 8);
OFFSET_ASSERT(btlBossResetNode, pRef, 32);

/// Size 0x10.
typedef struct btlBossResetRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossResetRef;
SIZE_ASSERT(btlBossResetRef, 16);
OFFSET_ASSERT(btlBossResetRef, unk0, 0);
OFFSET_ASSERT(btlBossResetRef, unk8, 8);

/// Size 0x138.
typedef struct btlBossTurnActionCtx_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossTurnInfo *pTurnInfo; ///< 0x130
} btlBossTurnActionCtx;
SIZE_ASSERT(btlBossTurnActionCtx, 312);
OFFSET_ASSERT(btlBossTurnActionCtx, unk0, 0);
OFFSET_ASSERT(btlBossTurnActionCtx, pTurnInfo, 304);

/// Size 0x30.
typedef struct btlBossTurnInfoChain_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossTurnInfoTail *unk28; ///< 0x28
} btlBossTurnInfoChain;
SIZE_ASSERT(btlBossTurnInfoChain, 48);
OFFSET_ASSERT(btlBossTurnInfoChain, unk0, 0);
OFFSET_ASSERT(btlBossTurnInfoChain, unk28, 40);

/// Size 0x10.
typedef struct btlBossTurnInfoLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTurnInfoLink;
SIZE_ASSERT(btlBossTurnInfoLink, 16);
OFFSET_ASSERT(btlBossTurnInfoLink, unk0, 0);
OFFSET_ASSERT(btlBossTurnInfoLink, unk8, 8);

/// Size 0x10.
typedef struct btlBossTurnInfoTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTurnInfoTail;
SIZE_ASSERT(btlBossTurnInfoTail, 16);
OFFSET_ASSERT(btlBossTurnInfoTail, unk0, 0);
OFFSET_ASSERT(btlBossTurnInfoTail, unk8, 8);

/// Size 0x30.
typedef struct btlBossTurnInfo_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossTurnInfoLink *unk20; ///< 0x20
    btlBossTurnInfoChain *unk28; ///< 0x28
} btlBossTurnInfo;
SIZE_ASSERT(btlBossTurnInfo, 48);
OFFSET_ASSERT(btlBossTurnInfo, unk0, 0);
OFFSET_ASSERT(btlBossTurnInfo, unk20, 32);
OFFSET_ASSERT(btlBossTurnInfo, unk28, 40);

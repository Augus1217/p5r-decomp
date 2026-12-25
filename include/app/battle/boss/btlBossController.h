#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0x80.
struct btlBossActorBody_t
{
    u8 unk0[40]; ///< 0x0
    btlBossActorNode_t *pNode; ///< 0x28
    btlBossActorMotion *pMotion; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlBossActorExtra *unk70; ///< 0x70
    btlBossActorPool *unk78; ///< 0x78
};
SIZE_ASSERT(btlBossActorBody_t, 128);
OFFSET_ASSERT(btlBossActorBody_t, unk0, 0);
OFFSET_ASSERT(btlBossActorBody_t, pNode, 40);
OFFSET_ASSERT(btlBossActorBody_t, pMotion, 48);
OFFSET_ASSERT(btlBossActorBody_t, unk38, 56);
OFFSET_ASSERT(btlBossActorBody_t, unk70, 112);
OFFSET_ASSERT(btlBossActorBody_t, unk78, 120);

/// Size 0x10.
typedef struct btlBossActorExtra_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossActorExtra;
SIZE_ASSERT(btlBossActorExtra, 16);
OFFSET_ASSERT(btlBossActorExtra, unk0, 0);
OFFSET_ASSERT(btlBossActorExtra, unk8, 8);

/// Size 0x10.
class btlBossActorMotion_tag
{
public:
    s64 pUnit; ///< 0x8

    virtual ~btlBossActorMotion_tag();
};
SIZE_ASSERT(btlBossActorMotion, 16);
OFFSET_ASSERT(btlBossActorMotion, pUnit, 8);

/// Size 0x10.
struct btlBossActorNode_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlBossActorNode_t, 16);
OFFSET_ASSERT(btlBossActorNode_t, unk0, 0);
OFFSET_ASSERT(btlBossActorNode_t, unk8, 8);

/// Size 0x668.
typedef struct btlBossActorPoolBlock_tag
{
    u8 unk0[1632]; ///< 0x0
    s64 unk660; ///< 0x660
} btlBossActorPoolBlock;
SIZE_ASSERT(btlBossActorPoolBlock, 1640);
OFFSET_ASSERT(btlBossActorPoolBlock, unk0, 0);
OFFSET_ASSERT(btlBossActorPoolBlock, unk660, 1632);

/// Size 0x8.
typedef struct btlBossActorPool_tag
{
    btlBossActorPoolBlock *unk0; ///< 0x0
} btlBossActorPool;
SIZE_ASSERT(btlBossActorPool, 8);
OFFSET_ASSERT(btlBossActorPool, unk0, 0);

/// Size 0x38.
class btlBossController : public gfw::MemObject
{
public:
    u8 m_unk8[48]; ///< 0x8

    virtual ~btlBossController();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void Initialize(btl::Package *pkg);
    virtual s64 SortOrder(s64 a0, s64 a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename();
    virtual void OnReset();
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 ActionAIStart(s64 a0, btlBossActionData *pArg);
    virtual s64 ActionAIStartDefault();
    virtual s64 Update();
    virtual void OnPause();
    virtual void OnResume();
    virtual void OnLeave();
    virtual void OnEnter();
    virtual s64 ObjectCallIfFlag();
    virtual s64 NopStop();
    virtual s64 CheckEnemy(s64 a0, btlBossActionData *a1);
    virtual s64 Finalize();
    virtual s64 ApplyStage();
    virtual s64 ActionStandby();
    virtual s64 Boss_ActionAIStart();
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
    virtual s64 TryTarget(s64 a0, btlAISelectAnchor *a1);
    virtual bool IsTargetable(s64 a0, btlBossTargetBodyArg *a1, u16 a2);
    virtual gfw::Fiber *WaitMotion(btlBossWaitArg *a0, btlBossActorArg *a1, s16 a2);
    virtual s64 IsShowChantEffect();
    virtual f32 GetHitValue(s64 a0, btlBossHitArg *a1, s16 a2);
    virtual s64 IsLoadExtension();
    virtual s64 NopTick();
    virtual s64 OnEnterNoop();
    virtual s64 GetFlagOff();
    virtual s64 IsPhaseChangeEnabled();
    virtual s64 IsSpecialActionEnabled();
    virtual s64 GetKindNone();
    virtual s64 GetIndexNone();
    virtual s64 AddEnemyFlag(s64 a0, btlBossFlagArg *a1, u32 a2);
    virtual s64 OnExitNoop();
    virtual s64 IsAvailable();
    virtual s64 GetInvalidId();
    virtual s64 GetFormationNone();
    virtual s64 GetInvalidCollisionType();
    virtual void OnCleanup();
    virtual s64 GetModeNone();
    virtual s64 IsVisible();
    virtual s64 IsEnabledAlways();
    virtual s64 PlayInfoSupportCommand(btl::Package *a0, gfw::SmartPointer<btl::Action> a1);
    virtual s64 GetUnitNone();
    virtual s64 OnUpdateNoop();
    virtual s64 GetResultNone();
    virtual s64 NoopThis();
    virtual s64 ReturnArg(s64 a0, s64 a1, s64 a2);
    virtual s64 ReturnZero();
    virtual s64 ReturnZeroB();
    virtual s64 ReturnZeroC();
    virtual bool IsFriendly(btlBossEnemyArg *a0);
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
    virtual void StartCutscene(btlBossCutsceneArg *pArg);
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
SIZE_ASSERT(btlBossController, 56);
OFFSET_ASSERT(btlBossController, m_unk8, 8);

/// Size 0x30.
struct btlBossEnemyBody_t
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossEnemyNode_t *pNode; ///< 0x28
};
SIZE_ASSERT(btlBossEnemyBody_t, 48);
OFFSET_ASSERT(btlBossEnemyBody_t, pSmartNode, 0);
OFFSET_ASSERT(btlBossEnemyBody_t, unk8, 8);
OFFSET_ASSERT(btlBossEnemyBody_t, pNode, 40);

/// Size 0x20.
typedef struct btlBossEnemyFlagRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossFlagBody_t *pFlagBody; ///< 0x18
} btlBossEnemyFlagRequest;
SIZE_ASSERT(btlBossEnemyFlagRequest, 32);
OFFSET_ASSERT(btlBossEnemyFlagRequest, unk0, 0);
OFFSET_ASSERT(btlBossEnemyFlagRequest, pFlagBody, 24);

/// Size 0x10.
struct btlBossEnemyNode_t
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
};
SIZE_ASSERT(btlBossEnemyNode_t, 16);
OFFSET_ASSERT(btlBossEnemyNode_t, unk0, 0);
OFFSET_ASSERT(btlBossEnemyNode_t, pNext, 8);

/// Size 0x30.
struct btlBossFlagBody_t
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossFlagNode_t *pFlagNode; ///< 0x28
};
SIZE_ASSERT(btlBossFlagBody_t, 48);
OFFSET_ASSERT(btlBossFlagBody_t, pSmartNode, 0);
OFFSET_ASSERT(btlBossFlagBody_t, unk8, 8);
OFFSET_ASSERT(btlBossFlagBody_t, pFlagNode, 40);

/// Size 0x10.
struct btlBossFlagNode_t
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
};
SIZE_ASSERT(btlBossFlagNode_t, 16);
OFFSET_ASSERT(btlBossFlagNode_t, unk0, 0);
OFFSET_ASSERT(btlBossFlagNode_t, pNext, 8);

/// Size 0x20.
typedef struct btlBossFriendlyCheckRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossEnemyBody_t *pEnemyBody; ///< 0x18
} btlBossFriendlyCheckRequest;
SIZE_ASSERT(btlBossFriendlyCheckRequest, 32);
OFFSET_ASSERT(btlBossFriendlyCheckRequest, unk0, 0);
OFFSET_ASSERT(btlBossFriendlyCheckRequest, pEnemyBody, 24);

/// Size 0x78.
struct btlBossHitBody_t
{
    u8 unk0[40]; ///< 0x0
    btlBossHitNode_t *pHitNode; ///< 0x28
    btlSmartPointerNode *pSmartNode; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlBossHitExtra *unk70; ///< 0x70
};
SIZE_ASSERT(btlBossHitBody_t, 120);
OFFSET_ASSERT(btlBossHitBody_t, unk0, 0);
OFFSET_ASSERT(btlBossHitBody_t, pHitNode, 40);
OFFSET_ASSERT(btlBossHitBody_t, pSmartNode, 48);
OFFSET_ASSERT(btlBossHitBody_t, unk38, 56);
OFFSET_ASSERT(btlBossHitBody_t, unk70, 112);

/// Size 0x10.
typedef struct btlBossHitExtra_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossHitExtra;
SIZE_ASSERT(btlBossHitExtra, 16);
OFFSET_ASSERT(btlBossHitExtra, unk0, 0);
OFFSET_ASSERT(btlBossHitExtra, unk8, 8);

/// Size 0x10.
struct btlBossHitNode_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlBossHitNode_t, 16);
OFFSET_ASSERT(btlBossHitNode_t, unk0, 0);
OFFSET_ASSERT(btlBossHitNode_t, unk8, 8);

/// Size 0x20.
typedef struct btlBossHitValueQuery_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossHitBody_t *pBody; ///< 0x18
} btlBossHitValueQuery;
SIZE_ASSERT(btlBossHitValueQuery, 32);
OFFSET_ASSERT(btlBossHitValueQuery, unk0, 0);
OFFSET_ASSERT(btlBossHitValueQuery, pBody, 24);

/// Size 0x20.
typedef struct btlBossMotionActorRef_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossActorBody_t *pBody; ///< 0x18
} btlBossMotionActorRef;
SIZE_ASSERT(btlBossMotionActorRef, 32);
OFFSET_ASSERT(btlBossMotionActorRef, unk0, 0);
OFFSET_ASSERT(btlBossMotionActorRef, pBody, 24);

/// Size 0x2B4.
typedef struct btlBossMotionWaitCtx_tag
{
    u8 unk0[688]; ///< 0x0
    f32 waitTime; ///< 0x2B0
} btlBossMotionWaitCtx;
SIZE_ASSERT(btlBossMotionWaitCtx, 692);
OFFSET_ASSERT(btlBossMotionWaitCtx, unk0, 0);
OFFSET_ASSERT(btlBossMotionWaitCtx, waitTime, 688);

/// Size 0x30.
struct btlBossTargetBody_t
{
    btlSmartPointerNode *pUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossTargetNode_t *pNode; ///< 0x28
};
SIZE_ASSERT(btlBossTargetBody_t, 48);
OFFSET_ASSERT(btlBossTargetBody_t, pUnit, 0);
OFFSET_ASSERT(btlBossTargetBody_t, unk8, 8);
OFFSET_ASSERT(btlBossTargetBody_t, pNode, 40);

/// Size 0x10.
struct btlBossTargetNode_t
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
};
SIZE_ASSERT(btlBossTargetNode_t, 16);
OFFSET_ASSERT(btlBossTargetNode_t, unk0, 0);
OFFSET_ASSERT(btlBossTargetNode_t, pNext, 8);

/// Size 0x20.
typedef struct btlBossTargetableQuery_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossTargetBody_t *pBody; ///< 0x18
} btlBossTargetableQuery;
SIZE_ASSERT(btlBossTargetableQuery, 32);
OFFSET_ASSERT(btlBossTargetableQuery, unk0, 0);
OFFSET_ASSERT(btlBossTargetableQuery, pBody, 24);

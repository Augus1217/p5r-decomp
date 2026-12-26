#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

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
class btlBossController : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~btlBossController();
    virtual void Initialize(btl::Package *pkg);
    virtual void OnReset();
    s64 CheckEnemy(s64 a0, btlBossActionData *a1);
    s64 ActionAIStart(s64 a0, btlBossActionData *pArg);
    s64 ActionAIStartDefault();
    s64 TryTarget(s64 a0, btlAISelectAnchor *a1);
    bool IsTargetable(s64 a0, btlBossTargetBodyArg *a1, u16 a2);
    gfw::Fiber *WaitMotion(btlBossWaitArg *a0, btlBossActorArg *a1, s16 a2);
    f32 GetHitValue(s64 a0, btlBossHitArg *a1, s16 a2);
    void OnLeave();
    void OnEnter();
    s64 AddEnemyFlag(s64 a0, btlBossFlagArg *a1, u32 a2);
    s64 IsPhaseChangeEnabled();
    s64 IsSpecialActionEnabled();
    bool IsFriendly(btlBossEnemyArg *pRequest);
    void OnCleanup();
    void OnResume();
    void OnPause();
    static s64 PlayInfoSupportCommand(btl::Package *a0, gfw::SmartPointer<btl::Action> a1);
    void StartCutscene(btlBossCutsceneArg *pArg);
};
SIZE_ASSERT(btlBossController, 56);
OFFSET_ASSERT(btlBossController, unk30, 48);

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

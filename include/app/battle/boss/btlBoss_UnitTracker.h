#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
class UnitTracker
{
public:
    // layout unknown: no IDB struct
    gfw::SmartPointer<gfw::Effect> AddTrackedUnit1(btlBossActionData *a0, u64 *a1);
    gfw::SmartPointer<gfw::Effect> AddTrackedUnit2(btlBossActionData *a0, u64 *a1);
    gfw::SmartPointer<gfw::Effect> AddTrackedUnit3(btlBossActionData *a0, u64 *a1);
    gfw::SmartPointer<gfw::Effect> AddTrackedUnit4(btlBossActionData *a0, u64 *a1);
    s64 UpdateTrackedPackages(s64 a0, btlBossOrder *a1);
    bool IsCameraAllowed(btlBossEnemyUnit *pEnemyUnit);
    static s64 GetCameraMode();
    s64 CalculateCamera(btl::Package *a0, btl::CameraController *a1, s32 a2, f32 a3);
};
} }

/// Size 0x110.
typedef struct btlActionTargetBody_tag
{
    s64 pVtbl; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[248]; ///< 0x10
    s32 flags; ///< 0x108
    u8 pad_10c[4]; ///< 0x10C
} btlActionTargetBody;
SIZE_ASSERT(btlActionTargetBody, 272);
OFFSET_ASSERT(btlActionTargetBody, pVtbl, 0);
OFFSET_ASSERT(btlActionTargetBody, unk8, 8);
OFFSET_ASSERT(btlActionTargetBody, unk10, 16);
OFFSET_ASSERT(btlActionTargetBody, flags, 264);

/// Size 0x280.
typedef struct btlBossEnemyUnit_tag
{
    u8 unk0[636]; ///< 0x0
    s32 enemyId; ///< 0x27C
} btlBossEnemyUnit;
SIZE_ASSERT(btlBossEnemyUnit, 640);
OFFSET_ASSERT(btlBossEnemyUnit, unk0, 0);
OFFSET_ASSERT(btlBossEnemyUnit, enemyId, 636);

/// Size 0x10.
typedef struct btlBossOrderStateLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossOrderStateLink;
SIZE_ASSERT(btlBossOrderStateLink, 16);
OFFSET_ASSERT(btlBossOrderStateLink, unk0, 0);
OFFSET_ASSERT(btlBossOrderStateLink, pLink, 8);

/// Size 0x10.
typedef struct btlBossOrderUnitLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossOrderUnitLink;
SIZE_ASSERT(btlBossOrderUnitLink, 16);
OFFSET_ASSERT(btlBossOrderUnitLink, unk0, 0);
OFFSET_ASSERT(btlBossOrderUnitLink, pLink, 8);

/// Size 0x80.
typedef struct btlBossOrder_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossOrderUnitLink *pUnitLink; ///< 0x28
    btlActionTargetBody *pTarget; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlBossOrderStateLink *pStateLink; ///< 0x70
    btlBossWaitState *pWaitState; ///< 0x78
} btlBossOrder;
SIZE_ASSERT(btlBossOrder, 128);
OFFSET_ASSERT(btlBossOrder, unk0, 0);
OFFSET_ASSERT(btlBossOrder, pUnitLink, 40);
OFFSET_ASSERT(btlBossOrder, pTarget, 48);
OFFSET_ASSERT(btlBossOrder, unk38, 56);
OFFSET_ASSERT(btlBossOrder, pStateLink, 112);
OFFSET_ASSERT(btlBossOrder, pWaitState, 120);

/// Size 0x580.
typedef struct btlBossWaitStateBody_tag
{
    u8 unk0[24]; ///< 0x0
    s64 handler; ///< 0x18
    s64 unk20; ///< 0x20
    u8 unk28[504]; ///< 0x28
    s64 unk220; ///< 0x220
    s64 unk228; ///< 0x228
    u8 unk230[840]; ///< 0x230
    s64 unk578; ///< 0x578
} btlBossWaitStateBody;
SIZE_ASSERT(btlBossWaitStateBody, 1408);
OFFSET_ASSERT(btlBossWaitStateBody, unk0, 0);
OFFSET_ASSERT(btlBossWaitStateBody, handler, 24);
OFFSET_ASSERT(btlBossWaitStateBody, unk20, 32);
OFFSET_ASSERT(btlBossWaitStateBody, unk28, 40);
OFFSET_ASSERT(btlBossWaitStateBody, unk220, 544);
OFFSET_ASSERT(btlBossWaitStateBody, unk228, 552);
OFFSET_ASSERT(btlBossWaitStateBody, unk230, 560);
OFFSET_ASSERT(btlBossWaitStateBody, unk578, 1400);

/// Size 0x8.
typedef struct btlBossWaitState_tag
{
    btlBossWaitStateBody *pBody; ///< 0x0
} btlBossWaitState;
SIZE_ASSERT(btlBossWaitState, 8);
OFFSET_ASSERT(btlBossWaitState, pBody, 0);

#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct UnitTracker
{
    // layout unknown: no IDB struct
    void AddTrackedUnit1(btlBossActionData_tag*a0, unsigned long*a1);
    void AddTrackedUnit2(btlBossActionData_tag*a0, unsigned long*a1);
    void AddTrackedUnit3(btlBossActionData_tag*a0, unsigned long*a1);
    void AddTrackedUnit4(btlBossActionData_tag*a0, unsigned long*a1);
    s64 UpdateTrackedPackages(long a0, btlBossOrder_tag*a1);
    bool IsCameraAllowed(btlBossEnemyUnit_tag*a0);
    static s64 GetCameraMode();
    s64 CalculateCamera(btl_Package*a0, btl_CameraController*a1, int a2, float a3);
};
} }

struct btlActionTargetBody_tag
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10[248];
    s32 flags;
    u8 pad_10c[4];
};
SIZE_ASSERT(btlActionTargetBody_tag, 272);
OFFSET_ASSERT(btlActionTargetBody_tag, unk0, 0);
OFFSET_ASSERT(btlActionTargetBody_tag, unk8, 8);
OFFSET_ASSERT(btlActionTargetBody_tag, unk10, 16);
OFFSET_ASSERT(btlActionTargetBody_tag, flags, 264);

struct btlBossEnemyUnit_tag
{
    u8 unk0[636];
    s32 enemyId;
};
SIZE_ASSERT(btlBossEnemyUnit_tag, 640);
OFFSET_ASSERT(btlBossEnemyUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossEnemyUnit_tag, enemyId, 636);

struct btlBossOrderStateLink_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlBossOrderStateLink_tag, 16);
OFFSET_ASSERT(btlBossOrderStateLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossOrderStateLink_tag, pLink, 8);

struct btlBossOrderUnitLink_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlBossOrderUnitLink_tag, 16);
OFFSET_ASSERT(btlBossOrderUnitLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossOrderUnitLink_tag, pLink, 8);

struct btlBossOrder_tag
{
    u8 unk0[40];
    btlBossOrderUnitLink_tag *pUnitLink;
    btlActionTargetBody_tag *pTarget;
    u8 unk38[56];
    btlBossOrderStateLink_tag *pStateLink;
    btlBossWaitState_tag *pWaitState;
};
SIZE_ASSERT(btlBossOrder_tag, 128);
OFFSET_ASSERT(btlBossOrder_tag, unk0, 0);
OFFSET_ASSERT(btlBossOrder_tag, pUnitLink, 40);
OFFSET_ASSERT(btlBossOrder_tag, pTarget, 48);
OFFSET_ASSERT(btlBossOrder_tag, unk38, 56);
OFFSET_ASSERT(btlBossOrder_tag, pStateLink, 112);
OFFSET_ASSERT(btlBossOrder_tag, pWaitState, 120);

struct btlBossWaitStateBody_tag
{
    u8 unk0[24];
    s64 handler;
    s64 unk20;
    u8 unk28[504];
    s64 unk220;
    s64 unk228;
    u8 unk230[840];
    s64 unk578;
};
SIZE_ASSERT(btlBossWaitStateBody_tag, 1408);
OFFSET_ASSERT(btlBossWaitStateBody_tag, unk0, 0);
OFFSET_ASSERT(btlBossWaitStateBody_tag, handler, 24);
OFFSET_ASSERT(btlBossWaitStateBody_tag, unk20, 32);
OFFSET_ASSERT(btlBossWaitStateBody_tag, unk28, 40);
OFFSET_ASSERT(btlBossWaitStateBody_tag, unk220, 544);
OFFSET_ASSERT(btlBossWaitStateBody_tag, unk228, 552);
OFFSET_ASSERT(btlBossWaitStateBody_tag, unk230, 560);
OFFSET_ASSERT(btlBossWaitStateBody_tag, unk578, 1400);

struct btlBossWaitState_tag
{
    btlBossWaitStateBody_tag *pBody;
};
SIZE_ASSERT(btlBossWaitState_tag, 8);
OFFSET_ASSERT(btlBossWaitState_tag, pBody, 0);

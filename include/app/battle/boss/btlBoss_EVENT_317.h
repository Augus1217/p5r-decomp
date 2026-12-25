#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace boss { 
/// Size 0x38.
class EVENT_317 : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~EVENT_317();
    virtual void Initialize(btl::Package *pkg);
    virtual bool IsChangeSkillExtensionAnimation(btl::Package *pkg, void *spAction, u16 skillId);
    virtual s64 Setup(s64 a0, btlBossInvisibleRequest *a1, u32 a2);
    virtual void PhaseBeginning(btl::Package *a0);
    void ActionPrepare(s64 a0, btlBossActionPrepare *a1);
    s64 ActionAIStart(btlBossPackageCamera *a0, btl::CameraController *a1);
    s64 ActionFinish(btl::Package *pkg, btlBossOrder *a1);
    bool ActionReinforcement(s64 a0, btlBossActionData *a1);
    void ActionEndTurn(btl::Package *a0);
    bool IsOwnEnemy(btl::Package *pkg);
    void CreateCutscene(btlBossPackageActions *pkg);
};
} }
SIZE_ASSERT(btl::boss::EVENT_317, 56);
OFFSET_ASSERT(btl::boss::EVENT_317, unk30, 48);

/// Size 0x10.
typedef struct btlBossActionPrepareData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossActionPrepareData;
SIZE_ASSERT(btlBossActionPrepareData, 16);
OFFSET_ASSERT(btlBossActionPrepareData, unk0, 0);
OFFSET_ASSERT(btlBossActionPrepareData, unk8, 8);

/// Size 0x1D8.
typedef struct btlBossActionPrepare_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossActionUnitLink *pUnitLink; ///< 0x28
    btlBossActionPrepareData *pPrepareData; ///< 0x30
    u8 unk38[414]; ///< 0x38
    s16 stage; ///< 0x1D6
} btlBossActionPrepare;
SIZE_ASSERT(btlBossActionPrepare, 472);
OFFSET_ASSERT(btlBossActionPrepare, unk0, 0);
OFFSET_ASSERT(btlBossActionPrepare, pUnitLink, 40);
OFFSET_ASSERT(btlBossActionPrepare, pPrepareData, 48);
OFFSET_ASSERT(btlBossActionPrepare, unk38, 56);
OFFSET_ASSERT(btlBossActionPrepare, stage, 470);

/// Size 0x10.
typedef struct btlBossActionUnitLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossActionUnitLink;
SIZE_ASSERT(btlBossActionUnitLink, 16);
OFFSET_ASSERT(btlBossActionUnitLink, unk0, 0);
OFFSET_ASSERT(btlBossActionUnitLink, pNext, 8);

/// Size 0x10.
typedef struct btlBossCameraLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossCameraLink_t;
SIZE_ASSERT(btlBossCameraLink_t, 16);
OFFSET_ASSERT(btlBossCameraLink_t, unk0, 0);
OFFSET_ASSERT(btlBossCameraLink_t, unk8, 8);

/// Size 0x28.
class btlBossEventPointer
{
public:
    s64 m_PointerVftable; ///< 0x8
    s64 m_pPointerPrev; ///< 0x10
    btlBossEventPointerNext *m_pPointerNext; ///< 0x18
    s64 m_pPointerTarget; ///< 0x20

    virtual ~btlBossEventPointer();
};
SIZE_ASSERT(btlBossEventPointer, 40);
OFFSET_ASSERT(btlBossEventPointer, m_PointerVftable, 8);
OFFSET_ASSERT(btlBossEventPointer, m_pPointerPrev, 16);
OFFSET_ASSERT(btlBossEventPointer, m_pPointerNext, 24);
OFFSET_ASSERT(btlBossEventPointer, m_pPointerTarget, 32);

/// Size 0x10.
typedef struct btlBossEventPointerNext_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
} btlBossEventPointerNext;
SIZE_ASSERT(btlBossEventPointerNext, 16);
OFFSET_ASSERT(btlBossEventPointerNext, unk0, 0);
OFFSET_ASSERT(btlBossEventPointerNext, pData, 8);

/// Size 0x10.
typedef struct btlBossInvisibleActorLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossInvisibleActorLink;
SIZE_ASSERT(btlBossInvisibleActorLink, 16);
OFFSET_ASSERT(btlBossInvisibleActorLink, unk0, 0);
OFFSET_ASSERT(btlBossInvisibleActorLink, pNext, 8);

/// Size 0x30.
typedef struct btlBossInvisibleActor_tag
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossInvisibleActorLink *pLink; ///< 0x28
} btlBossInvisibleActor;
SIZE_ASSERT(btlBossInvisibleActor, 48);
OFFSET_ASSERT(btlBossInvisibleActor, pSmartNode, 0);
OFFSET_ASSERT(btlBossInvisibleActor, unk8, 8);
OFFSET_ASSERT(btlBossInvisibleActor, pLink, 40);

/// Size 0x20.
typedef struct btlBossInvisibleRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossInvisibleActor *pActor; ///< 0x18
} btlBossInvisibleRequest;
SIZE_ASSERT(btlBossInvisibleRequest, 32);
OFFSET_ASSERT(btlBossInvisibleRequest, unk0, 0);
OFFSET_ASSERT(btlBossInvisibleRequest, pActor, 24);

/// Size 0x138.
typedef struct btlBossPackageActions_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossActionListNode *pActionList; ///< 0x130
} btlBossPackageActions;
SIZE_ASSERT(btlBossPackageActions, 312);
OFFSET_ASSERT(btlBossPackageActions, unk0, 0);
OFFSET_ASSERT(btlBossPackageActions, pActionList, 304);

/// Size 0x10.
typedef struct btlBossPackageCameraLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPackageCameraLink;
SIZE_ASSERT(btlBossPackageCameraLink, 16);
OFFSET_ASSERT(btlBossPackageCameraLink, unk0, 0);
OFFSET_ASSERT(btlBossPackageCameraLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossPackageCameraState_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossPackageCameraLink *unk20; ///< 0x20
} btlBossPackageCameraState;
SIZE_ASSERT(btlBossPackageCameraState, 40);
OFFSET_ASSERT(btlBossPackageCameraState, unk0, 0);
OFFSET_ASSERT(btlBossPackageCameraState, unk20, 32);

/// Size 0x448.
typedef struct btlBossPackageCamera_tag
{
    u8 unk0[216]; ///< 0x0
    btlBossTargetLink *pTargetLink; ///< 0xD8
    btlBossUnitLink *pUnitLink; ///< 0xE0
    u8 unke8[104]; ///< 0xE8
    btlBossPackageCameraState *pCameraState; ///< 0x150
    u8 unk158[340]; ///< 0x158
    f32 delta; ///< 0x2AC
    u8 unk2b0[8]; ///< 0x2B0
    s32 active; ///< 0x2B8
    u8 unk2bc[380]; ///< 0x2BC
    btlBossCameraLink_t *pCameraLink; ///< 0x438
    s64 pControllerState; ///< 0x440
} btlBossPackageCamera;
SIZE_ASSERT(btlBossPackageCamera, 1096);
OFFSET_ASSERT(btlBossPackageCamera, unk0, 0);
OFFSET_ASSERT(btlBossPackageCamera, pTargetLink, 216);
OFFSET_ASSERT(btlBossPackageCamera, pUnitLink, 224);
OFFSET_ASSERT(btlBossPackageCamera, unke8, 232);
OFFSET_ASSERT(btlBossPackageCamera, pCameraState, 336);
OFFSET_ASSERT(btlBossPackageCamera, unk158, 344);
OFFSET_ASSERT(btlBossPackageCamera, delta, 684);
OFFSET_ASSERT(btlBossPackageCamera, unk2b0, 688);
OFFSET_ASSERT(btlBossPackageCamera, active, 696);
OFFSET_ASSERT(btlBossPackageCamera, unk2bc, 700);
OFFSET_ASSERT(btlBossPackageCamera, pCameraLink, 1080);
OFFSET_ASSERT(btlBossPackageCamera, pControllerState, 1088);

/// Size 0x10.
typedef struct btlBossTargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossTargetLink;
SIZE_ASSERT(btlBossTargetLink, 16);
OFFSET_ASSERT(btlBossTargetLink, unk0, 0);
OFFSET_ASSERT(btlBossTargetLink, pNext, 8);

/// Size 0x10.
typedef struct btlBossTargetUnitLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTargetUnitLink;
SIZE_ASSERT(btlBossTargetUnitLink, 16);
OFFSET_ASSERT(btlBossTargetUnitLink, unk0, 0);
OFFSET_ASSERT(btlBossTargetUnitLink, unk8, 8);

/// Size 0x228.
typedef struct btlBossUnitLink_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s32 state; ///< 0x30
    u8 unk34[124]; ///< 0x34
    btlBossTargetUnitLink *pTargetLink; ///< 0xB0
    btl::CameraController *pCamera; ///< 0xB8
    u8 unkc0[352]; ///< 0xC0
    s32 timer; ///< 0x220
    u8 pad_224[4]; ///< 0x224
} btlBossUnitLink;
SIZE_ASSERT(btlBossUnitLink, 552);
OFFSET_ASSERT(btlBossUnitLink, pVtbl, 0);
OFFSET_ASSERT(btlBossUnitLink, unk8, 8);
OFFSET_ASSERT(btlBossUnitLink, state, 48);
OFFSET_ASSERT(btlBossUnitLink, unk34, 52);
OFFSET_ASSERT(btlBossUnitLink, pTargetLink, 176);
OFFSET_ASSERT(btlBossUnitLink, pCamera, 184);
OFFSET_ASSERT(btlBossUnitLink, unkc0, 192);
OFFSET_ASSERT(btlBossUnitLink, timer, 544);

extern "C" {
extern const char *btlBossEvent317VtableRef HIDDEN;
}

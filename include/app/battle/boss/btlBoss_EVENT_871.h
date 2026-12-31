#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace boss { 
class EVENT_871
{
public:
    // layout unknown: no IDB struct
    static s64 ActionEndInterrupt();
    static s64 ActionPrepare();
    s64 PhaseBeginning();
    void Update(btl::Package *a0, f32 a1);
    bool IsSpecialAttacker(btlBossAttackerArg *a0);
    bool IsSpecialTarget(btlBossTargetArg *a0);
    gfw::SmartPointer<btl::event::Cutscene> CreateCutscene(btlBossCutsceneRequest *pRequest);
    static s64 GetEnemyId();
    bool IsFinalStage(btlBossStageArg *pStageArg);
    s64 IsRecoveryDown(btlBossRecoveryEventInfo *a0, btlBossRecoveryActionRequest *a1);
    s64 IsActionAllowed(s64 a0, btlBossSkillCheckActionCtx *a1);
    s64 PlayScriptEffect(btl::Package *a0, btlBossScriptEffectParams *a1);
    static s64 IsBossBattle();
    s64 ActionReinforcement();
    s64 IsExtensionCheckHoldUp();
    static s64 IsLookingTargetOnCommandview();
    static s64 IsPlayerAssistAllowed();
    static s64 IsAutoTargetAllowed();
    static s64 IsCutinAllowed();
};
} }

/// Size 0x30.
typedef struct btlBossAttackerActionData_tag
{
    btlSmartPointerNode *pUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossAttackerActionLink *pLink; ///< 0x28
} btlBossAttackerActionData;
SIZE_ASSERT(btlBossAttackerActionData, 48);
OFFSET_ASSERT(btlBossAttackerActionData, pUnit, 0);
OFFSET_ASSERT(btlBossAttackerActionData, unk8, 8);
OFFSET_ASSERT(btlBossAttackerActionData, pLink, 40);

/// Size 0x10.
typedef struct btlBossAttackerActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossAttackerActionLink;
SIZE_ASSERT(btlBossAttackerActionLink, 16);
OFFSET_ASSERT(btlBossAttackerActionLink, unk0, 0);
OFFSET_ASSERT(btlBossAttackerActionLink, unk8, 8);

/// Size 0x20.
typedef struct btlBossAttackerHolder_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossAttackerActionData *pData; ///< 0x18
} btlBossAttackerHolder;
SIZE_ASSERT(btlBossAttackerHolder, 32);
OFFSET_ASSERT(btlBossAttackerHolder, unk0, 0);
OFFSET_ASSERT(btlBossAttackerHolder, pData, 24);

/// Size 0x30.
typedef struct btlBossRecoveryActionData_tag
{
    btlSmartPointerNode *pNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossRecoveryActionLink *pLink; ///< 0x28
} btlBossRecoveryActionData;
SIZE_ASSERT(btlBossRecoveryActionData, 48);
OFFSET_ASSERT(btlBossRecoveryActionData, pNode, 0);
OFFSET_ASSERT(btlBossRecoveryActionData, unk8, 8);
OFFSET_ASSERT(btlBossRecoveryActionData, pLink, 40);

/// Size 0x10.
typedef struct btlBossRecoveryActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossRecoveryActionLink;
SIZE_ASSERT(btlBossRecoveryActionLink, 16);
OFFSET_ASSERT(btlBossRecoveryActionLink, unk0, 0);
OFFSET_ASSERT(btlBossRecoveryActionLink, pNext, 8);

/// Size 0x20.
typedef struct btlBossRecoveryActionRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossRecoveryActionData *pActionData; ///< 0x18
} btlBossRecoveryActionRequest;
SIZE_ASSERT(btlBossRecoveryActionRequest, 32);
OFFSET_ASSERT(btlBossRecoveryActionRequest, unk0, 0);
OFFSET_ASSERT(btlBossRecoveryActionRequest, pActionData, 24);

/// Size 0x280.
typedef struct btlBossRecoveryEventInfo_tag
{
    u8 unk0[636]; ///< 0x0
    s32 packageId; ///< 0x27C
} btlBossRecoveryEventInfo;
SIZE_ASSERT(btlBossRecoveryEventInfo, 640);
OFFSET_ASSERT(btlBossRecoveryEventInfo, unk0, 0);
OFFSET_ASSERT(btlBossRecoveryEventInfo, packageId, 636);

/// Size 0x20.
typedef struct btlBossScriptEffectParams_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossScriptEffectState *pState; ///< 0x18
} btlBossScriptEffectParams;
SIZE_ASSERT(btlBossScriptEffectParams, 32);
OFFSET_ASSERT(btlBossScriptEffectParams, unk0, 0);
OFFSET_ASSERT(btlBossScriptEffectParams, pState, 24);

/// Size 0x12.
typedef struct btlBossScriptEffectState_tag
{
    u8 unk0[16]; ///< 0x0
    s16 flags; ///< 0x10
} btlBossScriptEffectState;
SIZE_ASSERT(btlBossScriptEffectState, 18);
OFFSET_ASSERT(btlBossScriptEffectState, unk0, 0);
OFFSET_ASSERT(btlBossScriptEffectState, flags, 16);

/// Size 0x20.
typedef struct btlBossSkillCheckActionCtx_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossSkillCheckActionData *pActionData; ///< 0x18
} btlBossSkillCheckActionCtx;
SIZE_ASSERT(btlBossSkillCheckActionCtx, 32);
OFFSET_ASSERT(btlBossSkillCheckActionCtx, unk0, 0);
OFFSET_ASSERT(btlBossSkillCheckActionCtx, pActionData, 24);

/// Size 0x58.
typedef struct btlBossSkillCheckActionData_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossSkillCheckActionLink *pLink; ///< 0x28
    btlGimmickCheckTarget *pTarget; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlBossSkillCheckParam *unk50; ///< 0x50
} btlBossSkillCheckActionData;
SIZE_ASSERT(btlBossSkillCheckActionData, 88);
OFFSET_ASSERT(btlBossSkillCheckActionData, unk0, 0);
OFFSET_ASSERT(btlBossSkillCheckActionData, pLink, 40);
OFFSET_ASSERT(btlBossSkillCheckActionData, pTarget, 48);
OFFSET_ASSERT(btlBossSkillCheckActionData, unk38, 56);
OFFSET_ASSERT(btlBossSkillCheckActionData, unk50, 80);

/// Size 0x10.
typedef struct btlBossSkillCheckActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSkillCheckActionLink;
SIZE_ASSERT(btlBossSkillCheckActionLink, 16);
OFFSET_ASSERT(btlBossSkillCheckActionLink, unk0, 0);
OFFSET_ASSERT(btlBossSkillCheckActionLink, unk8, 8);

/// Size 0x10.
typedef struct btlBossSkillCheckParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSkillCheckParam;
SIZE_ASSERT(btlBossSkillCheckParam, 16);
OFFSET_ASSERT(btlBossSkillCheckParam, unk0, 0);
OFFSET_ASSERT(btlBossSkillCheckParam, unk8, 8);

/// Size 0x280.
typedef struct btlBossStageUnit_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
} btlBossStageUnit;
SIZE_ASSERT(btlBossStageUnit, 640);
OFFSET_ASSERT(btlBossStageUnit, unk0, 0);
OFFSET_ASSERT(btlBossStageUnit, encountId, 636);

/// Size 0x30.
typedef struct btlBossTargetActionData_tag
{
    btlSmartPointerNode *pUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossTargetActionLink *pLink; ///< 0x28
} btlBossTargetActionData;
SIZE_ASSERT(btlBossTargetActionData, 48);
OFFSET_ASSERT(btlBossTargetActionData, pUnit, 0);
OFFSET_ASSERT(btlBossTargetActionData, unk8, 8);
OFFSET_ASSERT(btlBossTargetActionData, pLink, 40);

/// Size 0x10.
typedef struct btlBossTargetActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTargetActionLink;
SIZE_ASSERT(btlBossTargetActionLink, 16);
OFFSET_ASSERT(btlBossTargetActionLink, unk0, 0);
OFFSET_ASSERT(btlBossTargetActionLink, unk8, 8);

/// Size 0x20.
typedef struct btlBossTargetHolder_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossTargetActionData *pData; ///< 0x18
} btlBossTargetHolder;
SIZE_ASSERT(btlBossTargetHolder, 32);
OFFSET_ASSERT(btlBossTargetHolder, unk0, 0);
OFFSET_ASSERT(btlBossTargetHolder, pData, 24);

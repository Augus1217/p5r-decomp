#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
struct EVENT_871
{
    // layout unknown: no IDB struct
    static s64 ActionEndInterrupt();
    static s64 ActionPrepare();
    s64 PhaseBeginning();
    void Update(btl_Package*a0, float a1);
    bool IsSpecialAttacker(btlBossAttackerArg_tag*a0);
    bool IsSpecialTarget(btlBossTargetArg_tag*a0);
    void CreateCutscene(btlBossCutsceneRequest_tag*a0);
    static s64 GetEnemyId();
    bool IsFinalStage(btlBossStageArg_tag*a0);
    s64 IsRecoveryDown(btlBossRecoveryEventInfo_tag*a0, btlBossRecoveryActionRequest_tag*a1);
    s64 IsActionAllowed(long a0, btlBossSkillCheckActionCtx_tag*a1);
    s64 PlayScriptEffect(btl_Package*a0, btlBossScriptEffectParams_tag*a1);
    static s64 IsBossBattle();
    s64 ActionReinforcement();
    s64 IsExtensionCheckHoldUp();
    static s64 IsLookingTargetOnCommandview();
    static s64 IsPlayerAssistAllowed();
    static s64 IsAutoTargetAllowed();
    static s64 IsCutinAllowed();
};
} }

struct btlBossAttackerActionData_tag
{
    u8 unk0[40];
    btlBossAttackerActionLink_tag *pLink;
};
SIZE_ASSERT(btlBossAttackerActionData_tag, 48);
OFFSET_ASSERT(btlBossAttackerActionData_tag, unk0, 0);
OFFSET_ASSERT(btlBossAttackerActionData_tag, pLink, 40);

struct btlBossAttackerActionLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossAttackerActionLink_tag, 16);
OFFSET_ASSERT(btlBossAttackerActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossAttackerActionLink_tag, unk8, 8);

struct btlBossAttackerHolder_tag
{
    u8 unk0[24];
    btlBossAttackerActionData_tag *pData;
};
SIZE_ASSERT(btlBossAttackerHolder_tag, 32);
OFFSET_ASSERT(btlBossAttackerHolder_tag, unk0, 0);
OFFSET_ASSERT(btlBossAttackerHolder_tag, pData, 24);

struct btlBossRecoveryActionData_tag
{
    u8 unk0[40];
    btlBossRecoveryActionLink_tag *pLink;
};
SIZE_ASSERT(btlBossRecoveryActionData_tag, 48);
OFFSET_ASSERT(btlBossRecoveryActionData_tag, unk0, 0);
OFFSET_ASSERT(btlBossRecoveryActionData_tag, pLink, 40);

struct btlBossRecoveryActionLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossRecoveryActionLink_tag, 16);
OFFSET_ASSERT(btlBossRecoveryActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossRecoveryActionLink_tag, pNext, 8);

struct btlBossRecoveryActionRequest_tag
{
    u8 unk0[24];
    btlBossRecoveryActionData_tag *pActionData;
};
SIZE_ASSERT(btlBossRecoveryActionRequest_tag, 32);
OFFSET_ASSERT(btlBossRecoveryActionRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossRecoveryActionRequest_tag, pActionData, 24);

struct btlBossRecoveryEventInfo_tag
{
    u8 unk0[636];
    s32 packageId;
};
SIZE_ASSERT(btlBossRecoveryEventInfo_tag, 640);
OFFSET_ASSERT(btlBossRecoveryEventInfo_tag, unk0, 0);
OFFSET_ASSERT(btlBossRecoveryEventInfo_tag, packageId, 636);

struct btlBossScriptEffectParams_tag
{
    u8 unk0[24];
    btlBossScriptEffectState_tag *pState;
};
SIZE_ASSERT(btlBossScriptEffectParams_tag, 32);
OFFSET_ASSERT(btlBossScriptEffectParams_tag, unk0, 0);
OFFSET_ASSERT(btlBossScriptEffectParams_tag, pState, 24);

struct btlBossScriptEffectState_tag
{
    u8 unk0[16];
    s16 flags;
};
SIZE_ASSERT(btlBossScriptEffectState_tag, 18);
OFFSET_ASSERT(btlBossScriptEffectState_tag, unk0, 0);
OFFSET_ASSERT(btlBossScriptEffectState_tag, flags, 16);

struct btlBossSkillCheckActionCtx_tag
{
    u8 unk0[24];
    btlBossSkillCheckActionData_tag *pActionData;
};
SIZE_ASSERT(btlBossSkillCheckActionCtx_tag, 32);
OFFSET_ASSERT(btlBossSkillCheckActionCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossSkillCheckActionCtx_tag, pActionData, 24);

struct btlBossSkillCheckActionData_tag
{
    u8 unk0[40];
    btlBossSkillCheckActionLink_tag *pLink;
    u8 unk30[32];
    btlBossSkillCheckParam_tag *unk50;
};
SIZE_ASSERT(btlBossSkillCheckActionData_tag, 88);
OFFSET_ASSERT(btlBossSkillCheckActionData_tag, unk0, 0);
OFFSET_ASSERT(btlBossSkillCheckActionData_tag, pLink, 40);
OFFSET_ASSERT(btlBossSkillCheckActionData_tag, unk30, 48);
OFFSET_ASSERT(btlBossSkillCheckActionData_tag, unk50, 80);

struct btlBossSkillCheckActionLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossSkillCheckActionLink_tag, 16);
OFFSET_ASSERT(btlBossSkillCheckActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossSkillCheckActionLink_tag, unk8, 8);

struct btlBossSkillCheckParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossSkillCheckParam_tag, 16);
OFFSET_ASSERT(btlBossSkillCheckParam_tag, unk0, 0);
OFFSET_ASSERT(btlBossSkillCheckParam_tag, unk8, 8);

struct btlBossStageUnit_tag
{
    u8 unk0[636];
    s32 encountId;
};
SIZE_ASSERT(btlBossStageUnit_tag, 640);
OFFSET_ASSERT(btlBossStageUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossStageUnit_tag, encountId, 636);

struct btlBossTargetActionData_tag
{
    u8 unk0[40];
    btlBossTargetActionLink_tag *pLink;
};
SIZE_ASSERT(btlBossTargetActionData_tag, 48);
OFFSET_ASSERT(btlBossTargetActionData_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetActionData_tag, pLink, 40);

struct btlBossTargetActionLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTargetActionLink_tag, 16);
OFFSET_ASSERT(btlBossTargetActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetActionLink_tag, unk8, 8);

struct btlBossTargetHolder_tag
{
    u8 unk0[24];
    btlBossTargetActionData_tag *pData;
};
SIZE_ASSERT(btlBossTargetHolder_tag, 32);
OFFSET_ASSERT(btlBossTargetHolder_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetHolder_tag, pData, 24);

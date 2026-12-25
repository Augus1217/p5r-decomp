#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x38.
class btlBossRulePhase : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~btlBossRulePhase();
    virtual void Initialize(btl::Package *pkg);
    virtual void CreateFormationFilename(btl::Package *pkg);
    void SetUnitFlag(btlBossRulePhaseSetCtx *a0);
    s64 IsDisabled();
    s64 ClearUnitFlag(btlBossRulePhaseClearCtx *a0, btlBossActionData *a1);
    s64 IsRunnable();
};
SIZE_ASSERT(btlBossRulePhase, 56);
OFFSET_ASSERT(btlBossRulePhase, unk30, 48);

/// Size 0x138.
typedef struct btlBossRulePhaseClearCtx_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pUnitList; ///< 0x130
} btlBossRulePhaseClearCtx;
SIZE_ASSERT(btlBossRulePhaseClearCtx, 312);
OFFSET_ASSERT(btlBossRulePhaseClearCtx, unk0, 0);
OFFSET_ASSERT(btlBossRulePhaseClearCtx, pUnitList, 304);

/// Size 0x138.
typedef struct btlBossRulePhaseSetCtx_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossRulePhaseSetState *pUnitList; ///< 0x130
} btlBossRulePhaseSetCtx;
SIZE_ASSERT(btlBossRulePhaseSetCtx, 312);
OFFSET_ASSERT(btlBossRulePhaseSetCtx, unk0, 0);
OFFSET_ASSERT(btlBossRulePhaseSetCtx, pUnitList, 304);

/// Size 0x10.
typedef struct btlBossRulePhaseSetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossRulePhaseSetLink;
SIZE_ASSERT(btlBossRulePhaseSetLink, 16);
OFFSET_ASSERT(btlBossRulePhaseSetLink, unk0, 0);
OFFSET_ASSERT(btlBossRulePhaseSetLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossRulePhaseSetState_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossRulePhaseSetLink *unk20; ///< 0x20
} btlBossRulePhaseSetState;
SIZE_ASSERT(btlBossRulePhaseSetState, 40);
OFFSET_ASSERT(btlBossRulePhaseSetState, unk0, 0);
OFFSET_ASSERT(btlBossRulePhaseSetState, unk20, 32);

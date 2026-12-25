#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x38.
class btlBossRule : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~btlBossRule();
    void SetUnitFlag(btlBossRuleSetCtx *a0);
    s64 IsDisabled();
    s64 IsEnabled();
    void ClearUnitFlag(btlBossRuleClearCtx *a0, btlBossActionData *a1);
    s64 IsRunnable();
};
SIZE_ASSERT(btlBossRule, 56);
OFFSET_ASSERT(btlBossRule, unk30, 48);

/// Size 0x138.
typedef struct btlBossRuleClearCtx_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pUnitList; ///< 0x130
} btlBossRuleClearCtx;
SIZE_ASSERT(btlBossRuleClearCtx, 312);
OFFSET_ASSERT(btlBossRuleClearCtx, unk0, 0);
OFFSET_ASSERT(btlBossRuleClearCtx, pUnitList, 304);

/// Size 0x10.
typedef struct btlBossRuleSetCtxLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossRuleSetCtxLink;
SIZE_ASSERT(btlBossRuleSetCtxLink, 16);
OFFSET_ASSERT(btlBossRuleSetCtxLink, unk0, 0);
OFFSET_ASSERT(btlBossRuleSetCtxLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossRuleSetCtxState_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossRuleSetCtxLink *unk20; ///< 0x20
} btlBossRuleSetCtxState;
SIZE_ASSERT(btlBossRuleSetCtxState, 40);
OFFSET_ASSERT(btlBossRuleSetCtxState, unk0, 0);
OFFSET_ASSERT(btlBossRuleSetCtxState, unk20, 32);

/// Size 0x158.
typedef struct btlBossRuleSetCtx_tag
{
    u8 unk0[336]; ///< 0x0
    btlBossRuleSetCtxState *pUnitList; ///< 0x150
} btlBossRuleSetCtx;
SIZE_ASSERT(btlBossRuleSetCtx, 344);
OFFSET_ASSERT(btlBossRuleSetCtx, unk0, 0);
OFFSET_ASSERT(btlBossRuleSetCtx, pUnitList, 336);

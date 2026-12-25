#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x38.
class btlBossRuleFormation : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~btlBossRuleFormation();
    virtual void Initialize(btl::Package *pkg);
    virtual void CreateFormationFilename(btl::Package *pkg);
    void SetUnitFlag(btlBossRuleFormationSetCtx *a0);
    s64 IsDisabled();
    s64 IsEnabled();
    void ClearUnitFlag(btlBossRuleFormationClearCtx *a0, btlBossActionData *a1);
    s64 IsRunnable();
};
SIZE_ASSERT(btlBossRuleFormation, 56);
OFFSET_ASSERT(btlBossRuleFormation, unk30, 48);

/// Size 0x138.
typedef struct btlBossRuleFormationClearCtx_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pUnitList; ///< 0x130
} btlBossRuleFormationClearCtx;
SIZE_ASSERT(btlBossRuleFormationClearCtx, 312);
OFFSET_ASSERT(btlBossRuleFormationClearCtx, unk0, 0);
OFFSET_ASSERT(btlBossRuleFormationClearCtx, pUnitList, 304);

/// Size 0x138.
typedef struct btlBossRuleFormationSetCtx_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossRuleFormationSetState *pUnitList; ///< 0x130
} btlBossRuleFormationSetCtx;
SIZE_ASSERT(btlBossRuleFormationSetCtx, 312);
OFFSET_ASSERT(btlBossRuleFormationSetCtx, unk0, 0);
OFFSET_ASSERT(btlBossRuleFormationSetCtx, pUnitList, 304);

/// Size 0x10.
typedef struct btlBossRuleFormationSetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossRuleFormationSetLink;
SIZE_ASSERT(btlBossRuleFormationSetLink, 16);
OFFSET_ASSERT(btlBossRuleFormationSetLink, unk0, 0);
OFFSET_ASSERT(btlBossRuleFormationSetLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossRuleFormationSetState_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossRuleFormationSetLink *unk20; ///< 0x20
} btlBossRuleFormationSetState;
SIZE_ASSERT(btlBossRuleFormationSetState, 40);
OFFSET_ASSERT(btlBossRuleFormationSetState, unk0, 0);
OFFSET_ASSERT(btlBossRuleFormationSetState, unk20, 32);

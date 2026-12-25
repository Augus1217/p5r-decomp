#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x10.
typedef struct btlBossActionLink033a_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossActionLink033a;
SIZE_ASSERT(btlBossActionLink033a, 16);
OFFSET_ASSERT(btlBossActionLink033a, unk0, 0);
OFFSET_ASSERT(btlBossActionLink033a, unk8, 8);

/// Size 0x28.
typedef struct btlBossActionNode033a_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossActionLink033a *pActionLink; ///< 0x20
} btlBossActionNode033a;
SIZE_ASSERT(btlBossActionNode033a, 40);
OFFSET_ASSERT(btlBossActionNode033a, pNext, 0);
OFFSET_ASSERT(btlBossActionNode033a, pActionLink, 32);

/// Size 0x38.
class btlBossCutscene033a : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~btlBossCutscene033a();
    virtual void Initialize(btl::Package *pkg);
    virtual s64 IsPlayable();
    s64 PrepareTarget(s64 a0, btlBossActionData *a1);
    s64 OpenAnalyzeAttribute();
    virtual s32 IsFinished();
    virtual void OnReset();
    void CreateCutscene(btlBossCutscene033aArg *a0);
    s64 CanSkip();
};
SIZE_ASSERT(btlBossCutscene033a, 56);
OFFSET_ASSERT(btlBossCutscene033a, unk30, 48);

/// Size 0x138.
typedef struct btlBossCutscene033aActions_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossActionNode033a *pActionList; ///< 0x130
} btlBossCutscene033aActions;
SIZE_ASSERT(btlBossCutscene033aActions, 312);
OFFSET_ASSERT(btlBossCutscene033aActions, unk0, 0);
OFFSET_ASSERT(btlBossCutscene033aActions, pActionList, 304);

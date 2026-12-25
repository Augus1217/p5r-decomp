#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x10.
typedef struct btlBossActionLink029d_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossActionLink029d;
SIZE_ASSERT(btlBossActionLink029d, 16);
OFFSET_ASSERT(btlBossActionLink029d, unk0, 0);
OFFSET_ASSERT(btlBossActionLink029d, unk8, 8);

/// Size 0x28.
typedef struct btlBossActionNode029d_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossActionLink029d *pActionLink; ///< 0x20
} btlBossActionNode029d;
SIZE_ASSERT(btlBossActionNode029d, 40);
OFFSET_ASSERT(btlBossActionNode029d, pNext, 0);
OFFSET_ASSERT(btlBossActionNode029d, pActionLink, 32);

/// Size 0x38.
class btlBossCutscene029d : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~btlBossCutscene029d();
    virtual void Initialize(btl::Package *pkg);
    void PrepareTarget(s64 a0, btlBossActionData *a1);
    s64 CanSkip();
    void OnEvent(btl::Package *a0, btlBossActionData *a1);
    s64 RunEvent();
    void CreateCutscene(btlBossCutscene029dArg *a0);
    s64 IsBoss();
};
SIZE_ASSERT(btlBossCutscene029d, 56);
OFFSET_ASSERT(btlBossCutscene029d, unk30, 48);

/// Size 0x138.
typedef struct btlBossCutscene029dActions_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossActionNode029d *pActionList; ///< 0x130
} btlBossCutscene029dActions;
SIZE_ASSERT(btlBossCutscene029dActions, 312);
OFFSET_ASSERT(btlBossCutscene029dActions, unk0, 0);
OFFSET_ASSERT(btlBossCutscene029dActions, pActionList, 304);

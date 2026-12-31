#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace boss { 
/// Size 0x38.
class BossBattle : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~BossBattle();
    virtual void Initialize(btl::Package *pkg);
    virtual void OnReset();
    virtual void CreateCutscene(btlBossCutsceneArg *pArg);
    s64 SortOrder(s64 a0, btlBossUnitList *a1);
    s64 ExecuteEventProc(btl::Package *a0, btlBossActionParam *a1);
    void ExecuteDeathProc(btl::Package *a0);
    s64 IsReady();
    s64 GetState();
};
} }
SIZE_ASSERT(btl::boss::BossBattle, 56);
OFFSET_ASSERT(btl::boss::BossBattle, unk30, 48);

/// Size 0x28.
typedef struct btlBossCutsceneEntry_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossCutsceneRefNode *pRefOwner; ///< 0x20
} btlBossCutsceneEntry;
SIZE_ASSERT(btlBossCutsceneEntry, 40);
OFFSET_ASSERT(btlBossCutsceneEntry, pNext, 0);
OFFSET_ASSERT(btlBossCutsceneEntry, unk8, 8);
OFFSET_ASSERT(btlBossCutsceneEntry, pRefOwner, 32);

/// Size 0x10.
typedef struct btlBossCutsceneRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossCutsceneRefNode;
SIZE_ASSERT(btlBossCutsceneRefNode, 16);
OFFSET_ASSERT(btlBossCutsceneRefNode, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneRefNode, unk8, 8);

/// Size 0x138.
typedef struct btlBossCutsceneRequest_tag
{
    u8 unk0[12]; ///< 0x0
    s32 id; ///< 0xC
    u8 unk10[288]; ///< 0x10
    btlBossCutsceneEntry *pActionList; ///< 0x130
} btlBossCutsceneRequest;
SIZE_ASSERT(btlBossCutsceneRequest, 312);
OFFSET_ASSERT(btlBossCutsceneRequest, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneRequest, id, 12);
OFFSET_ASSERT(btlBossCutsceneRequest, unk10, 16);
OFFSET_ASSERT(btlBossCutsceneRequest, pActionList, 304);

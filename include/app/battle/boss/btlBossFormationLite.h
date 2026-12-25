#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x20.
typedef struct btlBossCommandOwnerLite_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCommand; ///< 0x18
} btlBossCommandOwnerLite;
SIZE_ASSERT(btlBossCommandOwnerLite, 32);
OFFSET_ASSERT(btlBossCommandOwnerLite, unk0, 0);
OFFSET_ASSERT(btlBossCommandOwnerLite, pCommand, 24);

/// Size 0x278.
typedef struct btlBossEndOwnerLite_tag
{
    u8 unk0[628]; ///< 0x0
    s32 flags; ///< 0x274
} btlBossEndOwnerLite;
SIZE_ASSERT(btlBossEndOwnerLite, 632);
OFFSET_ASSERT(btlBossEndOwnerLite, unk0, 0);
OFFSET_ASSERT(btlBossEndOwnerLite, flags, 628);

/// Size 0x38.
class btlBossFormationLite : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~btlBossFormationLite();
    virtual void Initialize(btl::Package *pkg);
    virtual void CreateFormationFilename(btl::Package *pkg);
    virtual void OnReset();
    s64 GetType();
    void StartScript();
    s64 EndScript(btlBossEndOwnerLite *a0, btlBossActionData *a1);
    void ApplyCommand(btlBossCommandOwnerLite *a0, s64 a1, btlBossActionContext *a2);
    void SetupActor();
    void SyncState(btlBossSyncOwnerLite *owner);
    s64 GetFlag();
    s64 GetCount();
};
SIZE_ASSERT(btlBossFormationLite, 56);
OFFSET_ASSERT(btlBossFormationLite, unk30, 48);

/// Size 0x28.
typedef struct btlBossSyncDataLite_tag
{
    void *pLink; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossSyncEntryLite *pEntry; ///< 0x20
} btlBossSyncDataLite;
SIZE_ASSERT(btlBossSyncDataLite, 40);
OFFSET_ASSERT(btlBossSyncDataLite, pLink, 0);
OFFSET_ASSERT(btlBossSyncDataLite, unk8, 8);
OFFSET_ASSERT(btlBossSyncDataLite, pEntry, 32);

/// Size 0x10.
typedef struct btlBossSyncEntryLite_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSyncEntryLite;
SIZE_ASSERT(btlBossSyncEntryLite, 16);
OFFSET_ASSERT(btlBossSyncEntryLite, unk0, 0);
OFFSET_ASSERT(btlBossSyncEntryLite, unk8, 8);

/// Size 0x138.
typedef struct btlBossSyncOwnerLite_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossSyncDataLite *pData; ///< 0x130
} btlBossSyncOwnerLite;
SIZE_ASSERT(btlBossSyncOwnerLite, 312);
OFFSET_ASSERT(btlBossSyncOwnerLite, unk0, 0);
OFFSET_ASSERT(btlBossSyncOwnerLite, pData, 304);

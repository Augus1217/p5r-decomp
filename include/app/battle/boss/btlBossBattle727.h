#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x38.
class btlBossBattle727 : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~btlBossBattle727();
    virtual void Initialize(btl::Package *pkg);
    s64 SortOrder(btl::Package *a0, btlBossUnitList *a1);
    void SetupUnits();
    virtual void OnReset();
    void StartCutscene(btlBossStartCutsceneArg *arg);
    s64 IsSpecialBattle();
};
SIZE_ASSERT(btlBossBattle727, 56);
OFFSET_ASSERT(btlBossBattle727, unk30, 48);

/// Size 0x28.
typedef struct btlBossStartCutsceneEntry_tag
{
    u8 link[32]; ///< 0x0
    btlBossStartCutsceneRef *pRefHead; ///< 0x20
} btlBossStartCutsceneEntry;
SIZE_ASSERT(btlBossStartCutsceneEntry, 40);
OFFSET_ASSERT(btlBossStartCutsceneEntry, link, 0);
OFFSET_ASSERT(btlBossStartCutsceneEntry, pRefHead, 32);

/// Size 0x10.
typedef struct btlBossStartCutsceneRef_tag
{
    u8 vptr[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossStartCutsceneRef;
SIZE_ASSERT(btlBossStartCutsceneRef, 16);
OFFSET_ASSERT(btlBossStartCutsceneRef, vptr, 0);
OFFSET_ASSERT(btlBossStartCutsceneRef, pPrev, 8);

/// Size 0x138.
typedef struct btlBossStartCutscene_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossStartCutsceneEntry *pEntryList; ///< 0x130
} btlBossStartCutscene;
SIZE_ASSERT(btlBossStartCutscene, 312);
OFFSET_ASSERT(btlBossStartCutscene, unk0, 0);
OFFSET_ASSERT(btlBossStartCutscene, pEntryList, 304);

extern "C" {
extern void(*btlBossPointerListFreeNode)(s64, u64 *) HIDDEN;
}

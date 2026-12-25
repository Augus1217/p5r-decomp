#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x38.
class btlBossEnemyFirst : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~btlBossEnemyFirst();
    s64 SortOrder(btl::Order *a0, gfw::PointerList<> *a1);
    s64 IsSpecialBattle();
    void ResetUnits(btlBossResetSupportArg *a0);
    s64 ResetAllUnits();
    s64 IsNormalBattle();
};
SIZE_ASSERT(btlBossEnemyFirst, 56);
OFFSET_ASSERT(btlBossEnemyFirst, unk30, 48);

/// Size 0x28.
typedef struct btlBossResetSupportEntry_tag
{
    u8 link[32]; ///< 0x0
    btlBossResetSupportRef *pRefHead; ///< 0x20
} btlBossResetSupportEntry;
SIZE_ASSERT(btlBossResetSupportEntry, 40);
OFFSET_ASSERT(btlBossResetSupportEntry, link, 0);
OFFSET_ASSERT(btlBossResetSupportEntry, pRefHead, 32);

/// Size 0x10.
typedef struct btlBossResetSupportRef_tag
{
    u8 vptr[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossResetSupportRef;
SIZE_ASSERT(btlBossResetSupportRef, 16);
OFFSET_ASSERT(btlBossResetSupportRef, vptr, 0);
OFFSET_ASSERT(btlBossResetSupportRef, pPrev, 8);

/// Size 0x138.
typedef struct btlBossSupportResetList_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossResetSupportEntry *pEntryList; ///< 0x130
} btlBossSupportResetList;
SIZE_ASSERT(btlBossSupportResetList, 312);
OFFSET_ASSERT(btlBossSupportResetList, unk0, 0);
OFFSET_ASSERT(btlBossSupportResetList, pEntryList, 304);

#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x1A0.
typedef struct btlBossHeroTargetQuery_tag
{
    u8 header[40]; ///< 0x0
    btlBossIsTargetHeroRef *pRefHead; ///< 0x28
    btlBossHeroTargetRef *pTargetRef; ///< 0x30
    u8 body[352]; ///< 0x38
    s32 busyState; ///< 0x198
    u8 pad_19c[4]; ///< 0x19C
} btlBossHeroTargetQuery;
SIZE_ASSERT(btlBossHeroTargetQuery, 416);
OFFSET_ASSERT(btlBossHeroTargetQuery, header, 0);
OFFSET_ASSERT(btlBossHeroTargetQuery, pRefHead, 40);
OFFSET_ASSERT(btlBossHeroTargetQuery, pTargetRef, 48);
OFFSET_ASSERT(btlBossHeroTargetQuery, body, 56);
OFFSET_ASSERT(btlBossHeroTargetQuery, busyState, 408);

/// Size 0x10.
typedef struct btlBossHeroTargetRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossHeroTargetRef;
SIZE_ASSERT(btlBossHeroTargetRef, 16);
OFFSET_ASSERT(btlBossHeroTargetRef, unk0, 0);
OFFSET_ASSERT(btlBossHeroTargetRef, unk8, 8);

/// Size 0x10.
typedef struct btlBossIsTargetHeroRef_tag
{
    u8 vptr[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossIsTargetHeroRef;
SIZE_ASSERT(btlBossIsTargetHeroRef, 16);
OFFSET_ASSERT(btlBossIsTargetHeroRef, vptr, 0);
OFFSET_ASSERT(btlBossIsTargetHeroRef, pPrev, 8);

/// Size 0x28.
typedef struct btlBossResetUnitEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossResetUnitItem *unk20; ///< 0x20
} btlBossResetUnitEntry;
SIZE_ASSERT(btlBossResetUnitEntry, 40);
OFFSET_ASSERT(btlBossResetUnitEntry, unk0, 0);
OFFSET_ASSERT(btlBossResetUnitEntry, unk20, 32);

/// Size 0x10.
typedef struct btlBossResetUnitItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossResetUnitItem;
SIZE_ASSERT(btlBossResetUnitItem, 16);
OFFSET_ASSERT(btlBossResetUnitItem, unk0, 0);
OFFSET_ASSERT(btlBossResetUnitItem, unk8, 8);

/// Size 0x138.
typedef struct btlBossResetUnitList_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossResetUnitEntry *pEntryList; ///< 0x130
} btlBossResetUnitList;
SIZE_ASSERT(btlBossResetUnitList, 312);
OFFSET_ASSERT(btlBossResetUnitList, unk0, 0);
OFFSET_ASSERT(btlBossResetUnitList, pEntryList, 304);

/// Size 0x138.
typedef struct btlBossSetupEntryList_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossSetupUnitsEntry *pEntryList; ///< 0x130
} btlBossSetupEntryList;
SIZE_ASSERT(btlBossSetupEntryList, 312);
OFFSET_ASSERT(btlBossSetupEntryList, unk0, 0);
OFFSET_ASSERT(btlBossSetupEntryList, pEntryList, 304);

/// Size 0x10.
typedef struct btlBossSetupUnitsEntryPayload_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSetupUnitsEntryPayload;
SIZE_ASSERT(btlBossSetupUnitsEntryPayload, 16);
OFFSET_ASSERT(btlBossSetupUnitsEntryPayload, unk0, 0);
OFFSET_ASSERT(btlBossSetupUnitsEntryPayload, unk8, 8);

/// Size 0x28.
typedef struct btlBossSetupUnitsEntry_tag
{
    u8 link[32]; ///< 0x0
    btlBossSetupUnitsEntryPayload *pRefHead; ///< 0x20
} btlBossSetupUnitsEntry;
SIZE_ASSERT(btlBossSetupUnitsEntry, 40);
OFFSET_ASSERT(btlBossSetupUnitsEntry, link, 0);
OFFSET_ASSERT(btlBossSetupUnitsEntry, pRefHead, 32);

/// Size 0x38.
class btlBossUnitFlag : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~btlBossUnitFlag();
    virtual void Initialize(btl::Package *pkg);
    virtual void CreateFormationFilename(btl::Package *pkg);
    void SetupUnits(btlBossSetupUnitsArg *a0);
    s64 IsSpecialBattle();
    bool IsTargetHero(s64 a0, btlBossIsTargetHeroArg *a1);
    void ResetUnits(btlBossResetUnitsArg *a0);
    s64 SortOrder();
    s64 IsNormalBattle();
};
SIZE_ASSERT(btlBossUnitFlag, 56);
OFFSET_ASSERT(btlBossUnitFlag, unk30, 48);

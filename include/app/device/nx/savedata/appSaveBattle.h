#pragma once

#include "types.h"
#include "forward.h"

struct appMenuSortLhsKey_tag
{
    u8 unk0[16];
    s32 sortKey;
};
SIZE_ASSERT(appMenuSortLhsKey_tag, 20);
OFFSET_ASSERT(appMenuSortLhsKey_tag, unk0, 0);
OFFSET_ASSERT(appMenuSortLhsKey_tag, sortKey, 16);

struct appMenuSortLhs_tag
{
    appMenuSortLhsKey_tag *pEntry;
};
SIZE_ASSERT(appMenuSortLhs_tag, 8);
OFFSET_ASSERT(appMenuSortLhs_tag, pEntry, 0);

struct appMenuSortRhsKey_tag
{
    u8 unk0[16];
    s32 sortKey;
};
SIZE_ASSERT(appMenuSortRhsKey_tag, 20);
OFFSET_ASSERT(appMenuSortRhsKey_tag, unk0, 0);
OFFSET_ASSERT(appMenuSortRhsKey_tag, sortKey, 16);

struct appMenuSortRhs_tag
{
    appMenuSortRhsKey_tag *pEntry;
};
SIZE_ASSERT(appMenuSortRhs_tag, 8);
OFFSET_ASSERT(appMenuSortRhs_tag, pEntry, 0);

struct appSaveBattle_fields
{
    s64 m_pBattleData;
    s32 m_Num;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveBattle_fields, 16);
OFFSET_ASSERT(appSaveBattle_fields, m_pBattleData, 0);
OFFSET_ASSERT(appSaveBattle_fields, m_Num, 8);
OFFSET_ASSERT(appSaveBattle_fields, m_unk14, 12);

struct appSaveBattle
{
    appSaveBattle_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appSaveBattle, 24);
OFFSET_ASSERT(appSaveBattle, fields, 8);

struct appSaveBattle_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*ByteSwap)(void);
};
SIZE_ASSERT(appSaveBattle_vtbl, 56);
OFFSET_ASSERT(appSaveBattle_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveBattle_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveBattle_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveBattle_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveBattle_vtbl, Save, 32);
OFFSET_ASSERT(appSaveBattle_vtbl, Load, 40);
OFFSET_ASSERT(appSaveBattle_vtbl, ByteSwap, 48);

extern "C" {
s64 appMenuSortCompare(appMenuSortLhs_tag *a0, appMenuSortRhs_tag *a1);
s64 appFindMatchLevel(s64 a1, s64 a1_);
}

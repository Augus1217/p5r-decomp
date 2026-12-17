#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct appMenuSortLhsKey_tag
{
    u8 unk0[16]; ///< 0x0
    s32 sortKey; ///< 0x10
} appMenuSortLhsKey;
SIZE_ASSERT(appMenuSortLhsKey, 20);
OFFSET_ASSERT(appMenuSortLhsKey, unk0, 0);
OFFSET_ASSERT(appMenuSortLhsKey, sortKey, 16);

/// Size 0x8.
typedef struct appMenuSortLhs_tag
{
    appMenuSortLhsKey *pEntry; ///< 0x0
} appMenuSortLhs;
SIZE_ASSERT(appMenuSortLhs, 8);
OFFSET_ASSERT(appMenuSortLhs, pEntry, 0);

/// Size 0x14.
typedef struct appMenuSortRhsKey_tag
{
    u8 unk0[16]; ///< 0x0
    s32 sortKey; ///< 0x10
} appMenuSortRhsKey;
SIZE_ASSERT(appMenuSortRhsKey, 20);
OFFSET_ASSERT(appMenuSortRhsKey, unk0, 0);
OFFSET_ASSERT(appMenuSortRhsKey, sortKey, 16);

/// Size 0x8.
typedef struct appMenuSortRhs_tag
{
    appMenuSortRhsKey *pEntry; ///< 0x0
} appMenuSortRhs;
SIZE_ASSERT(appMenuSortRhs, 8);
OFFSET_ASSERT(appMenuSortRhs, pEntry, 0);

/// Size 0x18.
class appSaveBattle
{
public:
    s64 m_pBattleData; ///< 0x8
    s32 m_Num; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appSaveBattle, 24);
OFFSET_ASSERT(appSaveBattle, m_pBattleData, 8);
OFFSET_ASSERT(appSaveBattle, m_Num, 16);
OFFSET_ASSERT(appSaveBattle, m_unk14, 20);

extern "C" {
s64 appMenuSortCompare(appMenuSortLhs *a0, appMenuSortRhs *a1);
s64 appFindMatchLevel(s64 a1, s64 a1_);
}

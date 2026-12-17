#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct appItemSortLhsKey_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appItemSortLhsKey;
SIZE_ASSERT(appItemSortLhsKey, 20);
OFFSET_ASSERT(appItemSortLhsKey, unk0, 0);
OFFSET_ASSERT(appItemSortLhsKey, value, 16);

/// Size 0x8.
typedef struct appItemSortLhs_tag
{
    appItemSortLhsKey *pEntry; ///< 0x0
} appItemSortLhs;
SIZE_ASSERT(appItemSortLhs, 8);
OFFSET_ASSERT(appItemSortLhs, pEntry, 0);

/// Size 0x14.
typedef struct appItemSortRhsKey_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appItemSortRhsKey;
SIZE_ASSERT(appItemSortRhsKey, 20);
OFFSET_ASSERT(appItemSortRhsKey, unk0, 0);
OFFSET_ASSERT(appItemSortRhsKey, value, 16);

/// Size 0x8.
typedef struct appItemSortRhs_tag
{
    appItemSortRhsKey *pEntry; ///< 0x0
} appItemSortRhs;
SIZE_ASSERT(appItemSortRhs, 8);
OFFSET_ASSERT(appItemSortRhs, pEntry, 0);

/// Size 0x18.
class appSaveBtl
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveBtl, 24);
OFFSET_ASSERT(appSaveBtl, m_pBuffer, 8);
OFFSET_ASSERT(appSaveBtl, m_Id, 16);
OFFSET_ASSERT(appSaveBtl, m_unk14, 20);

class gameDeviceEntry
{
public:
    // layout unknown: no IDB struct
    bool ValidateAlt();
    s64 SwapEndian();
};

extern "C" {
s64 appItemSortCompare(appItemSortLhs *a0, appItemSortRhs *a1);
}

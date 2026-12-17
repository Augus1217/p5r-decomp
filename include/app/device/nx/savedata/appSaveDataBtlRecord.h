#pragma once

#include "types.h"
#include "forward.h"

class appDeviceSlotWideBtlAlt
{
public:
    // layout unknown: no IDB struct
    bool HasSecondEntry();
    s64 SwapEndian();
};

/// Size 0x18.
class appSaveDataBtlRecord
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Kind; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appSaveDataBtlRecord, 24);
OFFSET_ASSERT(appSaveDataBtlRecord, m_pBuffer, 8);
OFFSET_ASSERT(appSaveDataBtlRecord, m_Kind, 16);
OFFSET_ASSERT(appSaveDataBtlRecord, m_unk14, 20);

/// Size 0x14.
typedef struct appSlotSortLhsKey_tag
{
    u8 unk0[16]; ///< 0x0
    s32 sortKey; ///< 0x10
} appSlotSortLhsKey;
SIZE_ASSERT(appSlotSortLhsKey, 20);
OFFSET_ASSERT(appSlotSortLhsKey, unk0, 0);
OFFSET_ASSERT(appSlotSortLhsKey, sortKey, 16);

/// Size 0x8.
typedef struct appSlotSortLhs_tag
{
    appSlotSortLhsKey *pEntry; ///< 0x0
} appSlotSortLhs;
SIZE_ASSERT(appSlotSortLhs, 8);
OFFSET_ASSERT(appSlotSortLhs, pEntry, 0);

/// Size 0x14.
typedef struct appSlotSortRhsKey_tag
{
    u8 unk0[16]; ///< 0x0
    s32 sortKey; ///< 0x10
} appSlotSortRhsKey;
SIZE_ASSERT(appSlotSortRhsKey, 20);
OFFSET_ASSERT(appSlotSortRhsKey, unk0, 0);
OFFSET_ASSERT(appSlotSortRhsKey, sortKey, 16);

/// Size 0x8.
typedef struct appSlotSortRhs_tag
{
    appSlotSortRhsKey *pEntry; ///< 0x0
} appSlotSortRhs;
SIZE_ASSERT(appSlotSortRhs, 8);
OFFSET_ASSERT(appSlotSortRhs, pEntry, 0);

extern "C" {
s64 appSlotSortCompare(appSlotSortLhs *a0, appSlotSortRhs *a1);
}

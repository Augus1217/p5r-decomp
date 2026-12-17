#pragma once

#include "types.h"
#include "forward.h"

class appDeviceSlotWideBtl
{
public:
    // layout unknown: no IDB struct
    bool HasSecondEntry();
    s64 SwapEndian();
};

/// Size 0x14.
typedef struct appListSortLhsKey_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appListSortLhsKey;
SIZE_ASSERT(appListSortLhsKey, 20);
OFFSET_ASSERT(appListSortLhsKey, unk0, 0);
OFFSET_ASSERT(appListSortLhsKey, value, 16);

/// Size 0x8.
typedef struct appListSortLhs_tag
{
    appListSortLhsKey *pEntry; ///< 0x0
} appListSortLhs;
SIZE_ASSERT(appListSortLhs, 8);
OFFSET_ASSERT(appListSortLhs, pEntry, 0);

/// Size 0x14.
typedef struct appListSortRhsKey_tag
{
    u8 unk0[16]; ///< 0x0
    s32 value; ///< 0x10
} appListSortRhsKey;
SIZE_ASSERT(appListSortRhsKey, 20);
OFFSET_ASSERT(appListSortRhsKey, unk0, 0);
OFFSET_ASSERT(appListSortRhsKey, value, 16);

/// Size 0x8.
typedef struct appListSortRhs_tag
{
    appListSortRhsKey *pEntry; ///< 0x0
} appListSortRhs;
SIZE_ASSERT(appListSortRhs, 8);
OFFSET_ASSERT(appListSortRhs, pEntry, 0);

/// Size 0x18.
class appSaveBtlVisit
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool HasSecondEntry();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveBtlVisit, 24);
OFFSET_ASSERT(appSaveBtlVisit, m_pBuffer, 8);
OFFSET_ASSERT(appSaveBtlVisit, m_Id, 16);
OFFSET_ASSERT(appSaveBtlVisit, m_unk14, 20);

extern "C" {
s64 appListSortCompare(appListSortLhs *a0, appListSortRhs *a1);
}

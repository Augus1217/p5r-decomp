#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveDataEntryKind6
{
public:
    s64 m_pData; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetData(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Process();
    virtual s64 Finish();
};
SIZE_ASSERT(appSaveDataEntryKind6, 24);
OFFSET_ASSERT(appSaveDataEntryKind6, m_pData, 8);
OFFSET_ASSERT(appSaveDataEntryKind6, m_Size, 16);
OFFSET_ASSERT(appSaveDataEntryKind6, m_unk14, 20);

/// Size 0x14.
typedef struct appSortKeyLeftValue_tag
{
    u8 unk0[16]; ///< 0x0
    s32 sortValue; ///< 0x10
} appSortKeyLeftValue;
SIZE_ASSERT(appSortKeyLeftValue, 20);
OFFSET_ASSERT(appSortKeyLeftValue, unk0, 0);
OFFSET_ASSERT(appSortKeyLeftValue, sortValue, 16);

/// Size 0x8.
typedef struct appSortKeyLeft_tag
{
    appSortKeyLeftValue *pValue; ///< 0x0
} appSortKeyLeft;
SIZE_ASSERT(appSortKeyLeft, 8);
OFFSET_ASSERT(appSortKeyLeft, pValue, 0);

/// Size 0x14.
typedef struct appSortKeyRightOperand_tag
{
    u8 unk0[16]; ///< 0x0
    s32 sortValue; ///< 0x10
} appSortKeyRightOperand;
SIZE_ASSERT(appSortKeyRightOperand, 20);
OFFSET_ASSERT(appSortKeyRightOperand, unk0, 0);
OFFSET_ASSERT(appSortKeyRightOperand, sortValue, 16);

/// Size 0x8.
typedef struct appSortKeyRight_tag
{
    appSortKeyRightOperand *pValue; ///< 0x0
} appSortKeyRight;
SIZE_ASSERT(appSortKeyRight, 8);
OFFSET_ASSERT(appSortKeyRight, pValue, 0);

class gameDeviceLoadTask
{
public:
    // layout unknown: no IDB struct
    bool Process();
    s64 Finish();
};

extern "C" {
s64 appDeviceCompareSortKey(appSortKeyLeft *a0, appSortKeyRight *a1);
}

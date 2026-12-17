#pragma once

#include "types.h"
#include "forward.h"

struct appItemSortLhsKey_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appItemSortLhsKey_tag, 20);
OFFSET_ASSERT(appItemSortLhsKey_tag, unk0, 0);
OFFSET_ASSERT(appItemSortLhsKey_tag, value, 16);

struct appItemSortLhs_tag
{
    appItemSortLhsKey_tag *pEntry;
};
SIZE_ASSERT(appItemSortLhs_tag, 8);
OFFSET_ASSERT(appItemSortLhs_tag, pEntry, 0);

struct appItemSortRhsKey_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appItemSortRhsKey_tag, 20);
OFFSET_ASSERT(appItemSortRhsKey_tag, unk0, 0);
OFFSET_ASSERT(appItemSortRhsKey_tag, value, 16);

struct appItemSortRhs_tag
{
    appItemSortRhsKey_tag *pEntry;
};
SIZE_ASSERT(appItemSortRhs_tag, 8);
OFFSET_ASSERT(appItemSortRhs_tag, pEntry, 0);

struct appSaveBtl_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveBtl_fields, 16);
OFFSET_ASSERT(appSaveBtl_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveBtl_fields, m_Id, 8);
OFFSET_ASSERT(appSaveBtl_fields, m_unk14, 12);

struct appSaveBtl
{
    appSaveBtl_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Save();
};
SIZE_ASSERT(appSaveBtl, 24);
OFFSET_ASSERT(appSaveBtl, fields, 8);

struct appSaveBtl_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveBtl_vtbl, 56);
OFFSET_ASSERT(appSaveBtl_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveBtl_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveBtl_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveBtl_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveBtl_vtbl, Save, 32);
OFFSET_ASSERT(appSaveBtl_vtbl, Load, 40);
OFFSET_ASSERT(appSaveBtl_vtbl, SwapEndian, 48);

struct gameDeviceEntry
{
    // layout unknown: no IDB struct
    bool ValidateAlt();
    s64 SwapEndian();
};

extern "C" {
s64 appItemSortCompare(appItemSortLhs_tag *a0, appItemSortRhs_tag *a1);
}

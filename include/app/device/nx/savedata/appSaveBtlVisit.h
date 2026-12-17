#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceSlotWideBtl
{
    // layout unknown: no IDB struct
    bool HasSecondEntry();
    s64 SwapEndian();
};

struct appListSortLhsKey_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appListSortLhsKey_tag, 20);
OFFSET_ASSERT(appListSortLhsKey_tag, unk0, 0);
OFFSET_ASSERT(appListSortLhsKey_tag, value, 16);

struct appListSortLhs_tag
{
    appListSortLhsKey_tag *pEntry;
};
SIZE_ASSERT(appListSortLhs_tag, 8);
OFFSET_ASSERT(appListSortLhs_tag, pEntry, 0);

struct appListSortRhsKey_tag
{
    u8 unk0[16];
    s32 value;
};
SIZE_ASSERT(appListSortRhsKey_tag, 20);
OFFSET_ASSERT(appListSortRhsKey_tag, unk0, 0);
OFFSET_ASSERT(appListSortRhsKey_tag, value, 16);

struct appListSortRhs_tag
{
    appListSortRhsKey_tag *pEntry;
};
SIZE_ASSERT(appListSortRhs_tag, 8);
OFFSET_ASSERT(appListSortRhs_tag, pEntry, 0);

struct appSaveBtlVisit_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveBtlVisit_fields, 16);
OFFSET_ASSERT(appSaveBtlVisit_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveBtlVisit_fields, m_Id, 8);
OFFSET_ASSERT(appSaveBtlVisit_fields, m_unk14, 12);

struct appSaveBtlVisit
{
    appSaveBtlVisit_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
};
SIZE_ASSERT(appSaveBtlVisit, 24);
OFFSET_ASSERT(appSaveBtlVisit, fields, 8);

struct appSaveBtlVisit_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*HasSecondEntry)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveBtlVisit_vtbl, 56);
OFFSET_ASSERT(appSaveBtlVisit_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveBtlVisit_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveBtlVisit_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveBtlVisit_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveBtlVisit_vtbl, Save, 32);
OFFSET_ASSERT(appSaveBtlVisit_vtbl, HasSecondEntry, 40);
OFFSET_ASSERT(appSaveBtlVisit_vtbl, SwapEndian, 48);

extern "C" {
s64 appListSortCompare(appListSortLhs_tag *a0, appListSortRhs_tag *a1);
}

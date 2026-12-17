#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceSlotWideBtlAlt
{
    // layout unknown: no IDB struct
    bool HasSecondEntry();
    s64 SwapEndian();
};

struct appSaveDataBtlRecord_fields
{
    s64 m_pBuffer;
    s32 m_Kind;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataBtlRecord_fields, 16);
OFFSET_ASSERT(appSaveDataBtlRecord_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataBtlRecord_fields, m_Kind, 8);
OFFSET_ASSERT(appSaveDataBtlRecord_fields, m_unk14, 12);

struct appSaveDataBtlRecord
{
    appSaveDataBtlRecord_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
};
SIZE_ASSERT(appSaveDataBtlRecord, 24);
OFFSET_ASSERT(appSaveDataBtlRecord, fields, 8);

struct appSaveDataBtlRecord_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*ByteSwap)(void);
};
SIZE_ASSERT(appSaveDataBtlRecord_vtbl, 56);
OFFSET_ASSERT(appSaveDataBtlRecord_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataBtlRecord_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataBtlRecord_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataBtlRecord_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataBtlRecord_vtbl, Store, 32);
OFFSET_ASSERT(appSaveDataBtlRecord_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataBtlRecord_vtbl, ByteSwap, 48);

struct appSlotSortLhsKey_tag
{
    u8 unk0[16];
    s32 sortKey;
};
SIZE_ASSERT(appSlotSortLhsKey_tag, 20);
OFFSET_ASSERT(appSlotSortLhsKey_tag, unk0, 0);
OFFSET_ASSERT(appSlotSortLhsKey_tag, sortKey, 16);

struct appSlotSortLhs_tag
{
    appSlotSortLhsKey_tag *pEntry;
};
SIZE_ASSERT(appSlotSortLhs_tag, 8);
OFFSET_ASSERT(appSlotSortLhs_tag, pEntry, 0);

struct appSlotSortRhsKey_tag
{
    u8 unk0[16];
    s32 sortKey;
};
SIZE_ASSERT(appSlotSortRhsKey_tag, 20);
OFFSET_ASSERT(appSlotSortRhsKey_tag, unk0, 0);
OFFSET_ASSERT(appSlotSortRhsKey_tag, sortKey, 16);

struct appSlotSortRhs_tag
{
    appSlotSortRhsKey_tag *pEntry;
};
SIZE_ASSERT(appSlotSortRhs_tag, 8);
OFFSET_ASSERT(appSlotSortRhs_tag, pEntry, 0);

extern "C" {
s64 appSlotSortCompare(appSlotSortLhs_tag *a0, appSlotSortRhs_tag *a1);
}

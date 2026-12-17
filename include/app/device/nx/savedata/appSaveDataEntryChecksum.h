#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataEntryChecksum_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataEntryChecksum_fields, 16);
OFFSET_ASSERT(appSaveDataEntryChecksum_fields, m_pData, 0);
OFFSET_ASSERT(appSaveDataEntryChecksum_fields, m_Size, 8);
OFFSET_ASSERT(appSaveDataEntryChecksum_fields, m_unk14, 12);

struct appSaveDataEntryChecksum
{
    appSaveDataEntryChecksum_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool IsValid();
    virtual bool IsValidChecksum();
    virtual u32 *SwapEndian();
};
SIZE_ASSERT(appSaveDataEntryChecksum, 24);
OFFSET_ASSERT(appSaveDataEntryChecksum, fields, 8);

struct appSaveDataEntryChecksum_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*IsValid)(void);
    bool(*IsValidChecksum)(void);
    u32 *(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveDataEntryChecksum_vtbl, 56);
OFFSET_ASSERT(appSaveDataEntryChecksum_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataEntryChecksum_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataEntryChecksum_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataEntryChecksum_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataEntryChecksum_vtbl, IsValid, 32);
OFFSET_ASSERT(appSaveDataEntryChecksum_vtbl, IsValidChecksum, 40);
OFFSET_ASSERT(appSaveDataEntryChecksum_vtbl, SwapEndian, 48);

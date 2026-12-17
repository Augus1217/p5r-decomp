#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataTableChecksum_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataTableChecksum_fields, 16);
OFFSET_ASSERT(appSaveDataTableChecksum_fields, m_pData, 0);
OFFSET_ASSERT(appSaveDataTableChecksum_fields, m_Size, 8);
OFFSET_ASSERT(appSaveDataTableChecksum_fields, m_unk14, 12);

struct appSaveDataTableChecksum
{
    appSaveDataTableChecksum_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool IsValid();
    virtual bool IsValidChecksum();
    virtual u32 *SwapEndian();
};
SIZE_ASSERT(appSaveDataTableChecksum, 24);
OFFSET_ASSERT(appSaveDataTableChecksum, fields, 8);

struct appSaveDataTableChecksum_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*IsValid)(void);
    bool(*IsValidChecksum)(void);
    u32 *(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveDataTableChecksum_vtbl, 56);
OFFSET_ASSERT(appSaveDataTableChecksum_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataTableChecksum_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataTableChecksum_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataTableChecksum_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataTableChecksum_vtbl, IsValid, 32);
OFFSET_ASSERT(appSaveDataTableChecksum_vtbl, IsValidChecksum, 40);
OFFSET_ASSERT(appSaveDataTableChecksum_vtbl, SwapEndian, 48);

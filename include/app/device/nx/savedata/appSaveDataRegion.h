#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataRegion_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataRegion_fields, 16);
OFFSET_ASSERT(appSaveDataRegion_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataRegion_fields, m_Size, 8);
OFFSET_ASSERT(appSaveDataRegion_fields, m_unk14, 12);

struct appSaveDataRegion
{
    appSaveDataRegion_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Read();
    virtual bool Load();
    virtual u32 *SwapByteOrder();
};
SIZE_ASSERT(appSaveDataRegion, 24);
OFFSET_ASSERT(appSaveDataRegion, fields, 8);

struct appSaveDataRegion_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Read)(void);
    bool(*Load)(void);
    u32 *(*SwapByteOrder)(void);
};
SIZE_ASSERT(appSaveDataRegion_vtbl, 56);
OFFSET_ASSERT(appSaveDataRegion_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataRegion_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataRegion_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataRegion_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataRegion_vtbl, Read, 32);
OFFSET_ASSERT(appSaveDataRegion_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataRegion_vtbl, SwapByteOrder, 48);

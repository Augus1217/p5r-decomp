#pragma once

#include "types.h"
#include "forward.h"

struct appSaveFldStamp_fields
{
    s64 m_pStampData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveFldStamp_fields, 16);
OFFSET_ASSERT(appSaveFldStamp_fields, m_pStampData, 0);
OFFSET_ASSERT(appSaveFldStamp_fields, m_Size, 8);
OFFSET_ASSERT(appSaveFldStamp_fields, m_unk14, 12);

struct appSaveFldStamp
{
    appSaveFldStamp_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 SwapByteOrder();
};
SIZE_ASSERT(appSaveFldStamp, 24);
OFFSET_ASSERT(appSaveFldStamp, fields, 8);

struct appSaveFldStamp_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*SwapByteOrder)(void);
};
SIZE_ASSERT(appSaveFldStamp_vtbl, 56);
OFFSET_ASSERT(appSaveFldStamp_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveFldStamp_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveFldStamp_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveFldStamp_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveFldStamp_vtbl, Save, 32);
OFFSET_ASSERT(appSaveFldStamp_vtbl, Load, 40);
OFFSET_ASSERT(appSaveFldStamp_vtbl, SwapByteOrder, 48);

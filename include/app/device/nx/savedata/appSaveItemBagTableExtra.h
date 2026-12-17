#pragma once

#include "types.h"
#include "forward.h"

struct appSaveItemBagTableExtra_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveItemBagTableExtra_fields, 16);
OFFSET_ASSERT(appSaveItemBagTableExtra_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveItemBagTableExtra_fields, m_Size, 8);
OFFSET_ASSERT(appSaveItemBagTableExtra_fields, m_unk14, 12);

struct appSaveItemBagTableExtra
{
    appSaveItemBagTableExtra_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetDataSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *ByteSwap();
};
SIZE_ASSERT(appSaveItemBagTableExtra, 24);
OFFSET_ASSERT(appSaveItemBagTableExtra, fields, 8);

struct appSaveItemBagTableExtra_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetDataSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*ByteSwap)(void);
};
SIZE_ASSERT(appSaveItemBagTableExtra_vtbl, 56);
OFFSET_ASSERT(appSaveItemBagTableExtra_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveItemBagTableExtra_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveItemBagTableExtra_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveItemBagTableExtra_vtbl, GetDataSize, 24);
OFFSET_ASSERT(appSaveItemBagTableExtra_vtbl, Store, 32);
OFFSET_ASSERT(appSaveItemBagTableExtra_vtbl, Load, 40);
OFFSET_ASSERT(appSaveItemBagTableExtra_vtbl, ByteSwap, 48);

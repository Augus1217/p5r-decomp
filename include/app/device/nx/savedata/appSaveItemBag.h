#pragma once

#include "types.h"
#include "forward.h"

struct appSaveItemBag_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveItemBag_fields, 16);
OFFSET_ASSERT(appSaveItemBag_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveItemBag_fields, m_Size, 8);
OFFSET_ASSERT(appSaveItemBag_fields, m_unk14, 12);

struct appSaveItemBag
{
    appSaveItemBag_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *ByteSwap();
};
SIZE_ASSERT(appSaveItemBag, 24);
OFFSET_ASSERT(appSaveItemBag, fields, 8);

struct appSaveItemBag_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*ByteSwap)(void);
};
SIZE_ASSERT(appSaveItemBag_vtbl, 56);
OFFSET_ASSERT(appSaveItemBag_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveItemBag_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveItemBag_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveItemBag_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveItemBag_vtbl, Store, 32);
OFFSET_ASSERT(appSaveItemBag_vtbl, Load, 40);
OFFSET_ASSERT(appSaveItemBag_vtbl, ByteSwap, 48);

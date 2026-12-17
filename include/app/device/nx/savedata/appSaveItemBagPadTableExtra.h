#pragma once

#include "types.h"
#include "forward.h"

struct appSaveItemBagPadTableExtra_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveItemBagPadTableExtra_fields, 16);
OFFSET_ASSERT(appSaveItemBagPadTableExtra_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveItemBagPadTableExtra_fields, m_Size, 8);
OFFSET_ASSERT(appSaveItemBagPadTableExtra_fields, m_unk14, 12);

struct appSaveItemBagPadTableExtra
{
    appSaveItemBagPadTableExtra_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetDataSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appSaveItemBagPadTableExtra, 24);
OFFSET_ASSERT(appSaveItemBagPadTableExtra, fields, 8);

struct appSaveItemBagPadTableExtra_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetDataSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*ByteSwap)(void);
};
SIZE_ASSERT(appSaveItemBagPadTableExtra_vtbl, 56);
OFFSET_ASSERT(appSaveItemBagPadTableExtra_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveItemBagPadTableExtra_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveItemBagPadTableExtra_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveItemBagPadTableExtra_vtbl, GetDataSize, 24);
OFFSET_ASSERT(appSaveItemBagPadTableExtra_vtbl, Store, 32);
OFFSET_ASSERT(appSaveItemBagPadTableExtra_vtbl, Load, 40);
OFFSET_ASSERT(appSaveItemBagPadTableExtra_vtbl, ByteSwap, 48);

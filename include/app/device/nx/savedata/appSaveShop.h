#pragma once

#include "types.h"
#include "forward.h"

struct appSaveShop_fields
{
    s64 m_pStockHead;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveShop_fields, 16);
OFFSET_ASSERT(appSaveShop_fields, m_pStockHead, 0);
OFFSET_ASSERT(appSaveShop_fields, m_Size, 8);
OFFSET_ASSERT(appSaveShop_fields, m_unk14, 12);

struct appSaveShop
{
    appSaveShop_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapBytes();
};
SIZE_ASSERT(appSaveShop, 24);
OFFSET_ASSERT(appSaveShop, fields, 8);

struct appSaveShop_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapBytes)(void);
};
SIZE_ASSERT(appSaveShop_vtbl, 56);
OFFSET_ASSERT(appSaveShop_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveShop_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveShop_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveShop_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveShop_vtbl, Store, 32);
OFFSET_ASSERT(appSaveShop_vtbl, Load, 40);
OFFSET_ASSERT(appSaveShop_vtbl, SwapBytes, 48);

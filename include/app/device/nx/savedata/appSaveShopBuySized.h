#pragma once

#include "types.h"
#include "forward.h"

struct appSaveShopBuySized_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveShopBuySized_fields, 16);
OFFSET_ASSERT(appSaveShopBuySized_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveShopBuySized_fields, m_Size, 8);
OFFSET_ASSERT(appSaveShopBuySized_fields, m_unk14, 12);

struct appSaveShopBuySized
{
    appSaveShopBuySized_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveShopBuySized, 24);
OFFSET_ASSERT(appSaveShopBuySized, fields, 8);

struct appSaveShopBuySized_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveShopBuySized_vtbl, 56);
OFFSET_ASSERT(appSaveShopBuySized_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveShopBuySized_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveShopBuySized_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveShopBuySized_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveShopBuySized_vtbl, Store, 32);
OFFSET_ASSERT(appSaveShopBuySized_vtbl, Load, 40);
OFFSET_ASSERT(appSaveShopBuySized_vtbl, SwapEndian, 48);

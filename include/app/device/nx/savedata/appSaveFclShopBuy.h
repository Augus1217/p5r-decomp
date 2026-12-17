#pragma once

#include "types.h"
#include "forward.h"

struct appSaveFclShopBuy_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveFclShopBuy_fields, 16);
OFFSET_ASSERT(appSaveFclShopBuy_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveFclShopBuy_fields, m_Size, 8);
OFFSET_ASSERT(appSaveFclShopBuy_fields, m_unk14, 12);

struct appSaveFclShopBuy
{
    appSaveFclShopBuy_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetSaveSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveFclShopBuy, 24);
OFFSET_ASSERT(appSaveFclShopBuy, fields, 8);

struct appSaveFclShopBuy_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSaveSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveFclShopBuy_vtbl, 56);
OFFSET_ASSERT(appSaveFclShopBuy_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveFclShopBuy_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveFclShopBuy_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveFclShopBuy_vtbl, GetSaveSize, 24);
OFFSET_ASSERT(appSaveFclShopBuy_vtbl, Store, 32);
OFFSET_ASSERT(appSaveFclShopBuy_vtbl, Load, 40);
OFFSET_ASSERT(appSaveFclShopBuy_vtbl, SwapEndian, 48);

#pragma once

#include "types.h"
#include "forward.h"

struct appSaveShopBuy_fields
{
    s64 m_pRecord;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveShopBuy_fields, 16);
OFFSET_ASSERT(appSaveShopBuy_fields, m_pRecord, 0);
OFFSET_ASSERT(appSaveShopBuy_fields, m_Id, 8);
OFFSET_ASSERT(appSaveShopBuy_fields, m_unk14, 12);

struct appSaveShopBuy
{
    appSaveShopBuy_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetRecordSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveShopBuy, 24);
OFFSET_ASSERT(appSaveShopBuy, fields, 8);

struct appSaveShopBuy_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetRecordSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveShopBuy_vtbl, 56);
OFFSET_ASSERT(appSaveShopBuy_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveShopBuy_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveShopBuy_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveShopBuy_vtbl, GetRecordSize, 24);
OFFSET_ASSERT(appSaveShopBuy_vtbl, Store, 32);
OFFSET_ASSERT(appSaveShopBuy_vtbl, Load, 40);
OFFSET_ASSERT(appSaveShopBuy_vtbl, SwapEndian, 48);

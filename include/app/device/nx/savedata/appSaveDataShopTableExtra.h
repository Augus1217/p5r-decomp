#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataShopTableExtra_fields
{
    s64 m_pBuffer;
    s32 m_SlotId;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataShopTableExtra_fields, 16);
OFFSET_ASSERT(appSaveDataShopTableExtra_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataShopTableExtra_fields, m_SlotId, 8);
OFFSET_ASSERT(appSaveDataShopTableExtra_fields, m_unk14, 12);

struct appSaveDataShopTableExtra
{
    appSaveDataShopTableExtra_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool Process();
};
SIZE_ASSERT(appSaveDataShopTableExtra, 24);
OFFSET_ASSERT(appSaveDataShopTableExtra, fields, 8);

struct appSaveDataShopTableExtra_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    bool(*Process)(void);
};
SIZE_ASSERT(appSaveDataShopTableExtra_vtbl, 56);
OFFSET_ASSERT(appSaveDataShopTableExtra_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataShopTableExtra_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataShopTableExtra_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataShopTableExtra_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataShopTableExtra_vtbl, Store, 32);
OFFSET_ASSERT(appSaveDataShopTableExtra_vtbl, Load, 40);
OFFSET_ASSERT(appSaveDataShopTableExtra_vtbl, Process, 48);

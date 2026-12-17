#pragma once

#include "types.h"
#include "forward.h"

struct appSaveShopMain_fields
{
    s64 m_pBuffer;
    s32 m_Slot;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveShopMain_fields, 16);
OFFSET_ASSERT(appSaveShopMain_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveShopMain_fields, m_Slot, 8);
OFFSET_ASSERT(appSaveShopMain_fields, m_unk14, 12);

struct appSaveShopMain
{
    appSaveShopMain_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool PostLoad();
};
SIZE_ASSERT(appSaveShopMain, 24);
OFFSET_ASSERT(appSaveShopMain, fields, 8);

struct appSaveShopMain_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    bool(*PostLoad)(void);
};
SIZE_ASSERT(appSaveShopMain_vtbl, 56);
OFFSET_ASSERT(appSaveShopMain_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveShopMain_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveShopMain_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveShopMain_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveShopMain_vtbl, Store, 32);
OFFSET_ASSERT(appSaveShopMain_vtbl, Load, 40);
OFFSET_ASSERT(appSaveShopMain_vtbl, PostLoad, 48);

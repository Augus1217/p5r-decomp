#pragma once

#include "types.h"
#include "forward.h"

struct appShopSave_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appShopSave_fields, 16);
OFFSET_ASSERT(appShopSave_fields, m_pBuffer, 0);
OFFSET_ASSERT(appShopSave_fields, m_Id, 8);
OFFSET_ASSERT(appShopSave_fields, m_unk14, 12);

struct appShopSave
{
    appShopSave_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool HasBuffer();
};
SIZE_ASSERT(appShopSave, 24);
OFFSET_ASSERT(appShopSave, fields, 8);

struct appShopSave_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    bool(*HasBuffer)(void);
};
SIZE_ASSERT(appShopSave_vtbl, 56);
OFFSET_ASSERT(appShopSave_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appShopSave_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appShopSave_vtbl, GetValue, 16);
OFFSET_ASSERT(appShopSave_vtbl, GetSize, 24);
OFFSET_ASSERT(appShopSave_vtbl, Store, 32);
OFFSET_ASSERT(appShopSave_vtbl, Load, 40);
OFFSET_ASSERT(appShopSave_vtbl, HasBuffer, 48);

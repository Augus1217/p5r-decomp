#pragma once

#include "types.h"
#include "forward.h"

struct appSaveItemBagTableSub_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveItemBagTableSub_fields, 16);
OFFSET_ASSERT(appSaveItemBagTableSub_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveItemBagTableSub_fields, m_Id, 8);
OFFSET_ASSERT(appSaveItemBagTableSub_fields, m_unk14, 12);

struct appSaveItemBagTableSub
{
    appSaveItemBagTableSub_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual u32 *SwapEndian();
};
SIZE_ASSERT(appSaveItemBagTableSub, 24);
OFFSET_ASSERT(appSaveItemBagTableSub, fields, 8);

struct appSaveItemBagTableSub_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    u32 *(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveItemBagTableSub_vtbl, 56);
OFFSET_ASSERT(appSaveItemBagTableSub_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveItemBagTableSub_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveItemBagTableSub_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveItemBagTableSub_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveItemBagTableSub_vtbl, Save, 32);
OFFSET_ASSERT(appSaveItemBagTableSub_vtbl, Load, 40);
OFFSET_ASSERT(appSaveItemBagTableSub_vtbl, SwapEndian, 48);

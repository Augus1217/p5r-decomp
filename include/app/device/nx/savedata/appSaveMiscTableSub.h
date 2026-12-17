#pragma once

#include "types.h"
#include "forward.h"

struct appSaveMiscTableSub_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveMiscTableSub_fields, 16);
OFFSET_ASSERT(appSaveMiscTableSub_fields, m_pData, 0);
OFFSET_ASSERT(appSaveMiscTableSub_fields, m_Size, 8);
OFFSET_ASSERT(appSaveMiscTableSub_fields, m_unk14, 12);

struct appSaveMiscTableSub
{
    appSaveMiscTableSub_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u16 *Finish();
};
SIZE_ASSERT(appSaveMiscTableSub, 24);
OFFSET_ASSERT(appSaveMiscTableSub, fields, 8);

struct appSaveMiscTableSub_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u16 *(*Finish)(void);
};
SIZE_ASSERT(appSaveMiscTableSub_vtbl, 56);
OFFSET_ASSERT(appSaveMiscTableSub_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveMiscTableSub_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveMiscTableSub_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveMiscTableSub_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveMiscTableSub_vtbl, Store, 32);
OFFSET_ASSERT(appSaveMiscTableSub_vtbl, Load, 40);
OFFSET_ASSERT(appSaveMiscTableSub_vtbl, Finish, 48);

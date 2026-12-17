#pragma once

#include "types.h"
#include "forward.h"

struct appSavePanelTableSub_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSavePanelTableSub_fields, 16);
OFFSET_ASSERT(appSavePanelTableSub_fields, m_pData, 0);
OFFSET_ASSERT(appSavePanelTableSub_fields, m_Size, 8);
OFFSET_ASSERT(appSavePanelTableSub_fields, m_unk14, 12);

struct appSavePanelTableSub
{
    appSavePanelTableSub_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *Finish();
};
SIZE_ASSERT(appSavePanelTableSub, 24);
OFFSET_ASSERT(appSavePanelTableSub, fields, 8);

struct appSavePanelTableSub_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*Finish)(void);
};
SIZE_ASSERT(appSavePanelTableSub_vtbl, 56);
OFFSET_ASSERT(appSavePanelTableSub_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSavePanelTableSub_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSavePanelTableSub_vtbl, GetValue, 16);
OFFSET_ASSERT(appSavePanelTableSub_vtbl, GetSize, 24);
OFFSET_ASSERT(appSavePanelTableSub_vtbl, Store, 32);
OFFSET_ASSERT(appSavePanelTableSub_vtbl, Load, 40);
OFFSET_ASSERT(appSavePanelTableSub_vtbl, Finish, 48);

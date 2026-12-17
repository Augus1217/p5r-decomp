#pragma once

#include "types.h"
#include "forward.h"

struct appSavePersonaBookTableSub_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSavePersonaBookTableSub_fields, 16);
OFFSET_ASSERT(appSavePersonaBookTableSub_fields, m_pData, 0);
OFFSET_ASSERT(appSavePersonaBookTableSub_fields, m_Size, 8);
OFFSET_ASSERT(appSavePersonaBookTableSub_fields, m_unk14, 12);

struct appSavePersonaBookTableSub
{
    appSavePersonaBookTableSub_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appSavePersonaBookTableSub, 24);
OFFSET_ASSERT(appSavePersonaBookTableSub, fields, 8);

struct appSavePersonaBookTableSub_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*ByteSwap)(void);
};
SIZE_ASSERT(appSavePersonaBookTableSub_vtbl, 56);
OFFSET_ASSERT(appSavePersonaBookTableSub_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSavePersonaBookTableSub_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSavePersonaBookTableSub_vtbl, GetValue, 16);
OFFSET_ASSERT(appSavePersonaBookTableSub_vtbl, GetSize, 24);
OFFSET_ASSERT(appSavePersonaBookTableSub_vtbl, Store, 32);
OFFSET_ASSERT(appSavePersonaBookTableSub_vtbl, Load, 40);
OFFSET_ASSERT(appSavePersonaBookTableSub_vtbl, ByteSwap, 48);

#pragma once

#include "types.h"
#include "forward.h"

struct appScheduleSaveTable_fields
{
    s64 m_pEntry;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appScheduleSaveTable_fields, 16);
OFFSET_ASSERT(appScheduleSaveTable_fields, m_pEntry, 0);
OFFSET_ASSERT(appScheduleSaveTable_fields, m_Size, 8);
OFFSET_ASSERT(appScheduleSaveTable_fields, m_unk14, 12);

struct appScheduleSaveTable
{
    appScheduleSaveTable_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appScheduleSaveTable, 24);
OFFSET_ASSERT(appScheduleSaveTable, fields, 8);

struct appScheduleSaveTable_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*ByteSwap)(void);
};
SIZE_ASSERT(appScheduleSaveTable_vtbl, 56);
OFFSET_ASSERT(appScheduleSaveTable_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appScheduleSaveTable_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appScheduleSaveTable_vtbl, GetValue, 16);
OFFSET_ASSERT(appScheduleSaveTable_vtbl, GetSize, 24);
OFFSET_ASSERT(appScheduleSaveTable_vtbl, Store, 32);
OFFSET_ASSERT(appScheduleSaveTable_vtbl, Load, 40);
OFFSET_ASSERT(appScheduleSaveTable_vtbl, ByteSwap, 48);

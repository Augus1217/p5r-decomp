#pragma once

#include "types.h"
#include "forward.h"

struct appSaveSwapTable_fields
{
    s64 m_pTable;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveSwapTable_fields, 16);
OFFSET_ASSERT(appSaveSwapTable_fields, m_pTable, 0);
OFFSET_ASSERT(appSaveSwapTable_fields, m_Size, 8);
OFFSET_ASSERT(appSaveSwapTable_fields, m_unk14, 12);

struct appSaveSwapTable
{
    appSaveSwapTable_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Read();
    virtual bool Write();
    virtual u16 *Swap();
};
SIZE_ASSERT(appSaveSwapTable, 24);
OFFSET_ASSERT(appSaveSwapTable, fields, 8);

struct appSaveSwapTable_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Read)(void);
    bool(*Write)(void);
    u16 *(*Swap)(void);
};
SIZE_ASSERT(appSaveSwapTable_vtbl, 56);
OFFSET_ASSERT(appSaveSwapTable_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveSwapTable_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveSwapTable_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveSwapTable_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveSwapTable_vtbl, Read, 32);
OFFSET_ASSERT(appSaveSwapTable_vtbl, Write, 40);
OFFSET_ASSERT(appSaveSwapTable_vtbl, Swap, 48);

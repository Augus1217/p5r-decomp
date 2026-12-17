#pragma once

#include "types.h"
#include "forward.h"

struct appSaveSwapHeader_fields
{
    s64 m_pTable;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveSwapHeader_fields, 16);
OFFSET_ASSERT(appSaveSwapHeader_fields, m_pTable, 0);
OFFSET_ASSERT(appSaveSwapHeader_fields, m_Size, 8);
OFFSET_ASSERT(appSaveSwapHeader_fields, m_unk14, 12);

struct appSaveSwapHeader
{
    appSaveSwapHeader_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Read();
    virtual bool Write();
    virtual s64 Swap();
};
SIZE_ASSERT(appSaveSwapHeader, 24);
OFFSET_ASSERT(appSaveSwapHeader, fields, 8);

struct appSaveSwapHeader_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Read)(void);
    bool(*Write)(void);
    s64(*Swap)(void);
};
SIZE_ASSERT(appSaveSwapHeader_vtbl, 56);
OFFSET_ASSERT(appSaveSwapHeader_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveSwapHeader_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveSwapHeader_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveSwapHeader_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveSwapHeader_vtbl, Read, 32);
OFFSET_ASSERT(appSaveSwapHeader_vtbl, Write, 40);
OFFSET_ASSERT(appSaveSwapHeader_vtbl, Swap, 48);

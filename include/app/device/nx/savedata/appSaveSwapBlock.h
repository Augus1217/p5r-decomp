#pragma once

#include "types.h"
#include "forward.h"

struct appSaveSwapBlock_fields
{
    s64 m_pEntry;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveSwapBlock_fields, 16);
OFFSET_ASSERT(appSaveSwapBlock_fields, m_pEntry, 0);
OFFSET_ASSERT(appSaveSwapBlock_fields, m_Size, 8);
OFFSET_ASSERT(appSaveSwapBlock_fields, m_unk14, 12);

struct appSaveSwapBlock
{
    appSaveSwapBlock_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Read();
    virtual bool Write();
    virtual s64 Swap();
};
SIZE_ASSERT(appSaveSwapBlock, 24);
OFFSET_ASSERT(appSaveSwapBlock, fields, 8);

struct appSaveSwapBlock_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Read)(void);
    bool(*Write)(void);
    s64(*Swap)(void);
};
SIZE_ASSERT(appSaveSwapBlock_vtbl, 56);
OFFSET_ASSERT(appSaveSwapBlock_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveSwapBlock_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveSwapBlock_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveSwapBlock_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveSwapBlock_vtbl, Read, 32);
OFFSET_ASSERT(appSaveSwapBlock_vtbl, Write, 40);
OFFSET_ASSERT(appSaveSwapBlock_vtbl, Swap, 48);

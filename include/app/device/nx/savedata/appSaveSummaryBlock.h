#pragma once

#include "types.h"
#include "forward.h"

struct appSaveSummaryBlock_fields
{
    s64 m_pHeader;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveSummaryBlock_fields, 16);
OFFSET_ASSERT(appSaveSummaryBlock_fields, m_pHeader, 0);
OFFSET_ASSERT(appSaveSummaryBlock_fields, m_Size, 8);
OFFSET_ASSERT(appSaveSummaryBlock_fields, m_unk14, 12);

struct appSaveSummaryBlock
{
    appSaveSummaryBlock_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Save();
    virtual s64 Convert();
};
SIZE_ASSERT(appSaveSummaryBlock, 24);
OFFSET_ASSERT(appSaveSummaryBlock, fields, 8);

struct appSaveSummaryBlock_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Save)(void);
    s64(*Convert)(void);
};
SIZE_ASSERT(appSaveSummaryBlock_vtbl, 56);
OFFSET_ASSERT(appSaveSummaryBlock_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveSummaryBlock_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveSummaryBlock_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveSummaryBlock_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveSummaryBlock_vtbl, Load, 32);
OFFSET_ASSERT(appSaveSummaryBlock_vtbl, Save, 40);
OFFSET_ASSERT(appSaveSummaryBlock_vtbl, Convert, 48);

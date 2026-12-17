#pragma once

#include "types.h"
#include "forward.h"

struct appSaveAnalyzeTableSub_fields
{
    s64 m_pData;
    s32 m_Num;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveAnalyzeTableSub_fields, 16);
OFFSET_ASSERT(appSaveAnalyzeTableSub_fields, m_pData, 0);
OFFSET_ASSERT(appSaveAnalyzeTableSub_fields, m_Num, 8);
OFFSET_ASSERT(appSaveAnalyzeTableSub_fields, m_unk14, 12);

struct appSaveAnalyzeTableSub
{
    appSaveAnalyzeTableSub_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *ByteSwap();
};
SIZE_ASSERT(appSaveAnalyzeTableSub, 24);
OFFSET_ASSERT(appSaveAnalyzeTableSub, fields, 8);

struct appSaveAnalyzeTableSub_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*ByteSwap)(void);
};
SIZE_ASSERT(appSaveAnalyzeTableSub_vtbl, 56);
OFFSET_ASSERT(appSaveAnalyzeTableSub_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveAnalyzeTableSub_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveAnalyzeTableSub_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveAnalyzeTableSub_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveAnalyzeTableSub_vtbl, Store, 32);
OFFSET_ASSERT(appSaveAnalyzeTableSub_vtbl, Load, 40);
OFFSET_ASSERT(appSaveAnalyzeTableSub_vtbl, ByteSwap, 48);

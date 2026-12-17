#pragma once

#include "types.h"
#include "forward.h"

struct appSaveTrophyConverted_fields
{
    s64 m_pRecord;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveTrophyConverted_fields, 16);
OFFSET_ASSERT(appSaveTrophyConverted_fields, m_pRecord, 0);
OFFSET_ASSERT(appSaveTrophyConverted_fields, m_Size, 8);
OFFSET_ASSERT(appSaveTrophyConverted_fields, m_unk14, 12);

struct appSaveTrophyConverted
{
    appSaveTrophyConverted_fields fields;
    virtual s64 Setup(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 ConvertEndian();
};
SIZE_ASSERT(appSaveTrophyConverted, 24);
OFFSET_ASSERT(appSaveTrophyConverted, fields, 8);

struct appSaveTrophyConverted_vtbl
{
    s64(*ResetTarget)(void);
    s64(*Setup)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*ConvertEndian)(void);
};
SIZE_ASSERT(appSaveTrophyConverted_vtbl, 56);
OFFSET_ASSERT(appSaveTrophyConverted_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveTrophyConverted_vtbl, Setup, 8);
OFFSET_ASSERT(appSaveTrophyConverted_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveTrophyConverted_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveTrophyConverted_vtbl, Save, 32);
OFFSET_ASSERT(appSaveTrophyConverted_vtbl, Load, 40);
OFFSET_ASSERT(appSaveTrophyConverted_vtbl, ConvertEndian, 48);

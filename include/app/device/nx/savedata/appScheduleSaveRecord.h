#pragma once

#include "types.h"
#include "forward.h"

struct appScheduleSaveRecord_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appScheduleSaveRecord_fields, 16);
OFFSET_ASSERT(appScheduleSaveRecord_fields, m_pData, 0);
OFFSET_ASSERT(appScheduleSaveRecord_fields, m_Size, 8);
OFFSET_ASSERT(appScheduleSaveRecord_fields, m_unk14, 12);

struct appScheduleSaveRecord
{
    appScheduleSaveRecord_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool IsBound();
};
SIZE_ASSERT(appScheduleSaveRecord, 24);
OFFSET_ASSERT(appScheduleSaveRecord, fields, 8);

struct appScheduleSaveRecord_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    bool(*IsBound)(void);
};
SIZE_ASSERT(appScheduleSaveRecord_vtbl, 56);
OFFSET_ASSERT(appScheduleSaveRecord_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appScheduleSaveRecord_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appScheduleSaveRecord_vtbl, GetValue, 16);
OFFSET_ASSERT(appScheduleSaveRecord_vtbl, GetSize, 24);
OFFSET_ASSERT(appScheduleSaveRecord_vtbl, Store, 32);
OFFSET_ASSERT(appScheduleSaveRecord_vtbl, Load, 40);
OFFSET_ASSERT(appScheduleSaveRecord_vtbl, IsBound, 48);

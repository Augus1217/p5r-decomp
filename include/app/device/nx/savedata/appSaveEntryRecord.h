#pragma once

#include "types.h"
#include "forward.h"

struct appSaveEntryRecord_fields
{
    s64 m_pBuffer;
    s32 m_Count;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveEntryRecord_fields, 16);
OFFSET_ASSERT(appSaveEntryRecord_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveEntryRecord_fields, m_Count, 8);
OFFSET_ASSERT(appSaveEntryRecord_fields, m_unk14, 12);

struct appSaveEntryRecord
{
    appSaveEntryRecord_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool CheckRead();
    virtual bool CheckWrite();
    virtual s64 Convert();
};
SIZE_ASSERT(appSaveEntryRecord, 24);
OFFSET_ASSERT(appSaveEntryRecord, fields, 8);

struct appSaveEntryRecord_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*CheckRead)(void);
    bool(*CheckWrite)(void);
    s64(*Convert)(void);
};
SIZE_ASSERT(appSaveEntryRecord_vtbl, 56);
OFFSET_ASSERT(appSaveEntryRecord_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveEntryRecord_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveEntryRecord_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveEntryRecord_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveEntryRecord_vtbl, CheckRead, 32);
OFFSET_ASSERT(appSaveEntryRecord_vtbl, CheckWrite, 40);
OFFSET_ASSERT(appSaveEntryRecord_vtbl, Convert, 48);

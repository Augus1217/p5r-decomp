#pragma once

#include "types.h"
#include "forward.h"

struct appSaveEntryU32_fields
{
    s64 m_pBuffer;
    s32 m_Count;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveEntryU32_fields, 16);
OFFSET_ASSERT(appSaveEntryU32_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveEntryU32_fields, m_Count, 8);
OFFSET_ASSERT(appSaveEntryU32_fields, m_unk14, 12);

struct appSaveEntryU32
{
    appSaveEntryU32_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool CheckRead();
    virtual bool CheckWrite();
    virtual s64 Convert();
};
SIZE_ASSERT(appSaveEntryU32, 24);
OFFSET_ASSERT(appSaveEntryU32, fields, 8);

struct appSaveEntryU32_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*CheckRead)(void);
    bool(*CheckWrite)(void);
    s64(*Convert)(void);
};
SIZE_ASSERT(appSaveEntryU32_vtbl, 56);
OFFSET_ASSERT(appSaveEntryU32_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveEntryU32_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveEntryU32_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveEntryU32_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveEntryU32_vtbl, CheckRead, 32);
OFFSET_ASSERT(appSaveEntryU32_vtbl, CheckWrite, 40);
OFFSET_ASSERT(appSaveEntryU32_vtbl, Convert, 48);

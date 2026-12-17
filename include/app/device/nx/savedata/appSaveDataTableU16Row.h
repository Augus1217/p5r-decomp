#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataTableU16Row_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataTableU16Row_fields, 16);
OFFSET_ASSERT(appSaveDataTableU16Row_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataTableU16Row_fields, m_Id, 8);
OFFSET_ASSERT(appSaveDataTableU16Row_fields, m_unk14, 12);

struct appSaveDataTableU16Row
{
    appSaveDataTableU16Row_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool CheckRead();
    virtual bool CheckWrite();
    virtual u32 *Finish();
};
SIZE_ASSERT(appSaveDataTableU16Row, 24);
OFFSET_ASSERT(appSaveDataTableU16Row, fields, 8);

struct appSaveDataTableU16Row_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*CheckRead)(void);
    bool(*CheckWrite)(void);
    u32 *(*Finish)(void);
};
SIZE_ASSERT(appSaveDataTableU16Row_vtbl, 56);
OFFSET_ASSERT(appSaveDataTableU16Row_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataTableU16Row_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataTableU16Row_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataTableU16Row_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataTableU16Row_vtbl, CheckRead, 32);
OFFSET_ASSERT(appSaveDataTableU16Row_vtbl, CheckWrite, 40);
OFFSET_ASSERT(appSaveDataTableU16Row_vtbl, Finish, 48);

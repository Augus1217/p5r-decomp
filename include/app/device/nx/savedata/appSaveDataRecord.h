#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataRecord_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataRecord_fields, 16);
OFFSET_ASSERT(appSaveDataRecord_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataRecord_fields, m_Id, 8);
OFFSET_ASSERT(appSaveDataRecord_fields, m_unk14, 12);

struct appSaveDataRecord
{
    appSaveDataRecord_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool CheckRead();
    virtual bool CheckWrite();
    virtual u32 *Finish();
    s64 SwapEndian();
    s64 SwapByteOrder();
};
SIZE_ASSERT(appSaveDataRecord, 24);
OFFSET_ASSERT(appSaveDataRecord, fields, 8);

struct appSaveDataRecord_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*CheckRead)(void);
    bool(*CheckWrite)(void);
    u32 *(*Finish)(void);
};
SIZE_ASSERT(appSaveDataRecord_vtbl, 56);
OFFSET_ASSERT(appSaveDataRecord_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataRecord_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataRecord_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataRecord_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataRecord_vtbl, CheckRead, 32);
OFFSET_ASSERT(appSaveDataRecord_vtbl, CheckWrite, 40);
OFFSET_ASSERT(appSaveDataRecord_vtbl, Finish, 48);

#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataHeader_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveDataHeader_fields, 16);
OFFSET_ASSERT(appSaveDataHeader_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveDataHeader_fields, m_Id, 8);
OFFSET_ASSERT(appSaveDataHeader_fields, m_unk14, 12);

struct appSaveDataHeader
{
    appSaveDataHeader_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool CheckRead();
    virtual bool CheckWrite();
    virtual s64 Finish();
};
SIZE_ASSERT(appSaveDataHeader, 24);
OFFSET_ASSERT(appSaveDataHeader, fields, 8);

struct appSaveDataHeader_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*CheckRead)(void);
    bool(*CheckWrite)(void);
    s64(*Finish)(void);
};
SIZE_ASSERT(appSaveDataHeader_vtbl, 56);
OFFSET_ASSERT(appSaveDataHeader_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveDataHeader_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveDataHeader_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveDataHeader_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveDataHeader_vtbl, CheckRead, 32);
OFFSET_ASSERT(appSaveDataHeader_vtbl, CheckWrite, 40);
OFFSET_ASSERT(appSaveDataHeader_vtbl, Finish, 48);

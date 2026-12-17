#pragma once

#include "types.h"
#include "forward.h"

struct appSaveSettings_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveSettings_fields, 16);
OFFSET_ASSERT(appSaveSettings_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveSettings_fields, m_Size, 8);
OFFSET_ASSERT(appSaveSettings_fields, m_unk14, 12);

struct appSaveSettings
{
    appSaveSettings_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool ReadBlock();
    virtual bool LoadBlock();
    virtual s64 Finish();
};
SIZE_ASSERT(appSaveSettings, 24);
OFFSET_ASSERT(appSaveSettings, fields, 8);

struct appSaveSettings_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*ReadBlock)(void);
    bool(*LoadBlock)(void);
    s64(*Finish)(void);
};
SIZE_ASSERT(appSaveSettings_vtbl, 56);
OFFSET_ASSERT(appSaveSettings_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveSettings_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveSettings_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveSettings_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveSettings_vtbl, ReadBlock, 32);
OFFSET_ASSERT(appSaveSettings_vtbl, LoadBlock, 40);
OFFSET_ASSERT(appSaveSettings_vtbl, Finish, 48);

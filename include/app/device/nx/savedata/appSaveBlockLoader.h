#pragma once

#include "types.h"
#include "forward.h"

struct appSaveBlockLoader_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveBlockLoader_fields, 16);
OFFSET_ASSERT(appSaveBlockLoader_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveBlockLoader_fields, m_Size, 8);
OFFSET_ASSERT(appSaveBlockLoader_fields, m_unk14, 12);

struct appSaveBlockLoader
{
    appSaveBlockLoader_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool IsLoaded();
    virtual bool IsValid();
    virtual u16 *Release();
};
SIZE_ASSERT(appSaveBlockLoader, 24);
OFFSET_ASSERT(appSaveBlockLoader, fields, 8);

struct appSaveBlockLoader_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*IsLoaded)(void);
    bool(*IsValid)(void);
    u16 *(*Release)(void);
};
SIZE_ASSERT(appSaveBlockLoader_vtbl, 56);
OFFSET_ASSERT(appSaveBlockLoader_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveBlockLoader_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveBlockLoader_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveBlockLoader_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveBlockLoader_vtbl, IsLoaded, 32);
OFFSET_ASSERT(appSaveBlockLoader_vtbl, IsValid, 40);
OFFSET_ASSERT(appSaveBlockLoader_vtbl, Release, 48);

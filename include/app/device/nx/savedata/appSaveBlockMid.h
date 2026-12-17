#pragma once

#include "types.h"
#include "forward.h"

struct appSaveBlockMid_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveBlockMid_fields, 16);
OFFSET_ASSERT(appSaveBlockMid_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveBlockMid_fields, m_Size, 8);
OFFSET_ASSERT(appSaveBlockMid_fields, m_unk14, 12);

struct appSaveBlockMid
{
    appSaveBlockMid_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Save();
    virtual s64 Finalize();
};
SIZE_ASSERT(appSaveBlockMid, 24);
OFFSET_ASSERT(appSaveBlockMid, fields, 8);

struct appSaveBlockMid_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Save)(void);
    s64(*Finalize)(void);
};
SIZE_ASSERT(appSaveBlockMid_vtbl, 56);
OFFSET_ASSERT(appSaveBlockMid_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveBlockMid_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveBlockMid_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveBlockMid_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveBlockMid_vtbl, Load, 32);
OFFSET_ASSERT(appSaveBlockMid_vtbl, Save, 40);
OFFSET_ASSERT(appSaveBlockMid_vtbl, Finalize, 48);

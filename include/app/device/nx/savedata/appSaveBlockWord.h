#pragma once

#include "types.h"
#include "forward.h"

struct appSaveBlockWord_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveBlockWord_fields, 16);
OFFSET_ASSERT(appSaveBlockWord_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveBlockWord_fields, m_Size, 8);
OFFSET_ASSERT(appSaveBlockWord_fields, m_unk14, 12);

struct appSaveBlockWord
{
    appSaveBlockWord_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Save();
    virtual s64 Finalize();
};
SIZE_ASSERT(appSaveBlockWord, 24);
OFFSET_ASSERT(appSaveBlockWord, fields, 8);

struct appSaveBlockWord_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Save)(void);
    s64(*Finalize)(void);
};
SIZE_ASSERT(appSaveBlockWord_vtbl, 56);
OFFSET_ASSERT(appSaveBlockWord_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveBlockWord_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveBlockWord_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveBlockWord_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveBlockWord_vtbl, Load, 32);
OFFSET_ASSERT(appSaveBlockWord_vtbl, Save, 40);
OFFSET_ASSERT(appSaveBlockWord_vtbl, Finalize, 48);

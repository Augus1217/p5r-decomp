#pragma once

#include "types.h"
#include "forward.h"

struct appSaveBlockBig_fields
{
    s64 m_pBuffer;
    s32 m_Num;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveBlockBig_fields, 16);
OFFSET_ASSERT(appSaveBlockBig_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveBlockBig_fields, m_Num, 8);
OFFSET_ASSERT(appSaveBlockBig_fields, m_unk14, 12);

struct appSaveBlockBig
{
    appSaveBlockBig_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Save();
    virtual u16 *Finalize();
};
SIZE_ASSERT(appSaveBlockBig, 24);
OFFSET_ASSERT(appSaveBlockBig, fields, 8);

struct appSaveBlockBig_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Save)(void);
    u16 *(*Finalize)(void);
};
SIZE_ASSERT(appSaveBlockBig_vtbl, 56);
OFFSET_ASSERT(appSaveBlockBig_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveBlockBig_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveBlockBig_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveBlockBig_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveBlockBig_vtbl, Load, 32);
OFFSET_ASSERT(appSaveBlockBig_vtbl, Save, 40);
OFFSET_ASSERT(appSaveBlockBig_vtbl, Finalize, 48);

#pragma once

#include "types.h"
#include "forward.h"

struct appSaveBlockKind5_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveBlockKind5_fields, 16);
OFFSET_ASSERT(appSaveBlockKind5_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveBlockKind5_fields, m_Id, 8);
OFFSET_ASSERT(appSaveBlockKind5_fields, m_unk14, 12);

struct appSaveBlockKind5
{
    appSaveBlockKind5_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Store();
    virtual u16 *Finalize();
};
SIZE_ASSERT(appSaveBlockKind5, 24);
OFFSET_ASSERT(appSaveBlockKind5, fields, 8);

struct appSaveBlockKind5_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Store)(void);
    u16 *(*Finalize)(void);
};
SIZE_ASSERT(appSaveBlockKind5_vtbl, 56);
OFFSET_ASSERT(appSaveBlockKind5_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveBlockKind5_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveBlockKind5_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveBlockKind5_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveBlockKind5_vtbl, Load, 32);
OFFSET_ASSERT(appSaveBlockKind5_vtbl, Store, 40);
OFFSET_ASSERT(appSaveBlockKind5_vtbl, Finalize, 48);

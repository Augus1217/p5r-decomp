#pragma once

#include "types.h"
#include "forward.h"

struct appSaveNpcBitTableExtra_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveNpcBitTableExtra_fields, 16);
OFFSET_ASSERT(appSaveNpcBitTableExtra_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveNpcBitTableExtra_fields, m_Size, 8);
OFFSET_ASSERT(appSaveNpcBitTableExtra_fields, m_unk14, 12);

struct appSaveNpcBitTableExtra
{
    appSaveNpcBitTableExtra_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 Swap();
};
SIZE_ASSERT(appSaveNpcBitTableExtra, 24);
OFFSET_ASSERT(appSaveNpcBitTableExtra, fields, 8);

struct appSaveNpcBitTableExtra_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*Swap)(void);
};
SIZE_ASSERT(appSaveNpcBitTableExtra_vtbl, 56);
OFFSET_ASSERT(appSaveNpcBitTableExtra_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveNpcBitTableExtra_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveNpcBitTableExtra_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveNpcBitTableExtra_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveNpcBitTableExtra_vtbl, Store, 32);
OFFSET_ASSERT(appSaveNpcBitTableExtra_vtbl, Load, 40);
OFFSET_ASSERT(appSaveNpcBitTableExtra_vtbl, Swap, 48);

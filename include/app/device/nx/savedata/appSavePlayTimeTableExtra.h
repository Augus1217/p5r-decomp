#pragma once

#include "types.h"
#include "forward.h"

struct appSavePlayTimeTableExtra_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSavePlayTimeTableExtra_fields, 16);
OFFSET_ASSERT(appSavePlayTimeTableExtra_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSavePlayTimeTableExtra_fields, m_Size, 8);
OFFSET_ASSERT(appSavePlayTimeTableExtra_fields, m_unk14, 12);

struct appSavePlayTimeTableExtra
{
    appSavePlayTimeTableExtra_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 Swap();
};
SIZE_ASSERT(appSavePlayTimeTableExtra, 24);
OFFSET_ASSERT(appSavePlayTimeTableExtra, fields, 8);

struct appSavePlayTimeTableExtra_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*Swap)(void);
};
SIZE_ASSERT(appSavePlayTimeTableExtra_vtbl, 56);
OFFSET_ASSERT(appSavePlayTimeTableExtra_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSavePlayTimeTableExtra_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSavePlayTimeTableExtra_vtbl, GetValue, 16);
OFFSET_ASSERT(appSavePlayTimeTableExtra_vtbl, GetSize, 24);
OFFSET_ASSERT(appSavePlayTimeTableExtra_vtbl, Store, 32);
OFFSET_ASSERT(appSavePlayTimeTableExtra_vtbl, Load, 40);
OFFSET_ASSERT(appSavePlayTimeTableExtra_vtbl, Swap, 48);

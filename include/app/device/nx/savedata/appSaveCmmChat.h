#pragma once

#include "types.h"
#include "forward.h"

struct appSaveCmmChat_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveCmmChat_fields, 16);
OFFSET_ASSERT(appSaveCmmChat_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveCmmChat_fields, m_Size, 8);
OFFSET_ASSERT(appSaveCmmChat_fields, m_unk14, 12);

struct appSaveCmmChat
{
    appSaveCmmChat_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapBytes();
};
SIZE_ASSERT(appSaveCmmChat, 24);
OFFSET_ASSERT(appSaveCmmChat, fields, 8);

struct appSaveCmmChat_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    s64(*SwapBytes)(long double);
};
SIZE_ASSERT(appSaveCmmChat_vtbl, 56);
OFFSET_ASSERT(appSaveCmmChat_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveCmmChat_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveCmmChat_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveCmmChat_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveCmmChat_vtbl, Store, 32);
OFFSET_ASSERT(appSaveCmmChat_vtbl, Load, 40);
OFFSET_ASSERT(appSaveCmmChat_vtbl, SwapBytes, 48);

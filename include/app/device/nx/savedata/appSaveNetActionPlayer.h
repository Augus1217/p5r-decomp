#pragma once

#include "types.h"
#include "forward.h"

struct appSaveNetActionPlayer_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveNetActionPlayer_fields, 16);
OFFSET_ASSERT(appSaveNetActionPlayer_fields, m_pData, 0);
OFFSET_ASSERT(appSaveNetActionPlayer_fields, m_Size, 8);
OFFSET_ASSERT(appSaveNetActionPlayer_fields, m_unk14, 12);

struct appSaveNetActionPlayer
{
    appSaveNetActionPlayer_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Store();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveNetActionPlayer, 24);
OFFSET_ASSERT(appSaveNetActionPlayer, fields, 8);

struct appSaveNetActionPlayer_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Store)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveNetActionPlayer_vtbl, 56);
OFFSET_ASSERT(appSaveNetActionPlayer_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveNetActionPlayer_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveNetActionPlayer_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveNetActionPlayer_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveNetActionPlayer_vtbl, Load, 32);
OFFSET_ASSERT(appSaveNetActionPlayer_vtbl, Store, 40);
OFFSET_ASSERT(appSaveNetActionPlayer_vtbl, SwapEndian, 48);

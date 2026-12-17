#pragma once

#include "types.h"
#include "forward.h"

struct appSaveFlagPlayer_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveFlagPlayer_fields, 16);
OFFSET_ASSERT(appSaveFlagPlayer_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveFlagPlayer_fields, m_Size, 8);
OFFSET_ASSERT(appSaveFlagPlayer_fields, m_unk14, 12);

struct appSaveFlagPlayer
{
    appSaveFlagPlayer_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *SwapEndian(long double a0);
};
SIZE_ASSERT(appSaveFlagPlayer, 24);
OFFSET_ASSERT(appSaveFlagPlayer, fields, 8);

struct appSaveFlagPlayer_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*SwapEndian)(long double);
};
SIZE_ASSERT(appSaveFlagPlayer_vtbl, 56);
OFFSET_ASSERT(appSaveFlagPlayer_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveFlagPlayer_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveFlagPlayer_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveFlagPlayer_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveFlagPlayer_vtbl, Store, 32);
OFFSET_ASSERT(appSaveFlagPlayer_vtbl, Load, 40);
OFFSET_ASSERT(appSaveFlagPlayer_vtbl, SwapEndian, 48);

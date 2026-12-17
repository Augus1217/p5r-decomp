#pragma once

#include "types.h"
#include "forward.h"

struct appSaveItemBagPlayer_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveItemBagPlayer_fields, 16);
OFFSET_ASSERT(appSaveItemBagPlayer_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveItemBagPlayer_fields, m_Id, 8);
OFFSET_ASSERT(appSaveItemBagPlayer_fields, m_unk14, 12);

struct appSaveItemBagPlayer
{
    appSaveItemBagPlayer_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual u32 *SwapEndian();
};
SIZE_ASSERT(appSaveItemBagPlayer, 24);
OFFSET_ASSERT(appSaveItemBagPlayer, fields, 8);

struct appSaveItemBagPlayer_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    u32 *(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveItemBagPlayer_vtbl, 56);
OFFSET_ASSERT(appSaveItemBagPlayer_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveItemBagPlayer_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveItemBagPlayer_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveItemBagPlayer_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveItemBagPlayer_vtbl, Save, 32);
OFFSET_ASSERT(appSaveItemBagPlayer_vtbl, Load, 40);
OFFSET_ASSERT(appSaveItemBagPlayer_vtbl, SwapEndian, 48);

#pragma once

#include "types.h"
#include "forward.h"

struct appSaveItemBagPadPlayer_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveItemBagPadPlayer_fields, 16);
OFFSET_ASSERT(appSaveItemBagPadPlayer_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSaveItemBagPadPlayer_fields, m_Id, 8);
OFFSET_ASSERT(appSaveItemBagPadPlayer_fields, m_unk14, 12);

struct appSaveItemBagPadPlayer
{
    appSaveItemBagPadPlayer_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveItemBagPadPlayer, 24);
OFFSET_ASSERT(appSaveItemBagPadPlayer, fields, 8);

struct appSaveItemBagPadPlayer_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appSaveItemBagPadPlayer_vtbl, 56);
OFFSET_ASSERT(appSaveItemBagPadPlayer_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveItemBagPadPlayer_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveItemBagPadPlayer_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveItemBagPadPlayer_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveItemBagPadPlayer_vtbl, Save, 32);
OFFSET_ASSERT(appSaveItemBagPadPlayer_vtbl, Load, 40);
OFFSET_ASSERT(appSaveItemBagPadPlayer_vtbl, SwapEndian, 48);

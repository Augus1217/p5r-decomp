#pragma once

#include "types.h"
#include "forward.h"

struct appSavePanelPlayer_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSavePanelPlayer_fields, 16);
OFFSET_ASSERT(appSavePanelPlayer_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSavePanelPlayer_fields, m_Id, 8);
OFFSET_ASSERT(appSavePanelPlayer_fields, m_unk14, 12);

struct appSavePanelPlayer
{
    appSavePanelPlayer_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *SwapByteOrder();
};
SIZE_ASSERT(appSavePanelPlayer, 24);
OFFSET_ASSERT(appSavePanelPlayer, fields, 8);

struct appSavePanelPlayer_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Store)(void);
    bool(*Load)(void);
    u32 *(*SwapByteOrder)(void);
};
SIZE_ASSERT(appSavePanelPlayer_vtbl, 56);
OFFSET_ASSERT(appSavePanelPlayer_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSavePanelPlayer_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSavePanelPlayer_vtbl, GetValue, 16);
OFFSET_ASSERT(appSavePanelPlayer_vtbl, GetSize, 24);
OFFSET_ASSERT(appSavePanelPlayer_vtbl, Store, 32);
OFFSET_ASSERT(appSavePanelPlayer_vtbl, Load, 40);
OFFSET_ASSERT(appSavePanelPlayer_vtbl, SwapByteOrder, 48);

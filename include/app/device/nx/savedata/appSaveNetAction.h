#pragma once

#include "types.h"
#include "forward.h"

struct appSaveNetAction_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveNetAction_fields, 16);
OFFSET_ASSERT(appSaveNetAction_fields, m_pData, 0);
OFFSET_ASSERT(appSaveNetAction_fields, m_Size, 8);
OFFSET_ASSERT(appSaveNetAction_fields, m_unk14, 12);

struct appSaveNetAction
{
    appSaveNetAction_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Load();
    virtual bool Save();
    virtual s64 SwapByteOrder();
};
SIZE_ASSERT(appSaveNetAction, 24);
OFFSET_ASSERT(appSaveNetAction, fields, 8);

struct appSaveNetAction_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Save)(void);
    s64(*SwapByteOrder)(void);
};
SIZE_ASSERT(appSaveNetAction_vtbl, 56);
OFFSET_ASSERT(appSaveNetAction_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveNetAction_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveNetAction_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveNetAction_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveNetAction_vtbl, Load, 32);
OFFSET_ASSERT(appSaveNetAction_vtbl, Save, 40);
OFFSET_ASSERT(appSaveNetAction_vtbl, SwapByteOrder, 48);

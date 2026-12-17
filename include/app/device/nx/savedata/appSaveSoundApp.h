#pragma once

#include "types.h"
#include "forward.h"

struct appSaveSoundApp_fields
{
    s64 m_pHeader;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveSoundApp_fields, 16);
OFFSET_ASSERT(appSaveSoundApp_fields, m_pHeader, 0);
OFFSET_ASSERT(appSaveSoundApp_fields, m_Size, 8);
OFFSET_ASSERT(appSaveSoundApp_fields, m_unk14, 12);

struct appSaveSoundApp
{
    appSaveSoundApp_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 SwapByteOrder();
};
SIZE_ASSERT(appSaveSoundApp, 24);
OFFSET_ASSERT(appSaveSoundApp, fields, 8);

struct appSaveSoundApp_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    s64(*SwapByteOrder)(void);
};
SIZE_ASSERT(appSaveSoundApp_vtbl, 56);
OFFSET_ASSERT(appSaveSoundApp_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveSoundApp_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveSoundApp_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveSoundApp_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveSoundApp_vtbl, Save, 32);
OFFSET_ASSERT(appSaveSoundApp_vtbl, Load, 40);
OFFSET_ASSERT(appSaveSoundApp_vtbl, SwapByteOrder, 48);

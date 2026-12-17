#pragma once

#include "types.h"
#include "forward.h"

struct appSaveStampPad_fields
{
    s64 m_pData;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSaveStampPad_fields, 16);
OFFSET_ASSERT(appSaveStampPad_fields, m_pData, 0);
OFFSET_ASSERT(appSaveStampPad_fields, m_Size, 8);
OFFSET_ASSERT(appSaveStampPad_fields, m_unk14, 12);

struct appSaveStampPad
{
    appSaveStampPad_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Load();
    virtual bool Save();
    virtual bool IsBound();
};
SIZE_ASSERT(appSaveStampPad, 24);
OFFSET_ASSERT(appSaveStampPad, fields, 8);

struct appSaveStampPad_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Save)(void);
    bool(*IsBound)(void);
};
SIZE_ASSERT(appSaveStampPad_vtbl, 56);
OFFSET_ASSERT(appSaveStampPad_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSaveStampPad_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSaveStampPad_vtbl, GetValue, 16);
OFFSET_ASSERT(appSaveStampPad_vtbl, GetSize, 24);
OFFSET_ASSERT(appSaveStampPad_vtbl, Load, 32);
OFFSET_ASSERT(appSaveStampPad_vtbl, Save, 40);
OFFSET_ASSERT(appSaveStampPad_vtbl, IsBound, 48);

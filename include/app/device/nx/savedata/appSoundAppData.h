#pragma once

#include "types.h"
#include "forward.h"

struct appSoundAppData_fields
{
    s64 m_pBuffer;
    s32 m_SlotId;
    u8 m_unk14[4];
};
SIZE_ASSERT(appSoundAppData_fields, 16);
OFFSET_ASSERT(appSoundAppData_fields, m_pBuffer, 0);
OFFSET_ASSERT(appSoundAppData_fields, m_SlotId, 8);
OFFSET_ASSERT(appSoundAppData_fields, m_unk14, 12);

struct appSoundAppData
{
    appSoundAppData_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Store();
    virtual s64 Prepare();
};
SIZE_ASSERT(appSoundAppData, 24);
OFFSET_ASSERT(appSoundAppData, fields, 8);

struct appSoundAppData_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Load)(void);
    bool(*Store)(void);
    s64(*Prepare)(void);
};
SIZE_ASSERT(appSoundAppData_vtbl, 56);
OFFSET_ASSERT(appSoundAppData_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appSoundAppData_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appSoundAppData_vtbl, GetValue, 16);
OFFSET_ASSERT(appSoundAppData_vtbl, GetSize, 24);
OFFSET_ASSERT(appSoundAppData_vtbl, Load, 32);
OFFSET_ASSERT(appSoundAppData_vtbl, Store, 40);
OFFSET_ASSERT(appSoundAppData_vtbl, Prepare, 48);

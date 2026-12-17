#pragma once

#include "types.h"
#include "forward.h"

struct appLocalVisitSave_fields
{
    s64 m_pData;
    s32 m_Count;
    u8 m_unk14[4];
};
SIZE_ASSERT(appLocalVisitSave_fields, 16);
OFFSET_ASSERT(appLocalVisitSave_fields, m_pData, 0);
OFFSET_ASSERT(appLocalVisitSave_fields, m_Count, 8);
OFFSET_ASSERT(appLocalVisitSave_fields, m_unk14, 12);

struct appLocalVisitSave
{
    appLocalVisitSave_fields fields;
    virtual s64 Init(long a0, unsigned long a1);
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual u32 *ByteSwap();
};
SIZE_ASSERT(appLocalVisitSave, 24);
OFFSET_ASSERT(appLocalVisitSave, fields, 8);

struct appLocalVisitSave_vtbl
{
    s64(*ResetTarget)(void);
    s64(*Init)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Save)(void);
    bool(*Load)(void);
    u32 *(*ByteSwap)(void);
};
SIZE_ASSERT(appLocalVisitSave_vtbl, 56);
OFFSET_ASSERT(appLocalVisitSave_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appLocalVisitSave_vtbl, Init, 8);
OFFSET_ASSERT(appLocalVisitSave_vtbl, GetValue, 16);
OFFSET_ASSERT(appLocalVisitSave_vtbl, GetSize, 24);
OFFSET_ASSERT(appLocalVisitSave_vtbl, Save, 32);
OFFSET_ASSERT(appLocalVisitSave_vtbl, Load, 40);
OFFSET_ASSERT(appLocalVisitSave_vtbl, ByteSwap, 48);

struct gameDeviceCache_fields
{
    s64 m_pBuffer;
    s32 m_Size;
    u8 m_unk14[4];
};
SIZE_ASSERT(gameDeviceCache_fields, 16);
OFFSET_ASSERT(gameDeviceCache_fields, m_pBuffer, 0);
OFFSET_ASSERT(gameDeviceCache_fields, m_Size, 8);
OFFSET_ASSERT(gameDeviceCache_fields, m_unk14, 12);

struct gameDeviceCache
{
    gameDeviceCache_fields fields;
    virtual s64 GetSize();
    virtual bool Validate();
    virtual bool ValidateAlt();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(gameDeviceCache, 24);
OFFSET_ASSERT(gameDeviceCache, fields, 8);

struct gameDeviceCache_vtbl
{
    s64(*ResetTarget)(void);
    s64(*Init)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Validate)(void);
    bool(*ValidateAlt)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(gameDeviceCache_vtbl, 56);
OFFSET_ASSERT(gameDeviceCache_vtbl, ResetTarget, 0);
OFFSET_ASSERT(gameDeviceCache_vtbl, Init, 8);
OFFSET_ASSERT(gameDeviceCache_vtbl, GetValue, 16);
OFFSET_ASSERT(gameDeviceCache_vtbl, GetSize, 24);
OFFSET_ASSERT(gameDeviceCache_vtbl, Validate, 32);
OFFSET_ASSERT(gameDeviceCache_vtbl, ValidateAlt, 40);
OFFSET_ASSERT(gameDeviceCache_vtbl, SwapEndian, 48);

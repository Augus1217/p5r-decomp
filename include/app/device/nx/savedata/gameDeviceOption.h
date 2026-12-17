#pragma once

#include "types.h"
#include "forward.h"

struct gameDeviceOption_fields
{
    s64 m_pBuffer;
    s32 m_Id;
    u8 m_unk14[4];
};
SIZE_ASSERT(gameDeviceOption_fields, 16);
OFFSET_ASSERT(gameDeviceOption_fields, m_pBuffer, 0);
OFFSET_ASSERT(gameDeviceOption_fields, m_Id, 8);
OFFSET_ASSERT(gameDeviceOption_fields, m_unk14, 12);

struct gameDeviceOption
{
    gameDeviceOption_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Validate();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(gameDeviceOption, 24);
OFFSET_ASSERT(gameDeviceOption, fields, 8);

struct gameDeviceOption_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Validate)(void);
    bool(*Load)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(gameDeviceOption_vtbl, 56);
OFFSET_ASSERT(gameDeviceOption_vtbl, ResetTarget, 0);
OFFSET_ASSERT(gameDeviceOption_vtbl, SetBuffer, 8);
OFFSET_ASSERT(gameDeviceOption_vtbl, GetValue, 16);
OFFSET_ASSERT(gameDeviceOption_vtbl, GetSize, 24);
OFFSET_ASSERT(gameDeviceOption_vtbl, Validate, 32);
OFFSET_ASSERT(gameDeviceOption_vtbl, Load, 40);
OFFSET_ASSERT(gameDeviceOption_vtbl, SwapEndian, 48);

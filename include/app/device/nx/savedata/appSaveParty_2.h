#pragma once

#include "types.h"
#include "forward.h"

struct gameDeviceSlot_fields
{
    s64 m_pBuffer;
    s32 m_Index;
    u8 m_unk14[4];
};
SIZE_ASSERT(gameDeviceSlot_fields, 16);
OFFSET_ASSERT(gameDeviceSlot_fields, m_pBuffer, 0);
OFFSET_ASSERT(gameDeviceSlot_fields, m_Index, 8);
OFFSET_ASSERT(gameDeviceSlot_fields, m_unk14, 12);

struct gameDeviceSlot
{
    gameDeviceSlot_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Validate();
};
SIZE_ASSERT(gameDeviceSlot, 24);
OFFSET_ASSERT(gameDeviceSlot, fields, 8);

struct gameDeviceSlot_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Validate)(void);
    bool(*vf5)(void);
    s64(*vf6)(void);
};
SIZE_ASSERT(gameDeviceSlot_vtbl, 56);
OFFSET_ASSERT(gameDeviceSlot_vtbl, ResetTarget, 0);
OFFSET_ASSERT(gameDeviceSlot_vtbl, SetBuffer, 8);
OFFSET_ASSERT(gameDeviceSlot_vtbl, GetValue, 16);
OFFSET_ASSERT(gameDeviceSlot_vtbl, GetSize, 24);
OFFSET_ASSERT(gameDeviceSlot_vtbl, Validate, 32);
OFFSET_ASSERT(gameDeviceSlot_vtbl, vf5, 40);
OFFSET_ASSERT(gameDeviceSlot_vtbl, vf6, 48);

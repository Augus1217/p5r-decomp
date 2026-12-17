#pragma once

#include "types.h"
#include "forward.h"

struct gameDeviceOptionSet_fields
{
    s64 m_pBuffer;
    s32 m_Count;
    u8 m_unk14[4];
};
SIZE_ASSERT(gameDeviceOptionSet_fields, 16);
OFFSET_ASSERT(gameDeviceOptionSet_fields, m_pBuffer, 0);
OFFSET_ASSERT(gameDeviceOptionSet_fields, m_Count, 8);
OFFSET_ASSERT(gameDeviceOptionSet_fields, m_unk14, 12);

struct gameDeviceOptionSet
{
    gameDeviceOptionSet_fields fields;
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual u64 GetSize();
    virtual bool Validate();
};
SIZE_ASSERT(gameDeviceOptionSet, 24);
OFFSET_ASSERT(gameDeviceOptionSet, fields, 8);

struct gameDeviceOptionSet_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetSize)(void);
    bool(*Validate)(void);
    bool(*LoadBlock)(void);
    s64(*Finish)(void);
};
SIZE_ASSERT(gameDeviceOptionSet_vtbl, 56);
OFFSET_ASSERT(gameDeviceOptionSet_vtbl, ResetTarget, 0);
OFFSET_ASSERT(gameDeviceOptionSet_vtbl, SetBuffer, 8);
OFFSET_ASSERT(gameDeviceOptionSet_vtbl, GetValue, 16);
OFFSET_ASSERT(gameDeviceOptionSet_vtbl, GetSize, 24);
OFFSET_ASSERT(gameDeviceOptionSet_vtbl, Validate, 32);
OFFSET_ASSERT(gameDeviceOptionSet_vtbl, LoadBlock, 40);
OFFSET_ASSERT(gameDeviceOptionSet_vtbl, Finish, 48);

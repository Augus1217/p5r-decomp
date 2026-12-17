#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceSlotNarrowParty_fields
{
    s64 m_pBuffer;
    s32 m_Count;
    u8 m_unk14[4];
};
SIZE_ASSERT(appDeviceSlotNarrowParty_fields, 16);
OFFSET_ASSERT(appDeviceSlotNarrowParty_fields, m_pBuffer, 0);
OFFSET_ASSERT(appDeviceSlotNarrowParty_fields, m_Count, 8);
OFFSET_ASSERT(appDeviceSlotNarrowParty_fields, m_unk14, 12);

struct appDeviceSlotNarrowParty
{
    appDeviceSlotNarrowParty_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetRecordSize();
    virtual bool HasEntry();
};
SIZE_ASSERT(appDeviceSlotNarrowParty, 24);
OFFSET_ASSERT(appDeviceSlotNarrowParty, fields, 8);

struct appDeviceSlotNarrowParty_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetRecordSize)(void);
    bool(*HasEntry)(void);
    bool(*HasSecondEntry)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appDeviceSlotNarrowParty_vtbl, 56);
OFFSET_ASSERT(appDeviceSlotNarrowParty_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appDeviceSlotNarrowParty_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appDeviceSlotNarrowParty_vtbl, GetValue, 16);
OFFSET_ASSERT(appDeviceSlotNarrowParty_vtbl, GetRecordSize, 24);
OFFSET_ASSERT(appDeviceSlotNarrowParty_vtbl, HasEntry, 32);
OFFSET_ASSERT(appDeviceSlotNarrowParty_vtbl, HasSecondEntry, 40);
OFFSET_ASSERT(appDeviceSlotNarrowParty_vtbl, SwapEndian, 48);

#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceSlotNarrowPartyAlt_fields
{
    s64 m_pBuffer;
    s32 m_Count;
    u8 m_unk14[4];
};
SIZE_ASSERT(appDeviceSlotNarrowPartyAlt_fields, 16);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt_fields, m_pBuffer, 0);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt_fields, m_Count, 8);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt_fields, m_unk14, 12);

struct appDeviceSlotNarrowPartyAlt
{
    appDeviceSlotNarrowPartyAlt_fields fields;
    virtual s64 SetBuffer(void*a0, unsigned long a1);
    virtual u64 GetRecordSize();
    virtual bool HasEntry();
};
SIZE_ASSERT(appDeviceSlotNarrowPartyAlt, 24);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt, fields, 8);

struct appDeviceSlotNarrowPartyAlt_vtbl
{
    s64(*ResetTarget)(void);
    s64(*SetBuffer)(s64, u64);
    s64(*GetValue)(void);
    s64(*GetRecordSize)(void);
    bool(*HasEntry)(void);
    bool(*HasSecondEntry)(void);
    s64(*SwapEndian)(void);
};
SIZE_ASSERT(appDeviceSlotNarrowPartyAlt_vtbl, 56);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt_vtbl, ResetTarget, 0);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt_vtbl, SetBuffer, 8);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt_vtbl, GetValue, 16);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt_vtbl, GetRecordSize, 24);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt_vtbl, HasEntry, 32);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt_vtbl, HasSecondEntry, 40);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt_vtbl, SwapEndian, 48);

struct appSaveDataParty
{
    // layout unknown: no IDB struct
    bool Load();
    s64 ByteSwap();
};

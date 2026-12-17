#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appDeviceSlotNarrowPartyAlt
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetRecordSize();
    virtual bool HasEntry();
    virtual bool HasSecondEntry();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appDeviceSlotNarrowPartyAlt, 24);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt, m_pBuffer, 8);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt, m_Count, 16);
OFFSET_ASSERT(appDeviceSlotNarrowPartyAlt, m_unk14, 20);

class appSaveDataParty
{
public:
    // layout unknown: no IDB struct
    bool Load();
    s64 ByteSwap();
};

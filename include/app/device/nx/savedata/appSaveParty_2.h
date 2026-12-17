#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class gameDeviceSlot
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Index; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Validate();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(gameDeviceSlot, 24);
OFFSET_ASSERT(gameDeviceSlot, m_pBuffer, 8);
OFFSET_ASSERT(gameDeviceSlot, m_Index, 16);
OFFSET_ASSERT(gameDeviceSlot, m_unk14, 20);

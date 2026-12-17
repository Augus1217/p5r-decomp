#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class gameDeviceOptionSet
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Validate();
    virtual bool LoadBlock();
    virtual s64 Finish();
};
SIZE_ASSERT(gameDeviceOptionSet, 24);
OFFSET_ASSERT(gameDeviceOptionSet, m_pBuffer, 8);
OFFSET_ASSERT(gameDeviceOptionSet, m_Count, 16);
OFFSET_ASSERT(gameDeviceOptionSet, m_unk14, 20);

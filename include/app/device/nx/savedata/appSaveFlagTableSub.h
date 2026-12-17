#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveFlagTableSub
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *ByteSwap(long double a0);
};
SIZE_ASSERT(appSaveFlagTableSub, 24);
OFFSET_ASSERT(appSaveFlagTableSub, m_pBuffer, 8);
OFFSET_ASSERT(appSaveFlagTableSub, m_Size, 16);
OFFSET_ASSERT(appSaveFlagTableSub, m_unk14, 20);

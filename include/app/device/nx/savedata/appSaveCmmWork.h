#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveCmmWork
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 Bind(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveCmmWork, 24);
OFFSET_ASSERT(appSaveCmmWork, m_pBuffer, 8);
OFFSET_ASSERT(appSaveCmmWork, m_Size, 16);
OFFSET_ASSERT(appSaveCmmWork, m_unk14, 20);

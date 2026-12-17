#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveFldStamp
{
public:
    s64 m_pStampData; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 SwapByteOrder();
};
SIZE_ASSERT(appSaveFldStamp, 24);
OFFSET_ASSERT(appSaveFldStamp, m_pStampData, 8);
OFFSET_ASSERT(appSaveFldStamp, m_Size, 16);
OFFSET_ASSERT(appSaveFldStamp, m_unk14, 20);

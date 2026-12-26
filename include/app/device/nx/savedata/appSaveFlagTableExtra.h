#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveFlagTableExtra
{
public:
    u32 *m_pBuffer; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, u64 a1);
    virtual s64 GetValue();
    virtual s64 GetDataSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool ByteSwap();
};
SIZE_ASSERT(appSaveFlagTableExtra, 24);
OFFSET_ASSERT(appSaveFlagTableExtra, m_pBuffer, 8);
OFFSET_ASSERT(appSaveFlagTableExtra, m_Size, 16);
OFFSET_ASSERT(appSaveFlagTableExtra, m_unk14, 20);

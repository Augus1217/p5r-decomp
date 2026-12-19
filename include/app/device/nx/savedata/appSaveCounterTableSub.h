#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveCounterTableSub
{
public:
    u32 *m_pBuffer; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(s64 a0, u64 a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool ByteSwap();
};
SIZE_ASSERT(appSaveCounterTableSub, 24);
OFFSET_ASSERT(appSaveCounterTableSub, m_pBuffer, 8);
OFFSET_ASSERT(appSaveCounterTableSub, m_Size, 16);
OFFSET_ASSERT(appSaveCounterTableSub, m_unk14, 20);

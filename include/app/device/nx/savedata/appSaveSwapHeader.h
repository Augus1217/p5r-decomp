#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveSwapHeader
{
public:
    s64 m_pTable; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Read();
    virtual bool Write();
    virtual s64 Swap();
};
SIZE_ASSERT(appSaveSwapHeader, 24);
OFFSET_ASSERT(appSaveSwapHeader, m_pTable, 8);
OFFSET_ASSERT(appSaveSwapHeader, m_Size, 16);
OFFSET_ASSERT(appSaveSwapHeader, m_unk14, 20);

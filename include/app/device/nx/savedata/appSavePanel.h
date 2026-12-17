#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSavePanel
{
public:
    s64 m_pData; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSaveSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *SwapEndian();
};
SIZE_ASSERT(appSavePanel, 24);
OFFSET_ASSERT(appSavePanel, m_pData, 8);
OFFSET_ASSERT(appSavePanel, m_Size, 16);
OFFSET_ASSERT(appSavePanel, m_unk14, 20);

extern "C" {
void appSaveSwapWordPairs(u32 *a0);
}

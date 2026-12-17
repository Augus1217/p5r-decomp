#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appItemBag
{
public:
    s64 m_pData; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *GetBuffer();
};
SIZE_ASSERT(appItemBag, 24);
OFFSET_ASSERT(appItemBag, m_pData, 8);
OFFSET_ASSERT(appItemBag, m_Count, 16);
OFFSET_ASSERT(appItemBag, m_unk14, 20);

extern "C" {
void appSaveSwapTailWords(u32 *a0);
}

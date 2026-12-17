#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveSectionPlayTime
{
public:
    s64 m_pData; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveSectionPlayTime, 24);
OFFSET_ASSERT(appSaveSectionPlayTime, m_pData, 8);
OFFSET_ASSERT(appSaveSectionPlayTime, m_Size, 16);
OFFSET_ASSERT(appSaveSectionPlayTime, m_unk14, 20);

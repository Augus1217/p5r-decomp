#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveSummaryBlock
{
public:
    s64 m_pHeader; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Save();
    virtual s64 Convert();
};
SIZE_ASSERT(appSaveSummaryBlock, 24);
OFFSET_ASSERT(appSaveSummaryBlock, m_pHeader, 8);
OFFSET_ASSERT(appSaveSummaryBlock, m_Size, 16);
OFFSET_ASSERT(appSaveSummaryBlock, m_unk14, 20);

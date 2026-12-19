#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveTrophySized
{
public:
    datGlobalTrophyRecord *m_pRecord; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, u64 a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool SwapEndian();
};
SIZE_ASSERT(appSaveTrophySized, 24);
OFFSET_ASSERT(appSaveTrophySized, m_pRecord, 8);
OFFSET_ASSERT(appSaveTrophySized, m_Size, 16);
OFFSET_ASSERT(appSaveTrophySized, m_unk14, 20);

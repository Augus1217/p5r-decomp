#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveEntryBlock
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool CheckRead();
    virtual bool CheckWrite();
    virtual s64 Convert();
};
SIZE_ASSERT(appSaveEntryBlock, 24);
OFFSET_ASSERT(appSaveEntryBlock, m_pBuffer, 8);
OFFSET_ASSERT(appSaveEntryBlock, m_Count, 16);
OFFSET_ASSERT(appSaveEntryBlock, m_unk14, 20);

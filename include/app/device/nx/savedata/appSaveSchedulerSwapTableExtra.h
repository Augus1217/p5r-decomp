#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveSchedulerSwapTableExtra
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
    virtual s64 Prepare();
};
SIZE_ASSERT(appSaveSchedulerSwapTableExtra, 24);
OFFSET_ASSERT(appSaveSchedulerSwapTableExtra, m_pData, 8);
OFFSET_ASSERT(appSaveSchedulerSwapTableExtra, m_Size, 16);
OFFSET_ASSERT(appSaveSchedulerSwapTableExtra, m_unk14, 20);

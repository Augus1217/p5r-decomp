#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveBlock
{
public:
    appSaveBlockData *m_pBuffer; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, u64 a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual bool SwapEndian();
    s64 Init(s64 bufferAddr, u64 size);
};
SIZE_ASSERT(appSaveBlock, 24);
OFFSET_ASSERT(appSaveBlock, m_pBuffer, 8);
OFFSET_ASSERT(appSaveBlock, m_Id, 16);
OFFSET_ASSERT(appSaveBlock, m_unk14, 20);

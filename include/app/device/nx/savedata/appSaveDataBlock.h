#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveDataBlock
{
public:
    u32 *m_pBuffer; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual appSaveDataBlock *SetBuffer(s64 pBuffer, u64 size);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool CheckRead();
    virtual bool CheckWrite();
    virtual bool Finish();
};
SIZE_ASSERT(appSaveDataBlock, 24);
OFFSET_ASSERT(appSaveDataBlock, m_pBuffer, 8);
OFFSET_ASSERT(appSaveDataBlock, m_Id, 16);
OFFSET_ASSERT(appSaveDataBlock, m_unk14, 20);

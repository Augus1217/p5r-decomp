#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveProfileBlock
{
public:
    datTableU16Row *m_pData; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(s64 a0, u64 a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Save();
    virtual u32 *Convert();
};
SIZE_ASSERT(appSaveProfileBlock, 24);
OFFSET_ASSERT(appSaveProfileBlock, m_pData, 8);
OFFSET_ASSERT(appSaveProfileBlock, m_Size, 16);
OFFSET_ASSERT(appSaveProfileBlock, m_unk14, 20);

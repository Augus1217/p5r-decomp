#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveWord
{
public:
    void *m_pBuffer; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual appSaveWord *SetBuffer(void *pBuffer, u64 size);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual bool SwapEndian();
};
SIZE_ASSERT(appSaveWord, 24);
OFFSET_ASSERT(appSaveWord, m_pBuffer, 8);
OFFSET_ASSERT(appSaveWord, m_Id, 16);
OFFSET_ASSERT(appSaveWord, m_unk14, 20);

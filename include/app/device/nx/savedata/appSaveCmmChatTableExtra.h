#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveCmmChatTableExtra
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 Swap(long double a0);
};
SIZE_ASSERT(appSaveCmmChatTableExtra, 24);
OFFSET_ASSERT(appSaveCmmChatTableExtra, m_pBuffer, 8);
OFFSET_ASSERT(appSaveCmmChatTableExtra, m_Size, 16);
OFFSET_ASSERT(appSaveCmmChatTableExtra, m_unk14, 20);

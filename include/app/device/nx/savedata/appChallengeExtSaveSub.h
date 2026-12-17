#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appChallengeExtSaveSub
{
public:
    s64 m_pData; ///< 0x8
    s32 m_Num; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appChallengeExtSaveSub, 24);
OFFSET_ASSERT(appChallengeExtSaveSub, m_pData, 8);
OFFSET_ASSERT(appChallengeExtSaveSub, m_Num, 16);
OFFSET_ASSERT(appChallengeExtSaveSub, m_unk14, 20);

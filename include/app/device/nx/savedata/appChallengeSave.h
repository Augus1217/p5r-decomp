#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appChallengeSave
{
public:
    s64 m_pBuf; ///< 0x8
    s32 m_Num; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 ByteSwap(long double a0);
};
SIZE_ASSERT(appChallengeSave, 24);
OFFSET_ASSERT(appChallengeSave, m_pBuf, 8);
OFFSET_ASSERT(appChallengeSave, m_Num, 16);
OFFSET_ASSERT(appChallengeSave, m_unk14, 20);

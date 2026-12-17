#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveDataChallengeTableExtra
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 ByteSwap(long double a0);
};
SIZE_ASSERT(appSaveDataChallengeTableExtra, 24);
OFFSET_ASSERT(appSaveDataChallengeTableExtra, m_pBuffer, 8);
OFFSET_ASSERT(appSaveDataChallengeTableExtra, m_Id, 16);
OFFSET_ASSERT(appSaveDataChallengeTableExtra, m_unk14, 20);

#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveTrophy
{
public:
    datGlobalTrophyRecord *m_pRecord; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, u64 a1);
    virtual s64 GetValue();
    virtual u64 GetRecordSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool SwapEndian();
};
SIZE_ASSERT(appSaveTrophy, 24);
OFFSET_ASSERT(appSaveTrophy, m_pRecord, 8);
OFFSET_ASSERT(appSaveTrophy, m_Id, 16);
OFFSET_ASSERT(appSaveTrophy, m_unk14, 20);

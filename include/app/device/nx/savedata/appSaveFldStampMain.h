#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveFldStampMain
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(unsigned char *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetRecordSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 Prepare();
};
SIZE_ASSERT(appSaveFldStampMain, 24);
OFFSET_ASSERT(appSaveFldStampMain, m_pBuffer, 8);
OFFSET_ASSERT(appSaveFldStampMain, m_Id, 16);
OFFSET_ASSERT(appSaveFldStampMain, m_unk14, 20);

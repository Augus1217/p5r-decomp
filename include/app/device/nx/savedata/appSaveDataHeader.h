#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveDataHeader
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool CheckRead();
    virtual bool CheckWrite();
    virtual s64 Finish();
};
SIZE_ASSERT(appSaveDataHeader, 24);
OFFSET_ASSERT(appSaveDataHeader, m_pBuffer, 8);
OFFSET_ASSERT(appSaveDataHeader, m_Id, 16);
OFFSET_ASSERT(appSaveDataHeader, m_unk14, 20);

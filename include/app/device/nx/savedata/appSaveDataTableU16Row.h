#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveDataTableU16Row
{
public:
    datTableU16Row *m_pBuffer; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(s64 a0, u64 a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool CheckRead();
    virtual bool CheckWrite();
    virtual bool Finish();
};
SIZE_ASSERT(appSaveDataTableU16Row, 24);
OFFSET_ASSERT(appSaveDataTableU16Row, m_pBuffer, 8);
OFFSET_ASSERT(appSaveDataTableU16Row, m_Id, 16);
OFFSET_ASSERT(appSaveDataTableU16Row, m_unk14, 20);

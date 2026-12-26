#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveDataRecord
{
public:
    u32 *m_pBuffer; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(s64 a0, u64 a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool CheckRead();
    virtual bool CheckWrite();
    virtual bool Finish();
    s64 SwapEndian();
    s64 SwapByteOrder();
};
SIZE_ASSERT(appSaveDataRecord, 24);
OFFSET_ASSERT(appSaveDataRecord, m_pBuffer, 8);
OFFSET_ASSERT(appSaveDataRecord, m_Id, 16);
OFFSET_ASSERT(appSaveDataRecord, m_unk14, 20);

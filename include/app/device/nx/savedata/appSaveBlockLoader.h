#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveBlockLoader
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool IsLoaded();
    virtual bool IsValid();
    virtual u16 *Release();
};
SIZE_ASSERT(appSaveBlockLoader, 24);
OFFSET_ASSERT(appSaveBlockLoader, m_pBuffer, 8);
OFFSET_ASSERT(appSaveBlockLoader, m_Size, 16);
OFFSET_ASSERT(appSaveBlockLoader, m_unk14, 20);

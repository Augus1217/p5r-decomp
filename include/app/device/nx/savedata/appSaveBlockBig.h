#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveBlockBig
{
public:
    appSaveBlockData *m_pBuffer; ///< 0x8
    s32 m_Num; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, u64 a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Save();
    virtual bool Finalize();
};
SIZE_ASSERT(appSaveBlockBig, 24);
OFFSET_ASSERT(appSaveBlockBig, m_pBuffer, 8);
OFFSET_ASSERT(appSaveBlockBig, m_Num, 16);
OFFSET_ASSERT(appSaveBlockBig, m_unk14, 20);

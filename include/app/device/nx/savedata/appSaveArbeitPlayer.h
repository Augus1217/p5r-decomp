#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveArbeitPlayer
{
public:
    s64 m_pRecord; ///< 0x8
    s32 m_Num; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 Setup(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 ConvertEndian();
};
SIZE_ASSERT(appSaveArbeitPlayer, 24);
OFFSET_ASSERT(appSaveArbeitPlayer, m_pRecord, 8);
OFFSET_ASSERT(appSaveArbeitPlayer, m_Num, 16);
OFFSET_ASSERT(appSaveArbeitPlayer, m_unk14, 20);

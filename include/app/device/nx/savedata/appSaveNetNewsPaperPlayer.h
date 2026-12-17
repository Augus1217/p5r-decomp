#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveNetNewsPaperPlayer
{
public:
    s64 m_pData; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 Setup(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual bool ConvertEndian();
};
SIZE_ASSERT(appSaveNetNewsPaperPlayer, 24);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer, m_pData, 8);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer, m_Size, 16);
OFFSET_ASSERT(appSaveNetNewsPaperPlayer, m_unk14, 20);

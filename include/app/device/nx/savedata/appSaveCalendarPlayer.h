#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveCalendarPlayer
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Save();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveCalendarPlayer, 24);
OFFSET_ASSERT(appSaveCalendarPlayer, m_pBuffer, 8);
OFFSET_ASSERT(appSaveCalendarPlayer, m_Id, 16);
OFFSET_ASSERT(appSaveCalendarPlayer, m_unk14, 20);

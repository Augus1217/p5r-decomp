#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveSlotView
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
    virtual s64 Release();
};
SIZE_ASSERT(appSaveSlotView, 24);
OFFSET_ASSERT(appSaveSlotView, m_pBuffer, 8);
OFFSET_ASSERT(appSaveSlotView, m_Size, 16);
OFFSET_ASSERT(appSaveSlotView, m_unk14, 20);

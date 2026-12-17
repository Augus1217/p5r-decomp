#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appNetActionData
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_SlotId; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Load();
    virtual bool Store();
    virtual s64 Prepare();
};
SIZE_ASSERT(appNetActionData, 24);
OFFSET_ASSERT(appNetActionData, m_pBuffer, 8);
OFFSET_ASSERT(appNetActionData, m_SlotId, 16);
OFFSET_ASSERT(appNetActionData, m_unk14, 20);

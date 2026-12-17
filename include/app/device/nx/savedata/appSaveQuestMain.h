#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveQuestMain
{
public:
    s64 m_pData; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 Bind(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appSaveQuestMain, 24);
OFFSET_ASSERT(appSaveQuestMain, m_pData, 8);
OFFSET_ASSERT(appSaveQuestMain, m_Size, 16);
OFFSET_ASSERT(appSaveQuestMain, m_unk14, 20);

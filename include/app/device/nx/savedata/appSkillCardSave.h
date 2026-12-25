#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSkillCardSave
{
public:
    u32 *m_pData; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(s64 a0, u64 a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *GetBuffer();
};
SIZE_ASSERT(appSkillCardSave, 24);
OFFSET_ASSERT(appSkillCardSave, m_pData, 8);
OFFSET_ASSERT(appSkillCardSave, m_Size, 16);
OFFSET_ASSERT(appSkillCardSave, m_unk14, 20);

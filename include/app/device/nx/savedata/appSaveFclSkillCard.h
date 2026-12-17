#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveFclSkillCard
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual u32 *Swap();
};
SIZE_ASSERT(appSaveFclSkillCard, 24);
OFFSET_ASSERT(appSaveFclSkillCard, m_pBuffer, 8);
OFFSET_ASSERT(appSaveFclSkillCard, m_Size, 16);
OFFSET_ASSERT(appSaveFclSkillCard, m_unk14, 20);

extern "C" {
void appSaveSwapWordBlock(u32 *a0);
}

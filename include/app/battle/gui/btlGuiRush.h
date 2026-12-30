#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
/// Size 0x20.
class guiRush
{
public:
    s64 m_pSystem; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    f32 m_Phase; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s64 m_pHandle; ///< 0x18

    guiRush();
    ~guiRush();
    s64 *Initialize(btl::Package *a0);
    void Update(btl::Package *pPackage, f32 deltaTime);
    void Render(btl::Package *pkg);
};
}
SIZE_ASSERT(btl::guiRush, 32);
OFFSET_ASSERT(btl::guiRush, m_pSystem, 0);
OFFSET_ASSERT(btl::guiRush, m_unk8, 8);
OFFSET_ASSERT(btl::guiRush, m_Phase, 16);
OFFSET_ASSERT(btl::guiRush, m_unk14, 20);
OFFSET_ASSERT(btl::guiRush, m_pHandle, 24);

/// Size 0x20.
class btlGuiRushInstance : public btl::guiSystem
{
public:
    u8 m_unk10[8]; ///< 0x10
    s64 m_pRes; ///< 0x18
};
SIZE_ASSERT(btlGuiRushInstance, 32);
OFFSET_ASSERT(btlGuiRushInstance, m_unk10, 16);
OFFSET_ASSERT(btlGuiRushInstance, m_pRes, 24);

extern "C" {
extern const char *btlGuiSystemVtable HIDDEN;
}

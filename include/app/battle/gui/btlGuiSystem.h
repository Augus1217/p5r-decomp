#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { 
/// Size 0x10.
class guiSystem : public gfw::MemObject
{
public:
    s32 m_Type; ///< 0x8
    u8 m_Exit; ///< 0xC
    u8 m_Init; ///< 0xD
    s8 m_bReady; ///< 0xE
    s8 m_bActive; ///< 0xF

    virtual ~guiSystem();
    virtual void Initialize(btl::Package *pkg);
    virtual void Update(btl::Package *a0, f32 a1);
    virtual void Update_4(f32 a0);
    virtual void Render(btl::Package *pkg);
    guiSystem(u32 type);
    char IsEqual(u32 type);
};
}
SIZE_ASSERT(btl::guiSystem, 16);
OFFSET_ASSERT(btl::guiSystem, m_Type, 8);
OFFSET_ASSERT(btl::guiSystem, m_Exit, 12);
OFFSET_ASSERT(btl::guiSystem, m_Init, 13);
OFFSET_ASSERT(btl::guiSystem, m_bReady, 14);
OFFSET_ASSERT(btl::guiSystem, m_bActive, 15);

/// Size 0xD.
typedef struct btlGuiResultPanel_tag
{
    u8 unk0[12]; ///< 0x0
    u8 isDone; ///< 0xC
} btlGuiResultPanel;
SIZE_ASSERT(btlGuiResultPanel, 13);
OFFSET_ASSERT(btlGuiResultPanel, unk0, 0);
OFFSET_ASSERT(btlGuiResultPanel, isDone, 12);

/// Size 0xE.
typedef struct btlGuiSystemEntry_tag
{
    u8 unk0[13]; ///< 0x0
    u8 enabled; ///< 0xD
} btlGuiSystemEntry;
SIZE_ASSERT(btlGuiSystemEntry, 14);
OFFSET_ASSERT(btlGuiSystemEntry, unk0, 0);
OFFSET_ASSERT(btlGuiSystemEntry, enabled, 13);

extern "C" {
void btlSetFlagD(btlGuiSystemEntry *entry);
void btlSetFlagC(btlGuiResultPanel *panel);
extern const char *btlGuiSystemVtblRef HIDDEN;
}

#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
/// Size 0x90.
class guiButtonMash : public guiSystem
{
public:
    f32 m_unk10; ///< 0x10
    f32 m_unk14; ///< 0x14
    u8 m_unk18[4]; ///< 0x18
    u8 m_Active; ///< 0x1C
    u8 m_Held; ///< 0x1D
    u8 m_unk1e; ///< 0x1E
    u8 m_unk1f[1]; ///< 0x1F
    f32 m_Sway; ///< 0x20
    f32 m_Bob; ///< 0x24
    u8 m_unk28[12]; ///< 0x28
    u8 m_Enabled; ///< 0x34
    u8 m_Pressed; ///< 0x35
    u8 m_unk36[2]; ///< 0x36
    f32 m_Spin; ///< 0x38
    f32 m_Pulse; ///< 0x3C
    u8 m_unk40[12]; ///< 0x40
    u8 m_Armed; ///< 0x4C
    u8 m_Released; ///< 0x4D
    u8 m_unk4e[2]; ///< 0x4E
    f32 m_Flash; ///< 0x50
    f32 m_Glow; ///< 0x54
    u8 m_unk58[12]; ///< 0x58
    u8 m_Ready; ///< 0x64
    u8 m_Hit; ///< 0x65
    u8 m_unk66[2]; ///< 0x66
    f32 m_Wobble; ///< 0x68
    f32 m_Jitter; ///< 0x6C
    u8 m_unk70[12]; ///< 0x70
    u8 m_Done; ///< 0x7C
    u8 m_Missed; ///< 0x7D
    u8 m_unk7e[2]; ///< 0x7E
    f32 m_Drift; ///< 0x80
    f32 m_Bounce; ///< 0x84
    s32 m_Count; ///< 0x88
    f32 m_Timer; ///< 0x8C

    virtual ~guiButtonMash();
    guiButtonMash();
    s64 Update(f32 a0);
    virtual void Render(btl::Package *pkg);
};
}
SIZE_ASSERT(btl::guiButtonMash, 144);
OFFSET_ASSERT(btl::guiButtonMash, m_unk10, 16);
OFFSET_ASSERT(btl::guiButtonMash, m_unk14, 20);
OFFSET_ASSERT(btl::guiButtonMash, m_unk18, 24);
OFFSET_ASSERT(btl::guiButtonMash, m_Active, 28);
OFFSET_ASSERT(btl::guiButtonMash, m_Held, 29);
OFFSET_ASSERT(btl::guiButtonMash, m_unk1e, 30);
OFFSET_ASSERT(btl::guiButtonMash, m_unk1f, 31);
OFFSET_ASSERT(btl::guiButtonMash, m_Sway, 32);
OFFSET_ASSERT(btl::guiButtonMash, m_Bob, 36);
OFFSET_ASSERT(btl::guiButtonMash, m_unk28, 40);
OFFSET_ASSERT(btl::guiButtonMash, m_Enabled, 52);
OFFSET_ASSERT(btl::guiButtonMash, m_Pressed, 53);
OFFSET_ASSERT(btl::guiButtonMash, m_unk36, 54);
OFFSET_ASSERT(btl::guiButtonMash, m_Spin, 56);
OFFSET_ASSERT(btl::guiButtonMash, m_Pulse, 60);
OFFSET_ASSERT(btl::guiButtonMash, m_unk40, 64);
OFFSET_ASSERT(btl::guiButtonMash, m_Armed, 76);
OFFSET_ASSERT(btl::guiButtonMash, m_Released, 77);
OFFSET_ASSERT(btl::guiButtonMash, m_unk4e, 78);
OFFSET_ASSERT(btl::guiButtonMash, m_Flash, 80);
OFFSET_ASSERT(btl::guiButtonMash, m_Glow, 84);
OFFSET_ASSERT(btl::guiButtonMash, m_unk58, 88);
OFFSET_ASSERT(btl::guiButtonMash, m_Ready, 100);
OFFSET_ASSERT(btl::guiButtonMash, m_Hit, 101);
OFFSET_ASSERT(btl::guiButtonMash, m_unk66, 102);
OFFSET_ASSERT(btl::guiButtonMash, m_Wobble, 104);
OFFSET_ASSERT(btl::guiButtonMash, m_Jitter, 108);
OFFSET_ASSERT(btl::guiButtonMash, m_unk70, 112);
OFFSET_ASSERT(btl::guiButtonMash, m_Done, 124);
OFFSET_ASSERT(btl::guiButtonMash, m_Missed, 125);
OFFSET_ASSERT(btl::guiButtonMash, m_unk7e, 126);
OFFSET_ASSERT(btl::guiButtonMash, m_Drift, 128);
OFFSET_ASSERT(btl::guiButtonMash, m_Bounce, 132);
OFFSET_ASSERT(btl::guiButtonMash, m_Count, 136);
OFFSET_ASSERT(btl::guiButtonMash, m_Timer, 140);

/// Size 0x300.
typedef struct btlGuiButtonMashDrawContext_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pNodeList; ///< 0x38
    s64 pActor; ///< 0x40
    u8 unk48[200]; ///< 0x48
    s64 pBossRefNode; ///< 0x110
    u8 unk118[472]; ///< 0x118
    s64 pSmartPointerNode; ///< 0x2F0
    s64 pOwnerActor; ///< 0x2F8
} btlGuiButtonMashDrawContext;
SIZE_ASSERT(btlGuiButtonMashDrawContext, 768);
OFFSET_ASSERT(btlGuiButtonMashDrawContext, unk0, 0);
OFFSET_ASSERT(btlGuiButtonMashDrawContext, pNodeList, 56);
OFFSET_ASSERT(btlGuiButtonMashDrawContext, pActor, 64);
OFFSET_ASSERT(btlGuiButtonMashDrawContext, unk48, 72);
OFFSET_ASSERT(btlGuiButtonMashDrawContext, pBossRefNode, 272);
OFFSET_ASSERT(btlGuiButtonMashDrawContext, unk118, 280);
OFFSET_ASSERT(btlGuiButtonMashDrawContext, pSmartPointerNode, 752);
OFFSET_ASSERT(btlGuiButtonMashDrawContext, pOwnerActor, 760);

/// Size 0x90.
typedef struct btlGuiButtonMashLayout_tag
{
    s64 pData; ///< 0x0
    u8 unk8[8]; ///< 0x8
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 angle; ///< 0x18
    s16 flags; ///< 0x1C
    u8 isFlipped; ///< 0x1E
    u8 unk1f[1]; ///< 0x1F
    s64 pSprite; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 kind; ///< 0x30
    u8 unk34; ///< 0x34
    u8 unk35; ///< 0x35
    u8 unk36[2]; ///< 0x36
    s64 pNode; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s32 count; ///< 0x48
    u8 unk4c; ///< 0x4C
    u8 unk4d; ///< 0x4D
    u8 unk4e[2]; ///< 0x4E
    s64 pNext; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s32 mode; ///< 0x60
    u8 unk64; ///< 0x64
    u8 unk65; ///< 0x65
    u8 unk66[2]; ///< 0x66
    s64 pPrev; ///< 0x68
    u8 unk70[8]; ///< 0x70
    s32 phase; ///< 0x78
    u8 unk7c; ///< 0x7C
    u8 unk7d; ///< 0x7D
    u8 unk7e[2]; ///< 0x7E
    s64 pParent; ///< 0x80
    s32 index; ///< 0x88
    f32 unk8c; ///< 0x8C
} btlGuiButtonMashLayout;
SIZE_ASSERT(btlGuiButtonMashLayout, 144);
OFFSET_ASSERT(btlGuiButtonMashLayout, pData, 0);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk8, 8);
OFFSET_ASSERT(btlGuiButtonMashLayout, posX, 16);
OFFSET_ASSERT(btlGuiButtonMashLayout, posY, 20);
OFFSET_ASSERT(btlGuiButtonMashLayout, angle, 24);
OFFSET_ASSERT(btlGuiButtonMashLayout, flags, 28);
OFFSET_ASSERT(btlGuiButtonMashLayout, isFlipped, 30);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk1f, 31);
OFFSET_ASSERT(btlGuiButtonMashLayout, pSprite, 32);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk28, 40);
OFFSET_ASSERT(btlGuiButtonMashLayout, kind, 48);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk34, 52);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk35, 53);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk36, 54);
OFFSET_ASSERT(btlGuiButtonMashLayout, pNode, 56);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk40, 64);
OFFSET_ASSERT(btlGuiButtonMashLayout, count, 72);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk4c, 76);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk4d, 77);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk4e, 78);
OFFSET_ASSERT(btlGuiButtonMashLayout, pNext, 80);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk58, 88);
OFFSET_ASSERT(btlGuiButtonMashLayout, mode, 96);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk64, 100);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk65, 101);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk66, 102);
OFFSET_ASSERT(btlGuiButtonMashLayout, pPrev, 104);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk70, 112);
OFFSET_ASSERT(btlGuiButtonMashLayout, phase, 120);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk7c, 124);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk7d, 125);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk7e, 126);
OFFSET_ASSERT(btlGuiButtonMashLayout, pParent, 128);
OFFSET_ASSERT(btlGuiButtonMashLayout, index, 136);
OFFSET_ASSERT(btlGuiButtonMashLayout, unk8c, 140);

extern "C" {
gfw::Actor *btlCommandPanelDraw2D(f32 a1, f32 a2, f32 a3, long double a4, s64 a5, btlGuiButtonMashDrawContext *a6, char a7, char a8);
extern const char *btlGuiButtonMashVtblRef HIDDEN;
}

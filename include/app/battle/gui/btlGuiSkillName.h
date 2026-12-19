#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/ai/btlAI.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gui/btlGuiSprite.h"

namespace btl { 
/// Size 0x38.
class MessageUI : public Sprite
{
public:
    void *m_pMessage; ///< 0x20
    f32 m_EndTime; ///< 0x28
    f32 m_ElapsedTime; ///< 0x2C
    s64 m_hPlg; ///< 0x30

    virtual ~MessageUI();
    virtual void Initialize();
    MessageUI(sprWork_s *a0, char const*a1, f32 a2);
    s64 Update(f32 a0);
    void Render(btl::Package *pkg);
};
}
SIZE_ASSERT(btl::MessageUI, 56);
OFFSET_ASSERT(btl::MessageUI, m_pMessage, 32);
OFFSET_ASSERT(btl::MessageUI, m_EndTime, 40);
OFFSET_ASSERT(btl::MessageUI, m_ElapsedTime, 44);
OFFSET_ASSERT(btl::MessageUI, m_hPlg, 48);

namespace btl { 
/// Size 0x20.
union SkillName_38_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::SkillName_38_u, 32);
OFFSET_ASSERT(btl::SkillName_38_u, b, 0);
OFFSET_ASSERT(btl::SkillName_38_u, q, 0);

namespace btl { 
/// Size 0xF0.
class SkillName : public Sprite
{
public:
    s64 m_pState; ///< 0x20
    s32 m_Mode; ///< 0x28
    s32 m_Command; ///< 0x2C
    s32 m_ID; ///< 0x30
    s32 m_ChaseID; ///< 0x34
    btl::SkillName_38_u m_spUnit; ///< 0x38
    f32 m_Alpha; ///< 0x58
    f32 m_ElapsedTime; ///< 0x5C
    f32 m_EndTime; ///< 0x60
    f32 m_Rot[10]; ///< 0x64
    f32 m_Type[10]; ///< 0x8C
    s32 m_PageCount; ///< 0xB4
    f32 m_PosRand[2]; ///< 0xB8
    _VmathPoint3 m_PanelPos; ///< 0xC0
    f32 m_FixWidth; ///< 0xD0
    u8 m_Fix; ///< 0xD4
    u8 unkd5[3]; ///< 0xD5
    f32 m_DisappearTime; ///< 0xD8
    s32 m_Index; ///< 0xDC
    s64 m_pPlgHandle; ///< 0xE0
    u8 unke8[8]; ///< 0xE8

    virtual ~SkillName();
    virtual void Update(btl::Package *a0, f32 a1);
    virtual void Initialize();
    SkillName(sprWork_s *a0, btl::AI::Command a1, u32 a2, u32 a3, f32 a4);
    static void Render(btl::Package *a1);
};
}
SIZE_ASSERT(btl::SkillName, 240);
OFFSET_ASSERT(btl::SkillName, m_pState, 32);
OFFSET_ASSERT(btl::SkillName, m_Mode, 40);
OFFSET_ASSERT(btl::SkillName, m_Command, 44);
OFFSET_ASSERT(btl::SkillName, m_ID, 48);
OFFSET_ASSERT(btl::SkillName, m_ChaseID, 52);
OFFSET_ASSERT(btl::SkillName, m_spUnit, 56);
OFFSET_ASSERT(btl::SkillName, m_Alpha, 88);
OFFSET_ASSERT(btl::SkillName, m_ElapsedTime, 92);
OFFSET_ASSERT(btl::SkillName, m_EndTime, 96);
OFFSET_ASSERT(btl::SkillName, m_Rot, 100);
OFFSET_ASSERT(btl::SkillName, m_Type, 140);
OFFSET_ASSERT(btl::SkillName, m_PageCount, 180);
OFFSET_ASSERT(btl::SkillName, m_PosRand, 184);
OFFSET_ASSERT(btl::SkillName, m_PanelPos, 192);
OFFSET_ASSERT(btl::SkillName, m_FixWidth, 208);
OFFSET_ASSERT(btl::SkillName, m_Fix, 212);
OFFSET_ASSERT(btl::SkillName, unkd5, 213);
OFFSET_ASSERT(btl::SkillName, m_DisappearTime, 216);
OFFSET_ASSERT(btl::SkillName, m_Index, 220);
OFFSET_ASSERT(btl::SkillName, m_pPlgHandle, 224);
OFFSET_ASSERT(btl::SkillName, unke8, 232);

extern "C" {
extern const char *btlGuiSkillNameVtblRef HIDDEN;
extern const char *btlGuiMessageUIVtblRef HIDDEN;
}

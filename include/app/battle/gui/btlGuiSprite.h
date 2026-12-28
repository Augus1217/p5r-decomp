#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { 
/// Size 0x20.
class Sprite : public gfw::MemObject
{
public:
    s32 m_TypeInfo; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    void *m_hSprite; ///< 0x10
    u8 m_IsInit; ///< 0x18
    u8 m_IsEnd; ///< 0x19
    u8 m_IsVisible; ///< 0x1A
    u8 m_unk1b[1]; ///< 0x1B
    s32 m_State; ///< 0x1C

    virtual ~Sprite();
    virtual s64 SetVisible(char bVisible);
    virtual void Render(u32 a0);
    virtual void Update(btl::Package *a0, f32 a1);
    virtual void Initialize();
    Sprite(sprWork_s *pSprite);
};
}
SIZE_ASSERT(btl::Sprite, 32);
OFFSET_ASSERT(btl::Sprite, m_TypeInfo, 8);
OFFSET_ASSERT(btl::Sprite, m_unkc, 12);
OFFSET_ASSERT(btl::Sprite, m_hSprite, 16);
OFFSET_ASSERT(btl::Sprite, m_IsInit, 24);
OFFSET_ASSERT(btl::Sprite, m_IsEnd, 25);
OFFSET_ASSERT(btl::Sprite, m_IsVisible, 26);
OFFSET_ASSERT(btl::Sprite, m_unk1b, 27);
OFFSET_ASSERT(btl::Sprite, m_State, 28);

/// Size 0x1B.
typedef struct btlGuiSpriteState_tag
{
    u8 unk0[26]; ///< 0x0
    u8 state; ///< 0x1A
} btlGuiSpriteState;
SIZE_ASSERT(btlGuiSpriteState, 27);
OFFSET_ASSERT(btlGuiSpriteState, unk0, 0);
OFFSET_ASSERT(btlGuiSpriteState, state, 26);

extern "C" {
s32 btlGuiSpriteGetField1A(btlGuiSpriteState *pState);
extern const char *btlGuiSpriteVtblRef HIDDEN;
}

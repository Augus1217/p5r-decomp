#include "include_asm.h"
#include "app/battle/gui/btlGuiSprite.h"
#include "app/graphics/sprite/sprMain.h"

btl::Sprite::Sprite(sprWork_s *pSprite)
{
    m_TypeInfo = 0;
    m_IsInit = false;
    m_IsEnd = false;
    m_hSprite = pSprite;
    m_IsVisible = true;
}

INCLUDE_ASM(_ZN3btl6SpriteD2Ev);
INCLUDE_ASM(_ZN3btl6SpriteD0Ev);
void btl::Sprite::Initialize()
{
}

s64 btl::Sprite::SetVisible(char bVisible)
{
    m_IsVisible = bVisible & 1;
    return (s64)this;
}

s32 btlGuiSpriteGetField1A(btlGuiSpriteState *pState)
{
    return pState->state;
}

#ifdef NON_MATCHING
// 3/4 words differ
void btl::Sprite::Render(u32 a0)
{
    sprInitSprite((sprWork_s *)m_hSprite);
}

#else
void btl::Sprite::Render(u32 a0)
{
    sprInitSprite((sprWork_s *)m_hSprite);
}

#endif

void btl::Sprite::Update(btl::Package* s64, float)
{
}

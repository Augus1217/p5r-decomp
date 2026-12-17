#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
struct Sprite_fields
{
    s32 m_TypeInfo;
    u8 m_unkc[4];
    void *m_hSprite;
    u8 m_IsInit;
    u8 m_IsEnd;
    u8 m_IsVisible;
    u8 m_unk1b[5];
};
}
SIZE_ASSERT(btl_Sprite_fields, 24);
OFFSET_ASSERT(btl_Sprite_fields, m_TypeInfo, 0);
OFFSET_ASSERT(btl_Sprite_fields, m_unkc, 4);
OFFSET_ASSERT(btl_Sprite_fields, m_hSprite, 8);
OFFSET_ASSERT(btl_Sprite_fields, m_IsInit, 16);
OFFSET_ASSERT(btl_Sprite_fields, m_IsEnd, 17);
OFFSET_ASSERT(btl_Sprite_fields, m_IsVisible, 18);
OFFSET_ASSERT(btl_Sprite_fields, m_unk1b, 19);

namespace btl { 
struct Sprite
{
    btl_Sprite_fields fields;
    virtual ~Sprite();
    virtual s64 SetVisible(char a0);
    virtual s64 Render(unsigned int a0);
    virtual void Update(btl_Package*a0, float a1);
    virtual void Initialize();
    Sprite(sprWork_s*a0);
};
}
SIZE_ASSERT(btl_Sprite, 32);
OFFSET_ASSERT(btl_Sprite, fields, 8);

namespace btl { 
struct Sprite_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*SetFlag)(char);
    s64(*Render)(u32);
    s64(*Update)(void);
    s64(*Initialize)(void);
};
}
SIZE_ASSERT(btl_Sprite_vtbl, 48);
OFFSET_ASSERT(btl_Sprite_vtbl, dtor, 0);
OFFSET_ASSERT(btl_Sprite_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_Sprite_vtbl, SetFlag, 16);
OFFSET_ASSERT(btl_Sprite_vtbl, Render, 24);
OFFSET_ASSERT(btl_Sprite_vtbl, Update, 32);
OFFSET_ASSERT(btl_Sprite_vtbl, Initialize, 40);

struct btlGuiSpriteState_tag
{
    u8 unk0[26];
    u8 state;
};
SIZE_ASSERT(btlGuiSpriteState_tag, 27);
OFFSET_ASSERT(btlGuiSpriteState_tag, unk0, 0);
OFFSET_ASSERT(btlGuiSpriteState_tag, state, 26);

extern "C" {
s64 btlGuiSpriteGetField1A(btlGuiSpriteState_tag *a0);
}

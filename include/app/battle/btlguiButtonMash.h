#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
struct guiButtonMash_fields
{
    btl_guiSystem_fields base;
    f32 m_unk10;
    f32 m_unk14;
    u8 m_unk18[6];
    u8 m_unk1e;
    u8 m_unk1f[21];
    u8 m_Enabled;
    u8 m_Pressed;
    u8 m_unk36[22];
    u8 m_Armed;
    u8 m_Released;
    u8 m_unk4e[22];
    u8 m_Ready;
    u8 m_Hit;
    u8 m_unk66[22];
    u8 m_Done;
    u8 m_Missed;
    u8 m_unk7e[14];
    f32 m_Timer;
};
}
SIZE_ASSERT(btl_guiButtonMash_fields, 136);
OFFSET_ASSERT(btl_guiButtonMash_fields, base, 0);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_unk10, 8);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_unk14, 12);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_unk18, 16);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_unk1e, 22);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_unk1f, 23);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_Enabled, 44);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_Pressed, 45);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_unk36, 46);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_Armed, 68);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_Released, 69);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_unk4e, 70);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_Ready, 92);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_Hit, 93);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_unk66, 94);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_Done, 116);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_Missed, 117);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_unk7e, 118);
OFFSET_ASSERT(btl_guiButtonMash_fields, m_Timer, 132);

namespace btl { 
struct guiButtonMash
{
    btl_guiButtonMash_fields fields;
    virtual ~guiButtonMash();
    virtual s64 Update(float a0);
    virtual s64 Render(btl_Package*pkg);
    guiButtonMash();
};
}
SIZE_ASSERT(btl_guiButtonMash, 144);
OFFSET_ASSERT(btl_guiButtonMash, fields, 8);

namespace btl { 
struct guiButtonMash_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(btl_Package *);
    s64(*Update)(void);
    void(*Update_4)(btl_Package *, f32);
    void(*Render)(btl_Package *);
};
}
SIZE_ASSERT(btl_guiButtonMash_vtbl, 48);
OFFSET_ASSERT(btl_guiButtonMash_vtbl, dtor, 0);
OFFSET_ASSERT(btl_guiButtonMash_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_guiButtonMash_vtbl, Initialize, 16);
OFFSET_ASSERT(btl_guiButtonMash_vtbl, Update, 24);
OFFSET_ASSERT(btl_guiButtonMash_vtbl, Update_4, 32);
OFFSET_ASSERT(btl_guiButtonMash_vtbl, Render, 40);

struct btlGuiButtonMashDrawContext_tag
{
    u8 unk0[56];
    s64 pNodeList;
    s64 pActor;
    u8 unk48[200];
    s64 pBossRefNode;
    u8 unk118[472];
    s64 pSmartPointerNode;
    s64 pOwnerActor;
};
SIZE_ASSERT(btlGuiButtonMashDrawContext_tag, 768);
OFFSET_ASSERT(btlGuiButtonMashDrawContext_tag, unk0, 0);
OFFSET_ASSERT(btlGuiButtonMashDrawContext_tag, pNodeList, 56);
OFFSET_ASSERT(btlGuiButtonMashDrawContext_tag, pActor, 64);
OFFSET_ASSERT(btlGuiButtonMashDrawContext_tag, unk48, 72);
OFFSET_ASSERT(btlGuiButtonMashDrawContext_tag, pBossRefNode, 272);
OFFSET_ASSERT(btlGuiButtonMashDrawContext_tag, unk118, 280);
OFFSET_ASSERT(btlGuiButtonMashDrawContext_tag, pSmartPointerNode, 752);
OFFSET_ASSERT(btlGuiButtonMashDrawContext_tag, pOwnerActor, 760);

struct btlGuiButtonMashLayout_tag
{
    s64 pData;
    u8 unk8[8];
    f32 posX;
    f32 posY;
    u8 unk18[6];
    u8 isFlipped;
    u8 unk1f[21];
    u8 unk34;
    u8 unk35;
    u8 unk36[22];
    u8 unk4c;
    u8 unk4d;
    u8 unk4e[22];
    u8 unk64;
    u8 unk65;
    u8 unk66[22];
    u8 unk7c;
    u8 unk7d;
    u8 unk7e[14];
    f32 unk8c;
};
SIZE_ASSERT(btlGuiButtonMashLayout_tag, 144);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, pData, 0);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk8, 8);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, posX, 16);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, posY, 20);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk18, 24);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, isFlipped, 30);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk1f, 31);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk34, 52);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk35, 53);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk36, 54);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk4c, 76);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk4d, 77);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk4e, 78);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk64, 100);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk65, 101);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk66, 102);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk7c, 124);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk7d, 125);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk7e, 126);
OFFSET_ASSERT(btlGuiButtonMashLayout_tag, unk8c, 140);

extern "C" {
gfw_Actor *btlCommandPanelDraw2D(f32 a1, f32 a1_, f32 a3, long double a4, s64 a5, btlGuiButtonMashDrawContext_tag *a5_, char a7, char a8);
}

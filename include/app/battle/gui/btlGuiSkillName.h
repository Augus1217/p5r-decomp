#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/ai/btlAI.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gui/btlGuiSprite.h"

namespace btl { 
struct MessageUI_fields
{
    btl_Sprite_fields base;
    void *m_pMessage;
    f32 m_EndTime;
    f32 m_ElapsedTime;
    s64 m_hPlg;
};
}
SIZE_ASSERT(btl_MessageUI_fields, 48);
OFFSET_ASSERT(btl_MessageUI_fields, base, 0);
OFFSET_ASSERT(btl_MessageUI_fields, m_pMessage, 24);
OFFSET_ASSERT(btl_MessageUI_fields, m_EndTime, 32);
OFFSET_ASSERT(btl_MessageUI_fields, m_ElapsedTime, 36);
OFFSET_ASSERT(btl_MessageUI_fields, m_hPlg, 40);

namespace btl { 
struct MessageUI
{
    btl_MessageUI_fields fields;
    virtual ~MessageUI();
    virtual void Render(btl_Package*pkg);
    virtual s64 Update(float a0);
    virtual s64 Initialize();
    MessageUI(sprWork_s*a0, char const*a1, float a2);
};
}
SIZE_ASSERT(btl_MessageUI, 56);
OFFSET_ASSERT(btl_MessageUI, fields, 8);

namespace btl { 
struct MessageUI_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*SetVisible)(char);
    s64(*Render)(u32);
    s64(*Update)(void);
    s64(*Initialize)(void);
};
}
SIZE_ASSERT(btl_MessageUI_vtbl, 48);
OFFSET_ASSERT(btl_MessageUI_vtbl, dtor, 0);
OFFSET_ASSERT(btl_MessageUI_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_MessageUI_vtbl, SetVisible, 16);
OFFSET_ASSERT(btl_MessageUI_vtbl, Render, 24);
OFFSET_ASSERT(btl_MessageUI_vtbl, Update, 32);
OFFSET_ASSERT(btl_MessageUI_vtbl, Initialize, 40);

namespace btl { 
union SkillName_38_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_SkillName_38_u, 32);
OFFSET_ASSERT(btl_SkillName_38_u, b, 0);
OFFSET_ASSERT(btl_SkillName_38_u, q, 0);

namespace btl { 
struct SkillName_fields
{
    btl_Sprite_fields base;
    s64 m_pState;
    s32 m_Mode;
    s32 m_Command;
    s32 m_ID;
    s32 m_ChaseID;
    btl_SkillName_38_u m_spUnit;
    f32 m_Alpha;
    f32 m_ElapsedTime;
    f32 m_EndTime;
    f32 m_Rot[10];
    f32 m_Type[10];
    s32 m_PageCount;
    f32 m_PosRand[2];
    _VmathPoint3 m_PanelPos;
    f32 m_FixWidth;
    u8 m_Fix;
    u8 unkd5[3];
    f32 m_DisappearTime;
    u8 unkdc[4];
    s64 m_pPlgHandle;
    u8 unke8[8];
};
}
SIZE_ASSERT(btl_SkillName_fields, 232);
OFFSET_ASSERT(btl_SkillName_fields, base, 0);
OFFSET_ASSERT(btl_SkillName_fields, m_pState, 24);
OFFSET_ASSERT(btl_SkillName_fields, m_Mode, 32);
OFFSET_ASSERT(btl_SkillName_fields, m_Command, 36);
OFFSET_ASSERT(btl_SkillName_fields, m_ID, 40);
OFFSET_ASSERT(btl_SkillName_fields, m_ChaseID, 44);
OFFSET_ASSERT(btl_SkillName_fields, m_spUnit, 48);
OFFSET_ASSERT(btl_SkillName_fields, m_Alpha, 80);
OFFSET_ASSERT(btl_SkillName_fields, m_ElapsedTime, 84);
OFFSET_ASSERT(btl_SkillName_fields, m_EndTime, 88);
OFFSET_ASSERT(btl_SkillName_fields, m_Rot, 92);
OFFSET_ASSERT(btl_SkillName_fields, m_Type, 132);
OFFSET_ASSERT(btl_SkillName_fields, m_PageCount, 172);
OFFSET_ASSERT(btl_SkillName_fields, m_PosRand, 176);
OFFSET_ASSERT(btl_SkillName_fields, m_PanelPos, 184);
OFFSET_ASSERT(btl_SkillName_fields, m_FixWidth, 200);
OFFSET_ASSERT(btl_SkillName_fields, m_Fix, 204);
OFFSET_ASSERT(btl_SkillName_fields, unkd5, 205);
OFFSET_ASSERT(btl_SkillName_fields, m_DisappearTime, 208);
OFFSET_ASSERT(btl_SkillName_fields, unkdc, 212);
OFFSET_ASSERT(btl_SkillName_fields, m_pPlgHandle, 216);
OFFSET_ASSERT(btl_SkillName_fields, unke8, 224);

namespace btl { 
struct SkillName
{
    btl_SkillName_fields fields;
    virtual ~SkillName();
    static void Render(btl_Package*a1);
    virtual void Update(btl_Package*pkg, float deltaTime);
    virtual void Initialize();
    SkillName(sprWork_s*a0, btl_AI_Command a1, unsigned int a2, unsigned int a3, float a4);
};
}
SIZE_ASSERT(btl_SkillName, 240);
OFFSET_ASSERT(btl_SkillName, fields, 8);

namespace btl { 
struct SkillName_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*SetVisible)(char);
    s64(*Render)(u32);
    s64(*Update)(void);
    s64(*Initialize)(void);
};
}
SIZE_ASSERT(btl_SkillName_vtbl, 48);
OFFSET_ASSERT(btl_SkillName_vtbl, dtor, 0);
OFFSET_ASSERT(btl_SkillName_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_SkillName_vtbl, SetVisible, 16);
OFFSET_ASSERT(btl_SkillName_vtbl, Render, 24);
OFFSET_ASSERT(btl_SkillName_vtbl, Update, 32);
OFFSET_ASSERT(btl_SkillName_vtbl, Initialize, 40);

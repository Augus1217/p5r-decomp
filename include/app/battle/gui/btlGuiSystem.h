#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
struct guiSystem_fields
{
    s32 m_Type;
    u8 m_Exit;
    u8 m_Init;
    u8 m_unke[2];
};
}
SIZE_ASSERT(btl_guiSystem_fields, 8);
OFFSET_ASSERT(btl_guiSystem_fields, m_Type, 0);
OFFSET_ASSERT(btl_guiSystem_fields, m_Exit, 4);
OFFSET_ASSERT(btl_guiSystem_fields, m_Init, 5);
OFFSET_ASSERT(btl_guiSystem_fields, m_unke, 6);

namespace btl { 
struct guiSystem
{
    btl_guiSystem_fields fields;
    virtual ~guiSystem();
    virtual void Initialize(btl_Package*pkg);
    virtual void Update(btl_Package*a0, float a1);
    virtual void Render(btl_Package*pkg);
    guiSystem(unsigned int type);
    char IsEqual(unsigned int type);
};
}
SIZE_ASSERT(btl_guiSystem, 16);
OFFSET_ASSERT(btl_guiSystem, fields, 8);

namespace btl { 
struct guiSystem_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(btl_Package *);
    s64(*Update)(void);
    void(*Update_4)(btl_Package *, f32);
    void(*Render)(btl_Package *);
    s64(*vf6)(void);
    s64(*vf7)(void);
    s64(*guiTalk)(void);
    s64(*vf9)(void);
    s64(*vf10)(void);
    s64(*vf11)(void);
    s64(*guiTalk_Render)(void);
    s64(*SetExit)(void);
};
}
SIZE_ASSERT(btl_guiSystem_vtbl, 112);
OFFSET_ASSERT(btl_guiSystem_vtbl, dtor, 0);
OFFSET_ASSERT(btl_guiSystem_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_guiSystem_vtbl, Initialize, 16);
OFFSET_ASSERT(btl_guiSystem_vtbl, Update, 24);
OFFSET_ASSERT(btl_guiSystem_vtbl, Update_4, 32);
OFFSET_ASSERT(btl_guiSystem_vtbl, Render, 40);
OFFSET_ASSERT(btl_guiSystem_vtbl, vf6, 48);
OFFSET_ASSERT(btl_guiSystem_vtbl, vf7, 56);
OFFSET_ASSERT(btl_guiSystem_vtbl, guiTalk, 64);
OFFSET_ASSERT(btl_guiSystem_vtbl, vf9, 72);
OFFSET_ASSERT(btl_guiSystem_vtbl, vf10, 80);
OFFSET_ASSERT(btl_guiSystem_vtbl, vf11, 88);
OFFSET_ASSERT(btl_guiSystem_vtbl, guiTalk_Render, 96);
OFFSET_ASSERT(btl_guiSystem_vtbl, SetExit, 104);

struct btlGuiResultPanel_tag
{
    u8 unk0[12];
    u8 isDone;
};
SIZE_ASSERT(btlGuiResultPanel_tag, 13);
OFFSET_ASSERT(btlGuiResultPanel_tag, unk0, 0);
OFFSET_ASSERT(btlGuiResultPanel_tag, isDone, 12);

struct btlGuiSystemEntry_tag
{
    u8 unk0[13];
    u8 enabled;
};
SIZE_ASSERT(btlGuiSystemEntry_tag, 14);
OFFSET_ASSERT(btlGuiSystemEntry_tag, unk0, 0);
OFFSET_ASSERT(btlGuiSystemEntry_tag, enabled, 13);

extern "C" {
void btlSetFlagD(btlGuiSystemEntry_tag *a0);
void btlSetFlagC(btlGuiResultPanel_tag *a0);
}

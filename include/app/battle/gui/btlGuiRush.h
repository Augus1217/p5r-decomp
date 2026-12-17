#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
struct guiRush
{
    s64 m_pSystem;
    u8 m_unk8[16];
    s64 m_pHandle;
    ~guiRush();
    s64 *Initialize(btl_Package*a0);
    void Update(btl_Package*pkg, float deltaTime);
    void Render(btl_Package*pkg);
    guiRush();
};
}
SIZE_ASSERT(btl_guiRush, 32);
OFFSET_ASSERT(btl_guiRush, m_pSystem, 0);
OFFSET_ASSERT(btl_guiRush, m_unk8, 8);
OFFSET_ASSERT(btl_guiRush, m_pHandle, 24);

namespace btl { 
struct guiRush_fields
{
    btl_guiSystem_fields base;
    u8 m_unk10[16];
};
}
SIZE_ASSERT(btl_guiRush_fields, 24);
OFFSET_ASSERT(btl_guiRush_fields, base, 0);
OFFSET_ASSERT(btl_guiRush_fields, m_unk10, 8);

namespace btl { 
struct guiRush_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(btl_Package *);
    s64(*Update)(void);
    void(*Update_4)(btl_Package *, f32);
    void(*Render)(btl_Package *);
};
}
SIZE_ASSERT(btl_guiRush_vtbl, 48);
OFFSET_ASSERT(btl_guiRush_vtbl, dtor, 0);
OFFSET_ASSERT(btl_guiRush_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_guiRush_vtbl, Initialize, 16);
OFFSET_ASSERT(btl_guiRush_vtbl, Update, 24);
OFFSET_ASSERT(btl_guiRush_vtbl, Update_4, 32);
OFFSET_ASSERT(btl_guiRush_vtbl, Render, 40);

struct btlGuiRushInstance
{
    btl_guiRush_fields fields;
    virtual ~btlGuiRushInstance();
};
SIZE_ASSERT(btlGuiRushInstance, 32);
OFFSET_ASSERT(btlGuiRushInstance, fields, 8);

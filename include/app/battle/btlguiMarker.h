#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
struct guiMarker_fields
{
    btl_guiSystem_fields base;
    u8 m_unk10[16];
};
}
SIZE_ASSERT(btl_guiMarker_fields, 24);
OFFSET_ASSERT(btl_guiMarker_fields, base, 0);
OFFSET_ASSERT(btl_guiMarker_fields, m_unk10, 8);

namespace btl { 
struct guiMarker
{
    btl_guiMarker_fields fields;
    virtual ~guiMarker();
    virtual f32 Update(float a0);
    virtual s64 Render(btl_Package*a0);
    guiMarker(int a0);
};
}
SIZE_ASSERT(btl_guiMarker, 32);
OFFSET_ASSERT(btl_guiMarker, fields, 8);

namespace btl { 
struct guiMarker_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(btl_Package *);
    s64(*Update)(void);
    void(*Update_4)(btl_Package *, f32);
    void(*Render)(btl_Package *);
};
}
SIZE_ASSERT(btl_guiMarker_vtbl, 48);
OFFSET_ASSERT(btl_guiMarker_vtbl, dtor, 0);
OFFSET_ASSERT(btl_guiMarker_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_guiMarker_vtbl, Initialize, 16);
OFFSET_ASSERT(btl_guiMarker_vtbl, Update, 24);
OFFSET_ASSERT(btl_guiMarker_vtbl, Update_4, 32);
OFFSET_ASSERT(btl_guiMarker_vtbl, Render, 40);

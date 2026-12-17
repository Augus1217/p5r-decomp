#pragma once

#include "types.h"
#include "forward.h"

namespace gfw { 
struct Texture_fields
{
    u8 m_unk8[8];
};
}
SIZE_ASSERT(gfw_Texture_fields, 8);
OFFSET_ASSERT(gfw_Texture_fields, m_unk8, 0);

namespace gfw { 
struct Texture
{
    gfw_Texture_fields fields;
    virtual ~Texture();
    s64 Create(unsigned int a0, unsigned int a1, unsigned int a2);
    char IsReady() const;
    void SetFilter(unsigned char min, unsigned char mag);
    void SetWrap(unsigned char s, unsigned char t);
};
}
SIZE_ASSERT(gfw_Texture, 16);
OFFSET_ASSERT(gfw_Texture, fields, 8);

namespace gfw { 
struct Texture_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
};
}
SIZE_ASSERT(gfw_Texture_vtbl, 16);
OFFSET_ASSERT(gfw_Texture_vtbl, dtor, 0);
OFFSET_ASSERT(gfw_Texture_vtbl, dtor_del, 8);

struct gfwTextureObject_tag
{
    u8 unk0[8];
    s64 pName;
};
SIZE_ASSERT(gfwTextureObject_tag, 16);
OFFSET_ASSERT(gfwTextureObject_tag, unk0, 0);
OFFSET_ASSERT(gfwTextureObject_tag, pName, 8);

extern "C" {
s64 gfwTextureCreate(s64 a1, s64 a1_, s64 a3, s64 a4);
void btlActorSetName(btlSmartPointerNode_tag *a0, char *a1);
}

#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace gfw { 
/// Size 0x10.
class Texture : public MemObject
{
public:
    u8 m_unk8[8]; ///< 0x8

    virtual ~Texture();
    static gfw::Texture *Create(u32 width, u32 height, u32 format);
    bool IsReady() const;
    void SetFilter(u8 min, u8 mag);
    void SetWrap(u8 s, u8 t);
};
}
SIZE_ASSERT(gfw::Texture, 16);
OFFSET_ASSERT(gfw::Texture, m_unk8, 8);

/// Size 0x10.
typedef struct gfwTextureObject_tag
{
    s64 pVtbl; ///< 0x0
    s64 pName; ///< 0x8
} gfwTextureObject;
SIZE_ASSERT(gfwTextureObject, 16);
OFFSET_ASSERT(gfwTextureObject, pVtbl, 0);
OFFSET_ASSERT(gfwTextureObject, pName, 8);

extern "C" {
gfw::Texture *gfwTextureCreate(char *path, bool sync);
void btlActorSetName(btlSmartPointerNode *pNode, char *pName);
extern const char *s_vtable HIDDEN;
}

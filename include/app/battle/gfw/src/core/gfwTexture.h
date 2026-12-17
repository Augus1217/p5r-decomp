#pragma once

#include "types.h"
#include "forward.h"

namespace gfw { 
/// Size 0x10.
class Texture
{
public:
    u8 m_unk8[8]; ///< 0x8

    virtual ~Texture();
    s64 Create(unsigned int a0, unsigned int a1, unsigned int a2);
    char IsReady() const;
    void SetFilter(unsigned char min, unsigned char mag);
    void SetWrap(unsigned char s, unsigned char t);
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
s64 gfwTextureCreate(s64 a1, s64 a1_);
void btlActorSetName(btlSmartPointerNode *a0, char *a1);
}

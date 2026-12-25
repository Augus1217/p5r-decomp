#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwTexture.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/utility/gfdName.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "app/battle/btlAction_types.h"
#include <new>

#ifdef NON_MATCHING
// 0/8 words differ
gfw::Texture::~Texture()
{
    gfdName *pName = *(gfdName **)m_unk8;
    if (pName)
    {
        gfdTextureReleaseInside(pName);
    }
}
#else
INCLUDE_ASM(_ZN3gfw7TextureD1Ev);
#endif

#ifdef NON_MATCHING
// 1/15 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3gfw7TextureD0Ev);
#endif

#ifdef NON_MATCHING
// 13/28 words differ
gfw::Texture *gfwTextureCreate(char *path, bool sync)
{
    gfw::Texture *tex = new (gfw::MemObject::operator new(16)) gfw::Texture();
    gfdTexture *pTexture;
    if (!sync) {
        pTexture = gfdTextureCreateAsyncFromFile(path, 1, 0);
    } else {
        pTexture = gfdTextureCreateFromFile(path, 1, 0);
    }
    *(gfdTexture **)tex->m_unk8 = pTexture;
    return tex;
}

#else
INCLUDE_ASM(gfwTextureCreate);
#endif

gfw::Texture *gfw::Texture::Create(u32 width, u32 height, u32 format)
{
    gfw::Texture *tex = new (gfw::MemObject::operator new(16)) gfw::Texture();
    *(gfdTexture **)tex->m_unk8 = gfdTextureCreateBlank(width, height, format, 16);
    return tex;
}

char gfw::Texture::IsReady() const
{
    return gfdTextureCheckPrepared(*(gfdTexture **)m_unk8);
}

void gfw::Texture::SetFilter(u8 min, u8 mag)
{
    gfdTextureSetFilter(*(gfdTexture **)m_unk8, min, mag);
}

void gfw::Texture::SetWrap(u8 s, u8 t)
{
    gfdTextureSetWrap(*(gfdTexture **)m_unk8, s, t);
}

void btlActorSetName(btlSmartPointerNode *a0, char *a1)
{
    gfdNameSet((gfdName *)(a0->pPrev + 1), a1);
}

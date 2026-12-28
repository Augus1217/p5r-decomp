#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwTexture.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/utility/gfdName.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/debug/btlDebug.h"
#include <new>

gfw::Texture::~Texture()
{
    gfdName *pName = *(gfdName **)m_unk8;
    if (pName)
    {
        gfdTextureReleaseInside(pName);
    }
}

#ifdef NON_MATCHING
// 13/28 words differ
gfw::Texture *gfwTextureCreate(char *path, bool sync)
{
    gfw::Texture *tex = new gfw::Texture();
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
#ifdef NON_MATCHING
// 13/28 words differ
gfw::Texture *gfwTextureCreate(char *path, bool sync)
{
    gfw::Texture *tex = new gfw::Texture;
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

#endif

gfw::Texture *gfw::Texture::Create(u32 width, u32 height, u32 format)
{
    gfw::Texture *tex = new gfw::Texture();
    *(gfdTexture **)tex->m_unk8 = gfdTextureCreateBlank(width, height, format, 16);
    return tex;
}

bool gfw::Texture::IsReady() const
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

void btlActorSetName(btlSmartPointerNode *pNode, char *pName)
{
    gfdNameSet((gfdName *)(pNode->pPrev + 1), pName);
}

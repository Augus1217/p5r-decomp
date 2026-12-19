#include "include_asm.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdName.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdImage.h"

#ifdef NON_MATCHING
// 1/22 words differ
gfdTexture *gfdTextureCreateFromFile(char *path, s64 format, u32 flags)
{
    u32 imgType = format;
    gfdImage *pImage = gfdImageLoadFile(path, format);
    if (pImage) {
        gfdTexture *pTexture = gfdTextureCreateFromMemory((u8 *)pImage->pData, pImage->size, imgType, flags);
        gfdImageRelease(pImage);
        return pTexture;
    }
    return NULL;
}

#else
INCLUDE_ASM(gfdTextureCreateFromFile);
#endif

INCLUDE_ASM(gfdTextureCreateFromMemory);
INCLUDE_ASM(gfdTextureCreate);
INCLUDE_ASM(gfdTextureCreateAsyncFromFile);
INCLUDE_ASM(gfdTextureCreateAsyncFromFileJob);
INCLUDE_ASM(gfdTextureCreateAsyncFromMemory);
INCLUDE_ASM(gfdTextureCreateAsyncFromMemoryJob);
INCLUDE_ASM(gfdTextureCreateBlank);
INCLUDE_ASM(gfdTextureReleaseInside);
INCLUDE_ASM(gfdTextureRelease);
gfdTexture *gfdTextureClone(gfdTexture *pSrc)
{
    gfdAtomicIncrement(&pSrc->ref.count);
    return pSrc;
}

char gfdTextureCheckPrepared(gfdTexture *pTexture)
{
    return pTexture->dirty >= 0;
}

void gfdTextureSetFilter(gfdTexture *pTexture, u8 min, u8 mag)
{
    pTexture->min = min;
    pTexture->mag = mag;
}

void gfdTextureGetFilter(gfdTextureSampler *a0, u8 *a1, u8 *a2)
{
    *a1 = a0->minFilter;
    *a2 = a0->magFilter;
}

INCLUDE_ASM(gfdTextureGetFormatCode);
INCLUDE_ASM(gfdTextureCreateObject);
void gfdTextureReleaseObject(gfdTextureObjectHolder *a0)
{
    gfdDeviceRenderReleaseTextureObject((gfdDeviceRenderTextureObject *)a0->pTextureObject);
}

void gfdTextureSetWrap(gfdTexture *pTexture, u8 s, u8 t)
{
    pTexture->wraps = s;
    pTexture->wrapt = t;
}

u8 gfdTextureGetWrapMode(gfdTextureAttr *a0)
{
    return a0->mipCount;
}

INCLUDE_ASM(gfdTextureStreamRead);
INCLUDE_ASM(gfdTextureListFindNamedTexture);
void gfdTextureSetBiasByPool(gfdTextureBiasTarget *a0, u8 *a1)
{
    if (a0) {
        gfdDeviceRenderSetTextureBiasByPool((gfdDeviceRenderTexture *)a0->pTexture, a1);
    }
}

INCLUDE_ASM(gfdTexturePathStreamRead);
INCLUDE_ASM(gfdTextureStreamWrite);
INCLUDE_ASM(gfdTextureCreateFromInstance);
INCLUDE_ASM(gfdAssetSetStreamFunc);
void gfdTextureDestroy(gfdName *a1)
{
    if (a1->string) {
        gfdDeviceRenderReleaseTexture((gfdTextureDevice *)a1->string);
    }
    gfdNameClear(a1 + 1);
    gfdMemFree(a1);
}

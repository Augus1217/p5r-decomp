#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/graphics/effect/epl/gfdEPLTexture.h"

gfdAsset **gfdEPLMaterialCreate(gfdAsset *pAsset)
{
    gfdAsset **pMaterial = (gfdAsset **)gfdChipAllocCore(16);
    gfdDevMemSetZero(pMaterial, 16);
    pMaterial[0] = pAsset;
    gfdAtomicIncrement(&pAsset->ref.count);
    pMaterial[1] = (gfdAsset *)gfdAssetCloneHandle(pMaterial[0]);
    return pMaterial;
}


void gfdEPLMaterialRelease(gfdAsset **pMaterial)
{
    gfdAssetReleaseHandle(*pMaterial, (s64)pMaterial[1]);
    gfdAssetRelease(*pMaterial);
    gfdChipFree(pMaterial);
}

gfdAsset **gfdEPLMaterialClone(gfdAsset **pSrcMaterial)
{
    gfdAsset *pAsset = *pSrcMaterial;
    gfdAsset **pMaterial = (gfdAsset **)gfdChipAllocCore(16);
    gfdDevMemSetZero(pMaterial, 16);
    pMaterial[0] = pAsset;
    gfdAtomicIncrement(&pAsset->ref.count);
    pMaterial[1] = (gfdAsset *)gfdAssetCloneHandle(pMaterial[0]);
    return pMaterial;
}

s32 gfdEPLMaterialGetAssetType(u32 **pMaterial)
{
    return **pMaterial;
}

gfdEPLParameter *gfdEPLParameterCreate(void *pData, s32 size)
{
    s64 byteCount = size;
    gfdEPLParameter *pParam = (gfdEPLParameter *)gfdMemAllocCore(byteCount + 16);
    gfdDevMemSetZero(pParam, 16);
    pParam->data = pParam + 1;
    pParam->size = size;
    gfdDevMemCopy((pParam + 1), pData, byteCount);
    gfdAtomicIncrement(&pParam->ref.count);
    return pParam;
}

void gfdEPLParameterRelease(gfdEPLParameter *pParam)
{
    if (!gfdAtomicDecrement(&pParam->ref.count)) {
        gfdMemFree(pParam);
    }
}

void *gfdEPLLoadPointer(void **ppValue)
{
    return *ppValue;
}

s32 gfdEPLParameterGetSize(gfdEPLParameter *pParam)
{
    return pParam->size;
}

void gfdAssetHolderRelease(gfdAssetHolder *pHolder)
{
    s32 delayFrame = gfdDelayedProcGetDelayFrame();
    if (gfdAtomicDecrement(&pHolder->ref.count) == 0) {
        if (delayFrame != 0) {
            gfdDelayedProcQueue(pHolder, gfdResourceFree, delayFrame);
        } else {
            gfdAsset *pAsset = pHolder->pAsset;
            if (pAsset != NULL) {
                gfdAssetRelease(pAsset);
            }
            gfdChipFree(pHolder);
        }
    }
}

void gfdAssetHolderForcedRelease(gfdAssetHolderForced *pHolder)
{
    s32 delayFrame = gfdDelayedProcGetDelayForceFrame();
    if (gfdAtomicDecrement(&pHolder->ref.count) == 0) {
        if (delayFrame != 0) {
            gfdDelayedProcQueue(pHolder, gfdResourceFree, delayFrame);
        } else {
            gfdAsset *pAsset = pHolder->pAsset;
            if (pAsset != NULL) {
                gfdAssetRelease(pAsset);
            }
            gfdChipFree(pHolder);
        }
    }
}

#ifdef NON_MATCHING
// 5/36 words differ
gfdResourceRef *gfdResourceCopy(gfdResourceRef *pSrc)
{
    const gfdEPLTextureHeader defaultHeader = { 0, 32, 32, 60 };
    gfdEPLTexture *pSrcTex = (gfdEPLTexture *)pSrc;
    gfdEPLTexture *pTex = (gfdEPLTexture *)gfdChipAllocCore(sizeof(gfdEPLTexture));
    gfdDevMemSetZero(pTex, sizeof(gfdEPLTexture));
    pTex->header = defaultHeader;
    gfdAtomicIncrement(&pTex->ref.count);
    gfdDevMemCopy(&pTex->header, &pSrcTex->header, sizeof(gfdEPLTextureHeader));
    gfdAsset *pAsset = pSrcTex->asset;
    if (pTex->asset != NULL) {
        gfdAssetRelease(pTex->asset);
    }
    if (pAsset != NULL) {
        pTex->asset = pAsset;
        gfdAtomicIncrement(&pAsset->ref.count);
    } else {
        pTex->asset = NULL;
    }
    return (gfdResourceRef *)pTex;
}

#else
#ifdef NON_MATCHING
// 26/36 words differ
gfdResourceRef *gfdResourceCopy(gfdResourceRef *pSrc)
{
    const gfdEPLTextureHeader defaultHeader = {0, 32, 32, 60};
    gfdEPLTexture *pSrcTex = (gfdEPLTexture *)pSrc;
    gfdEPLTexture *pTex = (gfdEPLTexture *)gfdChipAllocCore(sizeof(gfdEPLTexture));

    gfdDevMemSetZero(pTex, sizeof(gfdEPLTexture));
    pTex->header = defaultHeader;
    gfdAtomicIncrement(&pTex->ref.count);
    gfdDevMemCopy(&pTex->header, &pSrcTex->header, sizeof(gfdEPLTextureHeader));
    gfdAsset *pAsset = (gfdAsset *)pSrcTex->asset;
    if (pTex->asset != NULL)
    {
        gfdAssetRelease((gfdAsset *)pTex->asset);
    }
    if (pAsset != NULL)
    {
        pTex->asset = (gfdEPLTexture_tag_10_t *)pAsset;
        gfdAtomicIncrement(&pAsset->ref.count);
    }
    else
    {
        pTex->asset = NULL;
    }
    return (gfdResourceRef *)pTex;
}

#else
#ifdef NON_MATCHING
// 4/36 words differ
gfdResourceRef *gfdResourceCopy(gfdResourceRef *pSrc)
{
    gfdEPLTexture *pSrcTex = (gfdEPLTexture *)pSrc;
    gfdEPLTexture *pTex = (gfdEPLTexture *)gfdChipAllocCore(sizeof(gfdEPLTexture));

    gfdDevMemSetZero(pTex, sizeof(gfdEPLTexture));
    pTex->header.fps = 60;
    pTex->header.intervalH = 32;
    pTex->header.intervalW = 32;
    gfdAtomicIncrement(&pTex->ref.count);
    gfdDevMemCopy(&pTex->header, &pSrcTex->header, sizeof(gfdEPLTextureHeader));
    gfdAsset *pAsset = pSrcTex->asset;
    if (pTex->asset != NULL) {
        gfdAssetRelease(pTex->asset);
    }
    if (pAsset != NULL) {
        pTex->asset = pAsset;
        gfdAtomicIncrement(&pAsset->ref.count);
    } else {
        pTex->asset = NULL;
    }
    return (gfdResourceRef *)pTex;
}
#else
INCLUDE_ASM(gfdResourceCopy);
#endif

#endif

#endif

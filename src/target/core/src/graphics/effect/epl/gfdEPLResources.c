#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 15/22 words differ
gfdEPLMaterialCreate_ret_t *gfdEPLMaterialCreate(gfdAsset *a0)
{
    gfdEPLMaterialCreate_ret_t *pMaterial = (gfdEPLMaterialCreate_ret_t *)gfdChipAllocCore(16, 0, NULL, 0);
    gfdDevMemSetZero(pMaterial, 16);
    pMaterial->pAsset = a0;
    gfdAtomicIncrement(&a0->ref.count);
    pMaterial->pMesh = (s64)gfdAssetCloneHandle(pMaterial->pAsset);
    return pMaterial;
}

#else
INCLUDE_ASM(gfdEPLMaterialCreate);
#endif

void gfdEPLMaterialRelease(gfdAsset **a1)
{
    gfdAssetReleaseHandle(*a1, (s64)a1[1]);
    gfdAssetRelease(*a1);
    gfdChipFree(a1);
}

gfdAsset **gfdEPLMaterialClone(gfdAsset **a1, u32 a2, char *a3, u32 a4)
{
    gfdAsset *pAsset = *a1;
    gfdEPLMaterialCreate_ret_t *pMaterial = (gfdEPLMaterialCreate_ret_t *)gfdChipAllocCore(16, a2, a3, a4);
    gfdDevMemSetZero(pMaterial, 16);
    pMaterial->pAsset = pAsset;
    gfdAtomicIncrement(&pAsset->ref.count);
    pMaterial->pMesh = (s64)gfdAssetCloneHandle(pMaterial->pAsset);
    return (gfdAsset **)pMaterial;
}

s32 gfdEPLMaterialGetAssetType(u32 **a1)
{
    return **a1;
}

gfdEPLParameter *gfdEPLParameterCreate(void *pData, s32 size)
{
    s64 byteCount = size;
    gfdEPLParameter *pParam = (gfdEPLParameter *)gfdMemAllocCore(byteCount + 16);
    gfdDevMemSetZero(pParam, 16);
    pParam->data = pParam + 1;
    pParam->size = size;
    gfdDevMemCopy((s64)(pParam + 1), (s64)pData, byteCount);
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

INCLUDE_ASM(gfdAssetHolderRelease);
INCLUDE_ASM(gfdAssetHolderForcedRelease);
INCLUDE_ASM(gfdResourceCopy);

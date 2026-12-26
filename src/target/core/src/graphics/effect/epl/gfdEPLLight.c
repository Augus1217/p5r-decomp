#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLLight.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/gfdMesh.h"

void gfdEPLLightMeshSeek(gfdEPLLight * s64, void *, u32, f32)
{
}

INCLUDE_ASM(gfdEPLLightMeshStreamRead);
INCLUDE_ASM(gfdEPLLightMeshStreamWrite);
INCLUDE_ASM(gfdEPLLightSceneSeek);
#ifdef NON_MATCHING
// 1/42 words differ
void gfdEPLLightSceneStreamRead(gfdStream *pStream, void *p)
{
    gfdEPLLightSceneParams *pParams = (gfdEPLLightSceneParams *)p;

    pParams->range = gfdStreamReadFloat(pStream);
    gfdEPLFadeStreamRead(pStream, &pParams->fadeRange);
    pParams->colorA = gfdStreamReadUInt32(pStream);
    pParams->colorB = gfdStreamReadUInt32(pStream);
    pParams->colorC = gfdStreamReadUInt32(pStream);
    if (pStream->header.version >= 0x1104911u) {
        pParams->angleX = gfdStreamReadFloat(pStream);
        pParams->angleY = gfdStreamReadFloat(pStream);
        pParams->angleZ = gfdStreamReadFloat(pStream);
    } else {
        pParams->angleX = 0.0f;
        pParams->angleY = 0.0f;
        pParams->angleZ = 0.0f;
    }
}

#else
INCLUDE_ASM(gfdEPLLightSceneStreamRead);
#endif

s32 gfdEPLLightSceneStreamWrite(gfdStream *pStream, gfdEPLLightSceneParams *pParams)
{
    s32 total;

    total = gfdStreamWriteFloat(pStream, pParams->range);
    total += gfdEPLFadeStreamWrite(pStream, &pParams->fadeRange);
    total += gfdStreamWriteUInt32(pStream, pParams->colorA);
    total += gfdStreamWriteUInt32(pStream, pParams->colorB);
    total += gfdStreamWriteUInt32(pStream, pParams->colorC);
    total += gfdStreamWriteFloat(pStream, pParams->angleX);
    total += gfdStreamWriteFloat(pStream, pParams->angleY);
    total += gfdStreamWriteFloat(pStream, pParams->angleZ);
    return total;
}

INCLUDE_ASM(gfdEPLLightCreate);
INCLUDE_ASM(gfdEPLLightRelease);
INCLUDE_ASM(gfdEPLLightClone);
INCLUDE_ASM(gfdEPLLightUpdate);
INCLUDE_ASM(gfdEPLLightRender);
INCLUDE_ASM(gfdEPLLightSetTransform);
INCLUDE_ASM(gfdEPLLightSetScale);
void gfdEPLLightSetColor(gfdEPLLight * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLLightReset);
u32 gfdEPLLightGetTypeMax()
{
    return 3;
}

INCLUDE_ASM(gfdEPLLightGetName);
void gfdEPLLightSetAsset(gfdEPLLightAssetSlot *pSlot, gfdAsset *pAsset, u32 slot)
{
    gfdAsset **pMaterial;

    if (pSlot->pAsset) {
        gfdEPLMaterialRelease((gfdAsset **)pSlot->pAsset);
        pSlot->pAsset = NULL;
    }
    if (pAsset) {
        pMaterial = gfdEPLMaterialCreate(pAsset);
        pSlot->pAsset = (gfdEPLLight_tag_88_t *)pMaterial;
        gfdMeshSetNode((gfdMesh *)pMaterial[1], pSlot->pNode);
    }
}

INCLUDE_ASM(gfdEPLLightGetAsset);
INCLUDE_ASM(gfdEPLLightStreamRead);
INCLUDE_ASM(gfdEPLLightStreamWrite);
void gfdEPLLightSetParameter(gfdEPLLight *pLight, void *pParams)
{
    s32 size;

    size = gfdEPLParameterGetSize((gfdEPLParameter *)pLight->params);
    gfdEPLParameterRelease((gfdEPLParameter *)pLight->params);
    pLight->params = (gfdEPLLight_tag_A0_t *)gfdEPLParameterCreate(pParams, size);
}

s64 gfdEPLLightGetParameter(gfdEPLLightInstance *pLight)
{
    return (s64)gfdEPLLoadPointer((void **)pLight->pParams);
}

INCLUDE_ASM(gfdEPLLightApplyKey);
void gfdEPLLightSetDirty(gfdEPLLight * pCamera)
{
    if (pCamera->material != NULL) {
        pCamera->dirty |= 0x80000000;
    }
}

INCLUDE_ASM(gfdEPLLightSetVisible);

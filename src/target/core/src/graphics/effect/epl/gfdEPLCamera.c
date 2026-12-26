#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCamera.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/utility/gfdStream.h"

void gfdEPLCameraMeshSeek(gfdEPLCamera * arg, void *, u32, f32)
{
}

void gfdEPLCameraMeshStreamRead(gfdStream * arg, void *)
{
}

INCLUDE_ASM(gfdEPLCameraMeshStreamWrite);

void gfdEPLCameraQuakeSeek(gfdEPLCamera * arg, void *, u32, f32)
{
}

void gfdEPLCameraQuakeStreamRead(gfdStream *pStream, gfdEPLCameraQuakeParams *pParams)
{
    pParams->ampX = gfdStreamReadFloat(pStream);
    pParams->ampY = gfdStreamReadFloat(pStream);
    pParams->ampZ = gfdStreamReadFloat(pStream);
    pParams->freq = gfdStreamReadFloat(pStream);
    pParams->decay = gfdStreamReadFloat(pStream);
}

s32 gfdEPLCameraQuakeStreamWrite(gfdStream *pStream, gfdEPLCameraQuakeParams *pParams)
{
    s32 size = gfdStreamWriteFloat(pStream, pParams->ampX);

    size += gfdStreamWriteFloat(pStream, pParams->ampY);
    size += gfdStreamWriteFloat(pStream, pParams->ampZ);
    size += gfdStreamWriteFloat(pStream, pParams->freq);
    size += gfdStreamWriteFloat(pStream, pParams->decay);
    return size;
}

INCLUDE_ASM(gfdEPLCameraCreate);
INCLUDE_ASM(gfdEPLCameraRelease);
INCLUDE_ASM(gfdEPLCameraClone);
INCLUDE_ASM(gfdEPLCameraUpdate);

void gfdEPLCameraRender(u32 arg, gfdEPLCamera *)
{
}

INCLUDE_ASM(gfdEPLCameraSetTransform);
INCLUDE_ASM(gfdEPLCameraSetScale);

void gfdEPLCameraSetColor(gfdEPLCamera * arg, u32)
{
}

INCLUDE_ASM(gfdEPLCameraReset);
u32 gfdEPLCameraGetTypeMax()
{
    return 3;
}

INCLUDE_ASM(gfdEPLCameraGetName);
void gfdEPLCameraSetAsset(gfdEPLCamera *pCamera, gfdAsset *pAsset, u32 slot)
{
    gfdAsset **pMaterial;

    if (pCamera->material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)pCamera->material);
        pCamera->material = NULL;
    }
    if (pAsset != NULL) {
        pMaterial = gfdEPLMaterialCreate(pAsset);
        pCamera->material = (gfdEPLCamera_tag_88_t *)pMaterial;
        gfdMeshSetNode((gfdMesh *)pMaterial[1], (gfdNode *)pCamera->node);
    }
}

INCLUDE_ASM(gfdEPLCameraGetAsset);
INCLUDE_ASM(gfdEPLCameraStreamRead);
INCLUDE_ASM(gfdEPLCameraStreamWrite);
void gfdEPLCameraSetParameter(gfdEPLCamera *pCamera, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pCamera->params);

    gfdEPLParameterRelease((gfdEPLParameter *)pCamera->params);
    pCamera->params = (gfdEPLCamera_tag_A8_t *)gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLCameraGetParameter);
INCLUDE_ASM(gfdEPLCameraApplyKey);
void gfdEPLCameraSetDirty(gfdEPLCamera *pCamera)
{
    if (pCamera->material != NULL) {
        pCamera->dirty |= 0x80000000;
    }
}

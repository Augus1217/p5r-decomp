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

void gfdEPLCameraQuakeStreamRead(gfdStream *pStream, gfdEPLCameraQuakeParams *a1)
{
    a1->ampX = gfdStreamReadFloat(pStream);
    a1->ampY = gfdStreamReadFloat(pStream);
    a1->ampZ = gfdStreamReadFloat(pStream);
    a1->freq = gfdStreamReadFloat(pStream);
    a1->decay = gfdStreamReadFloat(pStream);
}

s32 gfdEPLCameraQuakeStreamWrite(gfdStream *pStream, gfdEPLCameraQuakeParams *a1)
{
    s32 size = gfdStreamWriteFloat(pStream, a1->ampX);

    size += gfdStreamWriteFloat(pStream, a1->ampY);
    size += gfdStreamWriteFloat(pStream, a1->ampZ);
    size += gfdStreamWriteFloat(pStream, a1->freq);
    size += gfdStreamWriteFloat(pStream, a1->decay);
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
    gfdEPLMaterialCreate_ret_t *pMaterial;

    if (pCamera->material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)pCamera->material);
        pCamera->material = NULL;
    }
    if (pAsset != NULL) {
        pMaterial = gfdEPLMaterialCreate(pAsset);
        pCamera->material = (gfdEPLCamera_tag_88_t *)pMaterial;
        gfdMeshSetNode((gfdMesh *)pMaterial->pMesh, (gfdNode *)pCamera->node);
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

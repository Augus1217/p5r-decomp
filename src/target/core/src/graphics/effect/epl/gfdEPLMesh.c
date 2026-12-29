#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLMesh.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/kernel/gfdAsset.h"

INCLUDE_ASM(gfdEPLMeshCreate);
INCLUDE_ASM(gfdEPLMeshRelease);
INCLUDE_ASM(gfdEPLMeshClone);
INCLUDE_ASM(gfdEPLMeshUpdate);
#ifdef NON_MATCHING
// 10/14 words differ
void gfdEPLMeshRender(u32 prioGrp, gfdEPLMesh *pMesh)
{
    gfdEPLMesh_tag_88_t *material = pMesh->material;
    if (material != NULL) {
        u32 prio;
        u32 result;
        if (prioGrp == 0xF00005) {
            prio = 0xF00004;
        } else {
            prio = prioGrp;
        }
        if (prioGrp == 0xF00002) {
            result = 0xF00001;
        } else {
            result = prio;
        }
        gfdMeshRender(result, (gfdMesh *)material->pMesh);
    }
}

#else
INCLUDE_ASM(gfdEPLMeshRender);
#endif

INCLUDE_ASM(gfdEPLMeshSetTransform);
INCLUDE_ASM(gfdEPLMeshSetScale);
void gfdEPLMeshSetColor(gfdEPLMesh * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

void gfdEPLMeshReset(gfdEPLMesh *pMesh)
{
    *(s32 *)pMesh->parts = 0;
    pMesh->current.anim = 0xFFFF;
    pMesh->next.anim = 0xFFFF;
    pMesh->dirty = 1;
}

u32 gfdEPLMeshGetTypeMax()
{
    return 3;
}

#ifdef NON_MATCHING
// 5/5 words differ
char *gfdEPLMeshGetName(u32 type)
{
    return (char *)gfdEPLMeshTypeTable[4 * type];
}

#else
INCLUDE_ASM(gfdEPLMeshGetName);
#endif

void gfdEPLMeshSetAsset(gfdEPLMesh *pMesh, gfdAsset *pAsset, u32 slot)
{
    if (pMesh->material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)pMesh->material);
        pMesh->material = NULL;
    }
    if (pAsset != NULL) {
        gfdAsset **pMaterial = gfdEPLMaterialCreate(pAsset);

        pMesh->material = (gfdEPLMesh_tag_88_t *)pMaterial;
        gfdMeshSetNode((gfdMesh *)pMaterial[1], (gfdNode *)pMesh->node);
        gfdLight *pLight = gfdEPLGetGlobalLight();
        if (pLight != NULL && ((gfdMesh *)pMesh->material->pMesh)->geometryArray != NULL) {
            gfdMeshLightContainer_t *pContainer = gfdLightContainerCreate();
            gfdLightContainerSet(pContainer, 0, pLight);
            gfdMesh_tag_38_t *pList = ((gfdMesh *)pMesh->material->pMesh)->geometryArray;
            s32 count = pList->count;
            if (count >= 1) {
                gfdGeometry **pItems = (gfdGeometry **)pList->pItems;
                do {
                    gfdGeometrySetLightContainer(*pItems++, pContainer);
                } while (--count != 0);
            }
            gfdLightContainerRelease(pContainer);
        }
    }
}

INCLUDE_ASM(gfdEPLMeshGetAsset);
INCLUDE_ASM(gfdEPLMeshStreamRead);
s32 gfdEPLMeshStreamWrite(gfdStream *pStream, gfdEPLLightWriteSource *pSource)
{
    s32 size = gfdStreamWriteUInt32(pStream, pSource->flags);
    u32 *pParams = *(u32 **)pSource->pWriteParams;
    f32 *pFloats = (f32 *)pParams;

    size += gfdStreamWriteUInt32(pStream, pParams[0]);
    size += gfdStreamWriteFloat(pStream, pFloats[1]);
    size += gfdStreamWriteFloat(pStream, pFloats[2]);
    if (((u8 *)pParams)[3] & 0x10) {
        size += gfdStreamWriteFloat(pStream, pFloats[3]);
        size += gfdStreamWriteFloat(pStream, pFloats[4]);
        size += gfdStreamWriteFloat(pStream, pFloats[5]);
        size += gfdStreamWriteFloat(pStream, pFloats[6]);
        size += gfdStreamWriteFloat(pStream, pFloats[7]);
        size += gfdStreamWriteFloat(pStream, pFloats[8]);
        size += gfdStreamWriteInt32(pStream, pParams[9]);
        size += gfdStreamWriteFloat(pStream, pFloats[10]);
        size += gfdStreamWriteFloat(pStream, pFloats[11]);
    }
    void *(*pRows)[4] = (void *(*)[4])gfdEPLMeshTypeTable;

    size += ((s32 (*)(gfdStream *, void *))pRows[(u32)pSource->flags][2])(pStream, pParams);
    if (pSource->pAsset != 0) {
        size += gfdStreamWriteUInt8(pStream, 1);
        size += gfdAssetStreamWrite(pStream, *(gfdAsset **)pSource->pAsset);
    } else {
        size += gfdStreamWriteUInt8(pStream, 0);
    }
    return size;
}

void gfdEPLMeshSetParameter(gfdEPLMesh *pMesh, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pMesh->params);
    gfdEPLParameterRelease((gfdEPLParameter *)pMesh->params);
    pMesh->params = (gfdEPLMesh_tag_A0_t *)gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLMeshGetParameter);
INCLUDE_ASM(gfdEPLMeshApplyKey);
void gfdEPLMeshSetDirty(gfdEPLMesh * pCamera)
{
    if (pCamera->material != NULL) {
        pCamera->dirty |= 0x80000000;
    }
}

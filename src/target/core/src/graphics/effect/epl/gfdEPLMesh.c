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
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "target/core/src/math/gfdMath.h"
#include "lib/nn/gfx/detail.h"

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

#ifdef NON_MATCHING
// 80/140 words differ
void gfdEPLMeshSetTransform(gfdEPLTransformRows *pDst, _VmathMatrix4 *pMat)
{
    _VmathMatrix4 *pOut = (_VmathMatrix4 *)pDst;
    f32 lenX = sqrtf(fmaxf(pMat->col0.x * pMat->col0.x + pMat->col0.y * pMat->col0.y + pMat->col0.z * pMat->col0.z, 0.0f));
    f32 invX = 0.0f;
    f32 invY = 0.0f;
    f32 invZ;
    f32 lenY;
    f32 lenZ;

    if (fabsf(lenX) > 0.00000011920929f) {
        invX = 1.0f / lenX;
    }
    lenY = sqrtf(fmaxf(pMat->col1.x * pMat->col1.x + pMat->col1.y * pMat->col1.y + pMat->col1.z * pMat->col1.z, 0.0f));
    if (fabsf(lenY) > 0.00000011920929f) {
        invY = 1.0f / lenY;
    }
    lenZ = sqrtf(fmaxf(pMat->col2.x * pMat->col2.x + pMat->col2.y * pMat->col2.y + pMat->col2.z * pMat->col2.z, 0.0f));
    if (fabsf(lenZ) <= 0.00000011920929f) {
        invZ = 0.0f;
    } else {
        invZ = 1.0f / lenZ;
    }
    pOut->col0.x = invX * pMat->col0.x;
    pOut->col0.y = invX * pMat->col0.y;
    pOut->col0.z = invX * pMat->col0.z;
    pOut->col0.w = invX * pMat->col0.w;
    pOut->col1.x = invY * pMat->col1.x;
    pOut->col1.y = invY * pMat->col1.y;
    pOut->col1.z = invY * pMat->col1.z;
    pOut->col1.w = invY * pMat->col1.w;
    pOut->col2.x = invZ * pMat->col2.x;
    pOut->col2.y = invZ * pMat->col2.y;
    pOut->col2.z = invZ * pMat->col2.z;
    pOut->col2.w = invZ * pMat->col2.w;
    pOut->col3.x = pMat->col3.x;
    pOut->col3.y = pMat->col3.y;
    pOut->col3.z = pMat->col3.z;
    pOut->col3.w = pMat->col3.w;
}
#else
INCLUDE_ASM(gfdEPLMeshSetTransform);
#endif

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
    u32 *pParams = *pSource->pWriteParams;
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
        size += gfdAssetStreamWrite(pStream, *pSource->pAsset);
    } else {
        size += gfdStreamWriteUInt8(pStream, 0);
    }
    return size;
}

void gfdEPLMeshSetParameter(gfdEPLMesh *pMesh, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pMesh->params);
    gfdEPLParameterRelease(pMesh->params);
    pMesh->params = gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLMeshGetParameter);
void gfdEPLMeshApplyKey(gfdEPLMesh *pMesh, gfdKeyTrack *pKey)
{
    gfdAnimController *pAnimCtrl;
    s32 flags;
    s32 mode;

    if (pKey->type != 22 || pMesh->material == NULL) {
        return;
    }
    pAnimCtrl = gfdMeshGetAnimController((gfdMesh *)pMesh->material->pMesh);
    if (pAnimCtrl == NULL) {
        return;
    }
    flags = pKey->data.w[2];
    if (!(flags & 2)) {
        return;
    }
    mode = pKey->data.w[1];
    if (mode == 0) {
        if (pMesh->current.anim != pKey->data.w[3]
            || pMesh->current.speed != pKey->data.f[6]
            || ((pMesh->current.flags ^ flags) & 1)
            || pMesh->next.anim != pKey->data.w[8]
            || pMesh->next.speed != pKey->data.f[11]
            || ((pMesh->next.flags ^ pKey->data.w[7]) & 1)) {
            gfdAnimControllerSetAnimation(pAnimCtrl, 0, pKey->data.w[3], pKey->data.f[4], 1.0f, flags & 1);
            gfdAnimControllerSetSpeed(pAnimCtrl, 0, pKey->data.f[6]);
            if (*(u8 *)pMesh->params->data & 8) {
                f32 baseTime = gfdAnimControllerGetBaseAnimationTime(pAnimCtrl, pKey->data.w[3]);
                gfdAnimControllerSetCurrentTime(pAnimCtrl, 0, baseTime * gfdUnitRand());
            }
            if (pKey->data.b[28] & 2) {
                pMesh->dirty |= 2;
            }
            gfdDevMemCopy(&pMesh->current, &pKey->data.w[2], 20);
            gfdDevMemCopy(&pMesh->next, &pKey->data.w[7], 20);
            pMesh->dirty &= ~1;
        }
    } else if (mode == 1) {
        if (gfdAnimControllerGetAnimationNumber(pAnimCtrl, 0) != (u32)-1) {
            gfdAnimControllerClearAnimation(pAnimCtrl, 0, pKey->data.f[4]);
        }
    }
}

void gfdEPLMeshSetDirty(gfdEPLMesh * pCamera)
{
    if (pCamera->material != NULL) {
        pCamera->dirty |= 0x80000000;
    }
}

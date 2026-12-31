#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLLight.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonGlitter.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLMesh.h"
#include "target/ps3/src/kernel/gfdSystem.h"

void gfdEPLLightMeshSeek(gfdEPLLight * s64, void *, u32, f32)
{
}

void gfdEPLLightMeshStreamRead(gfdStream * s64, void *)
{
}

s32 gfdEPLLightMeshStreamWrite(gfdStream *, void *)
{
    return 0;
}

void gfdEPLLightSceneSeek(gfdEPLLight * s64, void * , u32 u32, f32 f32)
{
}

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
void gfdEPLLightRelease(gfdEPLLight *pLight)
{
    gfdEPLLight_tag_88_t *material = pLight->material;

    if (material != NULL) {
        gfdMesh *pMesh = material->pInfo;
        gfdSceneLightState *pScene = (gfdSceneLightState *)gfdRenderGetState(0);

        if (pScene != NULL) {
            gfdMesh_tag_58_t *pList = pMesh->lightArray;

            if (pList != NULL) {
                s32 count = pList->numLights;

                if (count > 0) {
                    gfdLight **ppLights = (gfdLight **)pList->pLights;

                    do {
                        gfdSceneLightRemoveDelayed(pScene, *ppLights++);
                    } while (--count != 0);
                }
            }
        }
        gfdEPLMaterialRelease((gfdAsset **)pLight->material);
    }
    gfdNodeRelease((gfdNode *)pLight->node);
    gfdEPLParameterRelease((gfdEPLParameter *)pLight->params);
    gfdMemFree(pLight);
}

#ifdef NON_MATCHING
// 15/104 words differ
gfdEPLLight *gfdEPLLightClone(gfdEPLLight *pSrc)
{
    u32 type = pSrc->type;
    gfdEPLPolygonTypeEntry *pEntry = (gfdEPLPolygonTypeEntry *)gfdEPLLightTypeTable;
    gfdEPLLight *pLight = (gfdEPLLight *)gfdMemAllocCore((s32)((u32)pEntry[type].typeId + 176));

    pLight->parts = pLight + 1;
    pLight->transform.col0.y = 0.0f;
    pLight->transform.col0.z = 0.0f;
    pLight->transform.col0.x = 1.0f;
    pLight->transform.col1.y = 1.0f;
    pLight->transform.col2.z = 1.0f;
    pLight->transform.col3.w = 1.0f;
    pLight->scale.x = 1.0f;
    pLight->scale.y = 1.0f;
    pLight->scale.z = 1.0f;
    pLight->transform.col0.w = 0.0f;
    pLight->transform.col1.x = 0.0f;
    pLight->transform.col1.z = 0.0f;
    pLight->transform.col1.w = 0.0f;
    pLight->transform.col2.x = 0.0f;
    pLight->transform.col2.y = 0.0f;
    pLight->transform.col2.w = 0.0f;
    pLight->transform.col3.x = 0.0f;
    pLight->transform.col3.y = 0.0f;
    pLight->transform.col3.z = 0.0f;
    pLight->type = type;
    pLight->rgba = -1;
    pLight->dirty = 5;
    pLight->material = NULL;
    pLight->node = gfdNodeCreate();
    pLight->current.anim = 0xFFFF;
    pLight->next.anim = 0xFFFF;
    *(s32 *)pLight->parts = 0;
    pLight->params = pSrc->params;
    gfdAtomicIncrement(&((gfdEPLParameter *)pLight->params)->ref.count);
    if (pSrc->material != NULL)
    {
        pLight->material = (gfdEPLLight_tag_88_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material);
        gfdMeshSetNode(pLight->material->pInfo, (gfdNode *)pLight->node);
        gfdAnimController *pSrcCtrl = gfdMeshGetAnimController(pSrc->material->pInfo);
        gfdAnimController *pDstCtrl = gfdMeshGetAnimController(pLight->material->pInfo);
        if (pSrcCtrl != NULL && pDstCtrl != NULL)
        {
            u32 anim = gfdAnimControllerGetAnimationNumber(pSrcCtrl, 0);
            if (anim != 0xFFFFFFFF)
            {
                f32 rate = gfdAnimControllerGetPlaybackRate(pSrcCtrl, 0);
                f32 time = gfdAnimControllerRefreshTrack(pSrcCtrl, 0);
                bool loop = gfdAnimControllerCheckLoop(pSrcCtrl, 0);
                gfdAnimControllerSetAnimation(pDstCtrl, 0, anim, 0.0f, 1.0f, loop);
                gfdAnimControllerSetSpeed(pDstCtrl, 0, rate);
                gfdAnimControllerSetCurrentTime(pDstCtrl, 0, time);
            }
        }
    }
    return pLight;
}
#else
INCLUDE_ASM(gfdEPLLightClone);
#endif

INCLUDE_ASM(gfdEPLLightUpdate);
void gfdEPLLightRender(u32 prioGrp, gfdEPLLightRenderContext *pContext)
{
    gfdEPLLight_tag_88_t *pMeshRef = pContext->pMeshRef;

    if (pMeshRef != NULL) {
        gfdMeshRender(prioGrp, pMeshRef->pInfo);
    }
}

INCLUDE_ASM(gfdEPLLightSetTransform);
INCLUDE_ASM(gfdEPLLightSetScale);
void gfdEPLLightSetColor(gfdEPLLight * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

void gfdEPLLightReset(gfdEPLLight *pLight)
{
    gfdEPLLight_tag_88_t *material;

    *(s32 *)pLight->parts = 0;
    pLight->current.anim = 0xFFFF;
    pLight->next.anim = 0xFFFF;
    pLight->dirty = 5;
    material = pLight->material;
    if (material != NULL) {
        gfdMesh *pMesh = material->pInfo;
        gfdSceneLightState *pScene = (gfdSceneLightState *)gfdRenderGetState(0);

        if (pScene != NULL) {
            gfdMesh_tag_58_t *pList = pMesh->lightArray;

            if (pList != NULL) {
                s32 count = pList->numLights;

                if (count > 0) {
                    gfdLight **ppLights = (gfdLight **)pList->pLights;

                    do {
                        gfdSceneLightRemoveDelayed(pScene, *ppLights++);
                    } while (--count != 0);
                }
            }
        }
    }
}

u32 gfdEPLLightGetTypeMax()
{
    return 3;
}

char *gfdEPLLightGetName(u32 type)
{
    return (char *)gfdEPLLightTypeTable[(u64)type * 5];
}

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

gfdAsset *gfdEPLLightGetAsset(gfdEPLLight * pPostEffect, u32 slot)
{
    gfdAsset **pMaterial = (gfdAsset **)pPostEffect->material;

    if (pMaterial != NULL) {
        return *pMaterial;
    }
    return NULL;
}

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

void gfdEPLLightApplyKey(gfdEPLLight *pLight, gfdKeyTrack *pKey)
{
    gfdAnimController *pAnimCtrl;
    s32 flags;
    s32 mode;

    if (pKey->type != 22 || pLight->material == NULL) {
        return;
    }
    pAnimCtrl = gfdMeshGetAnimController(pLight->material->pInfo);
    if (pAnimCtrl == NULL) {
        return;
    }
    flags = pKey->data.w[2];
    if (!(flags & 2)) {
        return;
    }
    mode = pKey->data.w[1];
    if (mode == 0) {
        if (pLight->current.anim != pKey->data.w[3]
            || pLight->current.speed != pKey->data.f[6]
            || ((pLight->current.flags ^ flags) & 1)
            || pLight->next.anim != pKey->data.w[8]
            || pLight->next.speed != pKey->data.f[11]
            || ((pLight->next.flags ^ pKey->data.w[7]) & 1)) {
            gfdAnimControllerSetAnimation(pAnimCtrl, 0, pKey->data.w[3], pKey->data.f[4], 1.0f, flags & 1);
            gfdAnimControllerSetSpeed(pAnimCtrl, 0, pKey->data.f[6]);
            if (pKey->data.b[28] & 2) {
                pLight->dirty |= 2;
            }
            gfdDevMemCopy(&pLight->current, &pKey->data.w[2], 20);
            gfdDevMemCopy(&pLight->next, &pKey->data.w[7], 20);
            pLight->dirty &= ~1;
        }
    } else if (mode == 1) {
        if (gfdAnimControllerGetAnimationNumber(pAnimCtrl, 0) != (u32)-1) {
            gfdAnimControllerClearAnimation(pAnimCtrl, 0, pKey->data.f[4]);
        }
    }
}

void gfdEPLLightSetDirty(gfdEPLLight * pCamera)
{
    if (pCamera->material != NULL) {
        pCamera->dirty |= 0x80000000;
    }
}

void gfdEPLLightSetVisible(gfdEPLLight *pLight, bool visible)
{
    gfdEPLLight_tag_88_t *material;

    if ((visible & 1) || (pLight->dirty & 4)) {
        return;
    }
    material = pLight->material;
    if (material != NULL) {
        gfdMesh *pMesh = material->pInfo;
        gfdSceneLightState *pScene = (gfdSceneLightState *)gfdRenderGetState(0);

        if (pScene != NULL) {
            gfdMesh_tag_58_t *pList = pMesh->lightArray;

            if (pList != NULL) {
                s32 count = pList->numLights;

                if (count > 0) {
                    gfdLight **ppLights = (gfdLight **)pList->pLights;

                    do {
                        gfdSceneLightRemoveDelayed(pScene, *ppLights++);
                    } while (--count != 0);
                }
            }
        }
        pLight->dirty |= 4;
    }
}

#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonTrack.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceJob.h"

gfdEPLPolygonTrack *gfdEPLPolygonTrackCreate(u32 type, void *pParams)
{
    gfdEPLPolygonTrack *pTrack = gfdEPLPolygonTrackAlloc(type, (gfdEPLPolygonTrackSetup *)pParams);
    u32 size = gfdEPLBehaviorTypeGetParamsSize(type);

    pTrack->params = gfdEPLParameterCreate(pParams, size + 320);
    return pTrack;
}

INCLUDE_ASM(gfdEPLPolygonTrackAlloc);
void gfdEPLPolygonTrackRelease(gfdEPLPolygonTrack *pPolyTrack)
{
    if (pPolyTrack->jobData != NULL)
    {
        gfdThJobEPLPolygonTrackReleaseJobData(pPolyTrack->jobData);
    }
    gfdResourcesFree((gfdResBuffer *)pPolyTrack->command[0]);
    gfdResourcesFree((gfdResBuffer *)pPolyTrack->command[1]);
    gfdDeviceRenderReleaseVertexBuffer((gfdDeviceRenderVertexBuffer *)pPolyTrack->vertexTailBuffer);
    gfdDeviceRenderReleaseVertexBuffer((gfdDeviceRenderVertexBuffer *)pPolyTrack->vertexHeadBuffer);
    gfdEPLBehaviorRelease((gfdEPLBehavior *)pPolyTrack->behavior);
    if (pPolyTrack->material != NULL)
    {
        gfdEPLMaterialRelease((gfdAsset **)pPolyTrack->material);
    }
    gfdEPLParameterRelease(pPolyTrack->params);
    gfdMemFree(pPolyTrack);
}

gfdEPLPolygonTrack *gfdEPLPolygonTrackClone(gfdEPLPolygonTrack *pSrc)
{
    gfdEPLPolygonTrack *pClone = gfdEPLPolygonTrackAlloc(pSrc->type, (gfdEPLPolygonTrackSetup *)pSrc->params->data);
    gfdEPLParameter *pParams = pSrc->params;

    pClone->params = pParams;
    gfdAtomicIncrement(&pParams->ref.count);
    if (pSrc->material)
    {
        pClone->material = (gfdEPLPolygonTrack_tag_18_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material);
    }
    return pClone;
}

void gfdEPLPolygonTrackUpdate(gfdEPLPolygonTrack *pPolyTrack, f32 deltaTime)
{
    u64 job[8];

    gfdEPLBehaviorUpdate((gfdEPLBehavior *)pPolyTrack->behavior, deltaTime, 1);
    pPolyTrack->dirty = (pPolyTrack->dirty & 0x7FFFFFFE) | 1;
    gfdThJobEPLPolygonTrackBehaviorUpdateSetup((void **)job, pPolyTrack, deltaTime);
    gfdDeviceJobSubmit(1, job);
}

INCLUDE_ASM(gfdEPLPolygonTrackRender);
void gfdEPLPolygonTrackSetTransform(gfdEPLPolygonTrack *pPolyTrack, _VmathMatrix4 *pMat)
{
    gfdEPLBehaviorSetEmitterTransform((gfdEPLBehavior *)pPolyTrack->behavior, pMat);
}

void gfdEPLPolygonTrackSetScale(gfdEPLPolygonTrackScaleTarget *pTarget, _VmathVector3 *pScl)
{
    f32 *v = &pScl->x;
    f32 scale = (v[0] + v[1] + v[2]) / 3.0f;

    gfdEPLBehaviorSetWholeScale(pTarget->pBehavior, scale);
    pTarget->wholeScale = scale;
}

void gfdEPLPolygonTrackSetColor(gfdEPLPolygonTrack * pParticle, u32 color)
{
    pParticle->rgba = color;
}

INCLUDE_ASM(gfdEPLPolygonTrackReset);
u32 gfdEPLPolygonTrackGetTypeMax()
{
    return 7;
}

char *gfdEPLPolygonTrackGetName(u32 type)
{
    return gfdEPLBehaviorGetName(type);
}

void gfdEPLPolygonTrackSetAsset(gfdEPLPolygonTrackAssetSlot *pSlot, gfdAsset *pAsset, u32 slot)
{
    if (pSlot->pMaterial)
    {
        gfdEPLMaterialRelease(pSlot->pMaterial);
        pSlot->pMaterial = NULL;
    }
    if (pAsset)
    {
        pSlot->pMaterial = gfdEPLMaterialCreate(pAsset);
    }
}

gfdAsset *gfdEPLPolygonTrackGetAsset(gfdEPLPolygonTrack * pPostEffect, u32 slot)
{
    gfdAsset **pMaterial = (gfdAsset **)pPostEffect->material;

    if (pMaterial != NULL) {
        return *pMaterial;
    }
    return NULL;
}

INCLUDE_ASM(gfdEPLPolygonTrackStreamRead);
INCLUDE_ASM(gfdEPLPolygonTrackStreamWrite);
void gfdEPLPolygonTrackSetParameter(gfdEPLPolygonTrack *pPolyTrack, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pPolyTrack->params);

    gfdEPLParameterRelease(pPolyTrack->params);
    pPolyTrack->params = gfdEPLParameterCreate(pParams, size);
}

void *gfdEPLPolygonTrackGetParameter(gfdEPLPolygonTrack *pPolyTrack)
{
    return gfdEPLLoadPointer((void **)pPolyTrack->params);
}

void gfdEPLPolygonTrackApplyKey(gfdEPLPolygonTrack * s64, gfdKeyTrack * u32)
{
}

void gfdEPLPolygonTrackSetDirty(gfdEPLPolygonTrack *pPolyTrack)
{
    gfdEPLBehaviorSetDirty((gfdEPLBehavior *)pPolyTrack->behavior);
    pPolyTrack->dirty |= 0x80000000;
}

INCLUDE_ASM(gfdEPLRibbonInit);

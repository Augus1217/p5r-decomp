#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonTrack.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/ps3/src/device/gfdDeviceCommand.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/gfdShader.h"
#include "target/core/src/graphics/gfdShaderBind.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/utility/gfdMisc.h"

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

#ifdef NON_MATCHING
// 2/108 words differ
void gfdEPLPolygonTrackRender(u32 prioGrp, gfdEPLPolygonTrack *pPolyTrack)
{
    gfdRGBAFloat color;
    u64 job[8];

    gfdThJobEPLPolygonTrackGeometryUpdateSetup((void (*(*))(gfdEffectRenderJob *))job, (void (*)(gfdEffectRenderJob *))pPolyTrack);
    gfdDeviceJobSubmit(1, job);
    gfdEPLPolygonTrackSetup *pSetup = (gfdEPLPolygonTrackSetup *)pPolyTrack->params->data;
    gfdEPLBehaviorParamsStream *pStream = (gfdEPLBehaviorParamsStream *)(pSetup + 1);
    gfdGlobal *pGlobal = &gfdGlb;
    u32 prio = ((u32 (*)[8])pGlobal->gfdCrowdUnitEffectTable)[prioGrp & 0xFF0FFFFF][(u32)pStream->emitMode];
    void **ppVariant;
    if (pSetup->numPoints & 8)
    {
        gfdShaderSetProgram(prio, (gfdShaderVertexRef *)pGlobal->gfdEPLRenderVertexA);
        if ((pGlobal->flags.byte[0] & 2) && pStream->emitMode == 0)
        {
            ppVariant = &pGlobal->gfdEPLRenderHandleAlt;
        }
        else
        {
            ppVariant = &pGlobal->gfdEPLRenderHandle;
        }
    }
    else
    {
        gfdShaderSetProgram(prio, (gfdShaderVertexRef *)pGlobal->gfdEPLRenderVertexC);
        if ((pGlobal->flags.byte[0] & 2) && pStream->emitMode == 0)
        {
            ppVariant = &pGlobal->gfdEPLRenderTrackHandleAlt;
        }
        else
        {
            ppVariant = &pGlobal->gfdEPLRenderTrackHandle;
        }
    }
    gfdShaderSetVariant(prio, (gfdShaderFragmentRef *)*ppVariant);
    gfdRenderSetTransformWorld(prio, fldIdentityMatrix);
    gfdUInt32ToRGBAFloat(pPolyTrack->rgba, &color);
    gfdRenderSetConstantColor(prio, &color);
    if (pSetup->numPoints & 8)
    {
        if (pPolyTrack->material != NULL)
        {
            gfdTextureSetWrap(pPolyTrack->material->pTexture, 0, 0);
            gfdRenderSetAlphaFunc(prio, 0, pPolyTrack->material->pTexture);
        }
    }
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pNext = ((gfdResBuffer *)pPolyTrack->command[pGlobal->gfdRenderEffectFlags])->cmdArg;
    if (pSetup->numPoints & 4)
    {
        gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
    }
    else
    {
        gfdShaderVertexBind(prio, 1);
        gfdRenderStateSet(prio, 1, 0);
        gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
        gfdShaderFragmentBind(prio, 1);
    }
}
#else
INCLUDE_ASM(gfdEPLPolygonTrackRender);
#endif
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

#ifdef NON_MATCHING
// 35/60 words differ
void gfdEPLPolygonTrackReset(gfdEPLPolygonTrack *pPolyTrack)
{
    gfdEPLBehaviorReset((gfdEPLBehavior *)pPolyTrack->behavior);
    u32 count = pPolyTrack->number;
    gfdEPLPolygonTrackPart *pPart = pPolyTrack->parts;
    for (u32 i = 0; i < count; i++)
    {
        pPart[i].numSegments = 0;
        pPart[i].pSegments = NULL;
    }
}

#else
INCLUDE_ASM(gfdEPLPolygonTrackReset);
#endif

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

gfdEPLPolygonTrack *gfdEPLPolygonTrackStreamRead(gfdStream *pStream)
{
    u32 type = gfdStreamReadUInt32(pStream);
    if (pStream->header.version < 0x1104171)
    {
        gfdStreamSkip(pStream, 4);
    }
    gfdEPLPolygonTrackSetup *pSetup = (gfdEPLPolygonTrackSetup *)gfdMemAllocCore((s32)(gfdEPLBehaviorTypeGetParamsSize(type) + 320));
    pSetup->numPoints = gfdStreamReadUInt32(pStream);
    pSetup->numKeys = gfdStreamReadUInt32(pStream);
    pSetup->startTime = gfdStreamReadFloat(pStream);
    pSetup->endTime = gfdStreamReadFloat(pStream);
    pSetup->playMode = gfdStreamReadUInt32(pStream);
    pSetup->startValue = gfdStreamReadFloat(pStream);
    pSetup->endValue = gfdStreamReadFloat(pStream);
    f32 speed;
    if (pStream->header.version > 0x1104170)
    {
        speed = gfdStreamReadFloat(pStream);
    }
    else
    {
        speed = 7.0f;
    }
    pSetup->speed = speed;
    gfdEPLCurve4StreamRead(pStream, &pSetup->curve0);
    gfdEPLCurve4StreamRead(pStream, &pSetup->curve1);
    gfdEPLCurveStreamRead(pStream, &pSetup->curve2);
    gfdEPLBehaviorParamsStreamRead(pStream, type, pSetup + 1);
    gfdEPLPolygonTrack *pTrack = gfdEPLPolygonTrackAlloc(type, pSetup);
    pTrack->params = gfdEPLParameterCreate(pSetup, gfdEPLBehaviorTypeGetParamsSize(type) + 320);
    gfdMemFree(pSetup);
    if (gfdStreamReadUInt8(pStream) & 0xFF)
    {
        gfdAsset *pAsset = gfdAssetStreamRead(pStream);
        pTrack->material = (gfdEPLPolygonTrack_tag_18_t *)gfdEPLMaterialCreate(pAsset);
        gfdAssetRelease(pAsset);
    }
    return pTrack;
}

s32 gfdEPLPolygonTrackStreamWrite(gfdStream *pStream, gfdEPLPolygonTrack *pPolyTrack)
{
    s32 size = gfdStreamWriteUInt32(pStream, pPolyTrack->type);
    gfdEPLPolygonTrackSetup *pSetup = (gfdEPLPolygonTrackSetup *)pPolyTrack->params->data;
    size += gfdStreamWriteUInt32(pStream, pSetup->numPoints);
    size += gfdStreamWriteUInt32(pStream, pSetup->numKeys);
    size += gfdStreamWriteFloat(pStream, pSetup->startTime);
    size += gfdStreamWriteFloat(pStream, pSetup->endTime);
    size += gfdStreamWriteUInt32(pStream, pSetup->playMode);
    size += gfdStreamWriteFloat(pStream, pSetup->startValue);
    size += gfdStreamWriteFloat(pStream, pSetup->endValue);
    size += gfdStreamWriteFloat(pStream, pSetup->speed);
    size += gfdEPLCurve4StreamWrite(pStream, &pSetup->curve0);
    size += gfdEPLCurve4StreamWrite(pStream, &pSetup->curve1);
    size += gfdEPLCurveStreamWrite(pStream, &pSetup->curve2);
    size += gfdEPLBehaviorParamsStreamWrite(pStream, pPolyTrack->type, (gfdEPLBehaviorParamsStream *)(pSetup + 1));
    if (pPolyTrack->material)
    {
        size += gfdStreamWriteUInt8(pStream, 1);
        size += gfdAssetStreamWrite(pStream, (gfdAsset *)pPolyTrack->material->pAsset);
    }
    else
    {
        size += gfdStreamWriteUInt8(pStream, 0);
    }
    return size;
}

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

#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonTrack.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

gfdEPLPolygonTrack *gfdEPLPolygonTrackCreate(u32 type, void *pParams)
{
    gfdEPLPolygonTrack *pTrack = (gfdEPLPolygonTrack *)gfdEPLPolygonTrackAlloc(type, (gfdEPLPolygonTrackSetup *)pParams);
    u32 size = gfdEPLBehaviorTypeGetParamsSize(type);

    pTrack->params = (gfdEPLPolygonTrack_tag_438_t *)gfdEPLParameterCreate(pParams, size + 320);
    return pTrack;
}

INCLUDE_ASM(gfdEPLPolygonTrackAlloc);
#ifdef NON_MATCHING
// 3/26 words differ
void gfdEPLPolygonTrackRelease(gfdEPLPolygonTrack *pPolyTrack)
{
    if (pPolyTrack->jobData != NULL)
    {
        gfdThJobEPLPolygonTrackReleaseJobData();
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
    gfdEPLParameterRelease((gfdEPLParameter *)pPolyTrack->params);
    gfdMemFree(pPolyTrack);
}
#else
INCLUDE_ASM(gfdEPLPolygonTrackRelease);
#endif

INCLUDE_ASM(gfdEPLPolygonTrackClone);
INCLUDE_ASM(gfdEPLPolygonTrackUpdate);
INCLUDE_ASM(gfdEPLPolygonTrackRender);
INCLUDE_ASM(gfdEPLPolygonTrackSetTransform);
INCLUDE_ASM(gfdEPLPolygonTrackSetScale);
void gfdEPLPolygonTrackSetColor(gfdEPLPolygonTrack * pParticle, u32 color)
{
    pParticle->rgba = color;
}

INCLUDE_ASM(gfdEPLPolygonTrackReset);
u32 gfdEPLPolygonTrackGetTypeMax()
{
    return 7;
}

INCLUDE_ASM(gfdEPLPolygonTrackGetName);
INCLUDE_ASM(gfdEPLPolygonTrackSetAsset);
INCLUDE_ASM(gfdEPLPolygonTrackGetAsset);
INCLUDE_ASM(gfdEPLPolygonTrackStreamRead);
INCLUDE_ASM(gfdEPLPolygonTrackStreamWrite);
void gfdEPLPolygonTrackSetParameter(gfdEPLPolygonTrack *pPolyTrack, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pPolyTrack->params);

    gfdEPLParameterRelease((gfdEPLParameter *)pPolyTrack->params);
    pPolyTrack->params = (gfdEPLPolygonTrack_tag_438_t *)gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPolygonTrackGetParameter);
INCLUDE_ASM(gfdEPLPolygonTrackApplyKey);
void gfdEPLPolygonTrackSetDirty(gfdEPLPolygonTrack *pPolyTrack)
{
    gfdEPLBehaviorSetDirty((gfdEPLBehavior *)pPolyTrack->behavior);
    pPolyTrack->dirty |= 0x80000000;
}

INCLUDE_ASM(gfdEPLRibbonInit);

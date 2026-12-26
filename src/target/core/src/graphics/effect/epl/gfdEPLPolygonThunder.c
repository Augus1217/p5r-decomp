#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonThunder.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(gfdEPLPolygonThunderCreate);
INCLUDE_ASM(gfdEPLPolygonThunderAlloc);
#ifdef NON_MATCHING
// 3/20 words differ
void gfdEPLPolygonThunderRelease(gfdEPLPolygonThunder *pPolyThunder)
{
    if (pPolyThunder->jobData != NULL) {
        gfdThJobEPLPolygonThunderReleaseJobData();
    }
    gfdResourcesFree(pPolyThunder->command[0]);
    gfdResourcesFree(pPolyThunder->command[1]);
    gfdDeviceRenderReleaseVertexBuffer(pPolyThunder->vertexBuffer);
    gfdEPLParameterRelease((gfdEPLParameter *)pPolyThunder->params);
    gfdMemFree(pPolyThunder);
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
void gfdEPLPolygonThunderRelease(gfdEPLPolygonThunder *pPolyThunder)
{
    if (pPolyThunder->jobData != NULL) {
        gfdThJobEPLPolygonThunderReleaseJobData();
    }
    gfdResourcesFree(pPolyThunder->command[0]);
    gfdResourcesFree(pPolyThunder->command[1]);
    gfdDeviceRenderReleaseVertexBuffer(pPolyThunder->vertexBuffer);
    gfdEPLParameterRelease((gfdEPLParameter *)pPolyThunder->params);
    gfdMemFree(pPolyThunder);
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
void gfdEPLPolygonThunderRelease(gfdEPLPolygonThunder *pPolyThunder)
{
    if (pPolyThunder->jobData != NULL) {
        gfdThJobEPLPolygonThunderReleaseJobData();
    }
    gfdResourcesFree((gfdResBuffer *)pPolyThunder->command[0]);
    gfdResourcesFree((gfdResBuffer *)pPolyThunder->command[1]);
    gfdDeviceRenderReleaseVertexBuffer((gfdDeviceRenderVertexBuffer *)pPolyThunder->vertexBuffer);
    gfdEPLParameterRelease((gfdEPLParameter *)pPolyThunder->params);
    gfdMemFree(pPolyThunder);
}
#else
INCLUDE_ASM(gfdEPLPolygonThunderRelease);
#endif

#endif

#endif

gfdEPLPolygonThunder *gfdEPLPolygonThunderClone(gfdEPLPolygonThunder *pSrc)
{
    gfdEPLPolygonThunder *pClone = gfdEPLPolygonThunderAlloc(pSrc->type, (gfdEPLPolygonThunderSetup *)pSrc->params->pParams);
    gfdEPLPolygonThunder_tag_A0_t *pParams = pSrc->params;
    pClone->params = pParams;
    gfdAtomicIncrement((s32 *)&pParams[1].pParams + 1);
    return pClone;
}

void gfdEPLPolygonThunderUpdate(gfdEPLPolygonThunder *pPolyThunder, f32 deltaTime)
{
    gfdEPLPolygonThunderUpdateParams *pParams = pPolyThunder->params->pParams;
    u64 job[8];
    f32 limit = pParams->speed * pParams->timeScale;
    f32 step = pParams->lifeTime * deltaTime;
    s32 dirty = pPolyThunder->dirty & 0x7FFFFFFE;
    if (step < limit) {
        limit = step;
    }
    pPolyThunder->time = pPolyThunder->time + deltaTime;
    pPolyThunder->dirty = dirty | 1;
    gfdThJobEPLPolygonThunderBehaviorUpdateSetup((gfdEPLPolygonJob *)job, (gfdEPLPolygon *)pPolyThunder, limit);
    gfdDeviceJobSubmit(1, job);
}

INCLUDE_ASM(gfdEPLPolygonThunderRender);
INCLUDE_ASM(gfdEPLPolygonThunderSetTransform);
#ifdef NON_MATCHING
// 6/8 words differ
void gfdEPLPolygonThunderSetScale(gfdEPLPolygonThunder *pPolyThunder, _VmathVector3 *pScl)
{
    pPolyThunder->scale.x = pScl->x;
    pPolyThunder->scale.y = pScl->y;
    pPolyThunder->scale.z = pScl->z;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
void gfdEPLPolygonThunderSetScale(gfdEPLPolygonThunder *pPolyThunder, _VmathVector3 *pScl)
{
    f32 x = pScl->x;
    pPolyThunder->scale.x = x;
    f32 y = pScl->y;
    pPolyThunder->scale.y = y;
    f32 z = pScl->z;
    pPolyThunder->scale.z = z;
}
#else
INCLUDE_ASM(gfdEPLPolygonThunderSetScale);
#endif

#endif

void gfdEPLPolygonThunderSetColor(gfdEPLPolygonThunder * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLPolygonThunderReset);
u32 gfdEPLPolygonThunderGetTypeMax()
{
    return 3;
}

#ifdef NON_MATCHING
// 5/5 words differ
char *gfdEPLPolygonThunderGetName(u32 type)
{
    return (char *)gfdEPLPolygonThunderTypeTable[5 * type];
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
char *gfdEPLPolygonThunderGetName(u32 type)
{
    return (char *)gfdEPLPolygonThunderTypeTable[5 * type];
}

#else
char *gfdEPLPolygonThunderGetName(u32 type)
{
    return ((char **)gfdEPLPolygonThunderTypeTable)[(u64)type * 5];
}

#endif

#endif

void gfdEPLPolygonThunderSetAsset(gfdEPLPolygonThunder *pPolyThunder, gfdAsset *pAsset, u32 slot)
{
}

gfdAsset *gfdEPLPolygonThunderGetAsset(gfdEPLPolygonThunder *, u32)
{
    return 0;
}

INCLUDE_ASM(gfdEPLPolygonThunderStreamRead);
INCLUDE_ASM(gfdEPLPolygonThunderStreamWrite);
void gfdEPLPolygonThunderSetParameter(gfdEPLPolygonThunder *pPolyThunder, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pPolyThunder->params);
    gfdEPLParameterRelease((gfdEPLParameter *)pPolyThunder->params);
    pPolyThunder->params = (gfdEPLPolygonThunder_tag_A0_t *)gfdEPLParameterCreate(pParams, size);
}

void *gfdEPLPolygonThunderGetParameter(gfdEPLPolygonThunder *pPolyThunder)
{
    return gfdEPLLoadPointer((void **)pPolyThunder->params);
}

void gfdEPLPolygonThunderApplyKey(gfdEPLPolygonThunder * s64, gfdKeyTrack * u32)
{
}

void gfdEPLPolygonThunderSetDirty(gfdEPLPolygonThunder * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}

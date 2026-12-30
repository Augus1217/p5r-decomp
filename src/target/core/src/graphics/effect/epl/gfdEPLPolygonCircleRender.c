#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonCircleRender.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/job/gfdThreadJob.h"

INCLUDE_ASM(gfdEPLPolygonCircleUpdateMotion);
INCLUDE_ASM(gfdEplPolygonBoardScaleRender);
INCLUDE_ASM(gfdEPLPolygonCircleRenderHalf);
INCLUDE_ASM(gfdEPLPolygonCircleRenderFade);
void gfdEPLPolygonCircleBehaviorSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon, f32 a2)
{
    s32 bits = *(s32 *)&a2;
    pJob->pFunc = gfdEPLPolygonCircleResTable[2 * (u64)(u32)pPolygon->resIndex];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = bits;
}

#ifdef NON_MATCHING
// 12/12 words differ
void gfdEPLPolygonCircleGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    s64 *entry = &gfdEPLPolygonCircleResTable[2 * (u64)(u32)pPolygon->resIndex];
    pJob->pFunc = entry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 9/12 words differ
void gfdEPLPolygonCircleGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    s64 *pEntry = &gfdEPLPolygonCircleResTable[2 * (u64)(u32)pPolygon->resIndex];
    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
void gfdEPLPolygonCircleGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    s64 *pEntry = &gfdEPLPolygonCircleResTable[2 * (u64)(u32)pPolygon->resIndex];
    gfdGlobal *pGlb = appResrcSysBase;
    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = pGlb->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 11/12 words differ
void gfdEPLPolygonCircleGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    s64 *pEntry = &gfdEPLPolygonCircleResTable[2 * (u64)(u32)pPolygon->resIndex];
    gfdGlobal *pGlb = appResrcSysBase;

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = pGlb->gfdRenderEffectFlags;
}
#else
INCLUDE_ASM(gfdEPLPolygonCircleGeometrySetup);
#endif

#endif

#endif

#endif

void *gfdEPLPolygonCircleAllocNull(gfdEPLPolygonCircle *pCircle)
{
    return NULL;
}

void gfdEPLPolygonCircleReleaseNull(void * s64)
{
}

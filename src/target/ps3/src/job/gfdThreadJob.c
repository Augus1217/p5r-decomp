#include "include_asm.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/core/src/utility/gfdCurve.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonWind.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/ps3/src/device/gfdDeviceCommand.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "target/core/src/graphics/gfdMesh.h"

void gfdThJobEPLPolygonGlitterBehaviorUpdateSetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1, f32 a2)
{
    a0->pFunc = gfdThJobGlitterFuncTable[2 * (u64)(u32)a1->resIndex];
    a0->pParams = (s64)a1;
    a0->resId = __builtin_bit_cast(s32, a2);
}

#ifdef NON_MATCHING
// 12/12 words differ
void gfdThJobEPLPolygonGlitterGeometryUpdateSetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1)
{
    s64 *entry = &gfdThJobGlitterFuncTable[2 * (u64)(u32)a1->resIndex];
    gfdGlobal *global = &gfdGlb;
    a0->pFunc = entry[1];
    a0->pParams = (s64)a1;
    a0->resId = global->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
void gfdThJobEPLPolygonGlitterGeometryUpdateSetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1)
{
    s64 *pEntry = &gfdThJobGlitterFuncTable[2 * (u64)(u32)a1->resIndex];
    gfdGlobal *pGlobal = &gfdGlb;

    a0->pFunc = pEntry[1];
    a0->pParams = (s64)a1;
    a0->resId = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 12/12 words differ
void gfdThJobEPLPolygonGlitterGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    u32 index = pPolygon->resIndex;
    s64 *pEntry = &gfdThJobGlitterFuncTable[2 * (u64)index];

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 11/12 words differ
void gfdThJobEPLPolygonGlitterGeometryUpdateSetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1)
{
    s64 *pEntry = &gfdThJobGlitterFuncTable[2 * (u64)(u32)a1->resIndex];
    gfdGlobal *pGlobal = &gfdGlb;

    a0->pFunc = pEntry[1];
    a0->pParams = (s64)a1;
    a0->resId = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
void gfdThJobEPLPolygonGlitterGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    s64 *pEntry = &gfdThJobGlitterFuncTable[2 * (u64)(u32)pPolygon->resIndex];
    gfdGlobal *pGlobal = &gfdGlb;

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
void gfdThJobEPLPolygonGlitterGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    s64 (*pTable)[2] = (s64 (*)[2])gfdThJobGlitterFuncTable;
    s64 *pEntry = pTable[(u32)pPolygon->resIndex];
    gfdGlobal *pGlobal = &gfdGlb;

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 3/12 words differ
void gfdThJobEPLPolygonGlitterGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    u32 index = pPolygon->resIndex;
    gfdGlobal *pGlobal = appResrcSysBase;
    s64 *pEntry = &gfdThJobGlitterFuncTable[2 * (u64)index];

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
void gfdThJobEPLPolygonGlitterGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    gfdGlobal *pGlobal = &gfdGlb;
    s64 *pEntry = &gfdThJobGlitterFuncTable[2 * (u64)(u32)pPolygon->resIndex];
    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
void gfdThJobEPLPolygonGlitterGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    s64 *pEntry = &gfdThJobGlitterFuncTable[2 * (u64)(u32)pPolygon->resIndex];

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
void gfdThJobEPLPolygonGlitterGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    s64 *pEntry = &gfdThJobGlitterFuncTable[2 * (u64)(u32)pPolygon->resIndex];

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 3/12 words differ
void gfdThJobEPLPolygonGlitterGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    u32 index = pPolygon->resIndex;
    gfdGlobal *pGlobal = appResrcSysBase;
    s64 *pEntry = &gfdThJobGlitterFuncTable[2 * (u64)index];

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = pGlobal->gfdRenderEffectFlags;
}
#else
INCLUDE_ASM(gfdThJobEPLPolygonGlitterGeometryUpdateSetup);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

s64 gfdThJobEPLPolygonGlitterCreateJobData()
{
    return 0;
}

void gfdThJobEPLPolygonGlitterReleaseJobData(void)
{
}

INCLUDE_ASM(gfdThJobEPLPolygonWindBehaviorUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonWindQuadGeometryUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonWindSparkBehaviorUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonWindSparkGeometryUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonGlitterBehaviorUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonGlitterSinCosGeometryUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonWindSpiralBehaviorUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonWindSpiralGeometryUpdate);
INCLUDE_ASM(gfdEPLKeyframeEvaluate);
#ifdef NON_MATCHING
// 55/175 words differ
void gfdEPLParticleUpdateBehaviorA(gfdEPLBehaviorStateA *a0, f32 *pResource, f32 a2, f32 a3)
{
    gfdEPLBehaviorResource *pRes = (gfdEPLBehaviorResource *)pResource;
    f32 t = a2 + a3;
    f32 x = t / pRes->duration;

    f32 y = gfdCurve4GetYForXPointTable(&pRes->colorCurve, x);
    gfdCurveTarget *pFrom;
    gfdCurveTarget *pTo;
    if (!(y < 1.0f / 3.0f)) {
        if (!(y < 2.0f / 3.0f)) {
            pFrom = &pRes->colorCurve.target[2];
            pTo = &pRes->colorCurve.target[3];
            y += -2.0f / 3.0f;
        } else {
            pFrom = &pRes->colorCurve.target[1];
            pTo = &pRes->colorCurve.target[2];
            y += -1.0f / 3.0f;
        }
    } else {
        pFrom = &pRes->colorCurve.target[0];
        pTo = &pRes->colorCurve.target[1];
    }
    u32 c0 = pFrom->c;
    u32 c1 = pTo->c;
    f32 f = y / (1.0f / 3.0f);
    u32 hi = (u32)(f * ((f32)(u8)(c1 >> 24) - (f32)(u8)(c0 >> 24)) + (f32)(u8)(c0 >> 24));
    u32 mid = (u32)(f * ((f32)(u8)(c1 >> 16) - (f32)(u8)(c0 >> 16)) + (f32)(u8)(c0 >> 16));
    u32 low8 = (u32)(f * ((f32)(u8)(c1 >> 8) - (f32)(u8)(c0 >> 8)) + (f32)(u8)(c0 >> 8));
    u32 base = (u32)(f * ((f32)(u8)c1 - (f32)(u8)c0) + (f32)(u8)c0);
    a0->frameIndex = base | (hi << 24) | (mid << 16) | (low8 << 8);

    y = gfdCurve4GetYForXPointTable(&pRes->alphaCurve, x);
    if (!(y < 1.0f / 3.0f)) {
        if (!(y < 2.0f / 3.0f)) {
            pFrom = &pRes->alphaCurve.target[2];
            pTo = &pRes->alphaCurve.target[3];
            y += -2.0f / 3.0f;
        } else {
            pFrom = &pRes->alphaCurve.target[1];
            pTo = &pRes->alphaCurve.target[2];
            y += -1.0f / 3.0f;
        }
    } else {
        pFrom = &pRes->alphaCurve.target[0];
        pTo = &pRes->alphaCurve.target[1];
    }
    u32 colorFrom = pFrom->c;
    u32 a1v = pTo->c;
    f32 g = y / (1.0f / 3.0f);
    u32 hi2 = (u32)(g * ((f32)(u8)(a1v >> 24) - (f32)(u8)(colorFrom >> 24)) + (f32)(u8)(colorFrom >> 24));
    u32 mid2 = (u32)(g * ((f32)(u8)(a1v >> 16) - (f32)(u8)(colorFrom >> 16)) + (f32)(u8)(colorFrom >> 16));
    u32 low2 = (u32)(g * ((f32)(u8)(a1v >> 8) - (f32)(u8)(colorFrom >> 8)) + (f32)(u8)(colorFrom >> 8));
    u32 base2 = (u32)(g * ((f32)(u8)a1v - (f32)(u8)colorFrom) + (f32)(u8)colorFrom);
    a0->frameCount = base2 | (hi2 << 24) | (mid2 << 16) | (low2 << 8);

    f32 s0 = gfdCurveSampleTable((gfdCurve4 *)&pRes->curveBase, x);
    f32 s1 = gfdCurveSampleTable((gfdCurve4 *)&pRes->unk1a8, x);
    a0->rangeStart = pRes->unk158 + s0 * (pRes->unk160 - pRes->unk158);
    a0->rangeValue = a0->rangeFrom + s1 * (a0->rangeTo - a0->rangeFrom);
    a0->valueOut = t * a0->velocity + t * (t * pRes->unk214);
}

#else
INCLUDE_ASM(gfdEPLParticleUpdateBehaviorA);
#endif

#ifdef NON_MATCHING
// 67/172 words differ
void gfdEPLParticleUpdateBehaviorB(gfdEPLBehaviorStateB *a0, gfdEPLBehaviorResource *a1, f32 a2, f32 a3)
{
    f32 t = a2 + a3;
    f32 x = t / a1->duration;

    f32 y = gfdCurve4GetYForXPointTable(&a1->colorCurve, x);
    gfdCurveTarget *pFrom;
    gfdCurveTarget *pTo;
    if (!(y < 1.0f / 3.0f)) {
        if (!(y < 2.0f / 3.0f)) {
            pFrom = &a1->colorCurve.target[2];
            pTo = &a1->colorCurve.target[3];
            y += -2.0f / 3.0f;
        } else {
            pFrom = &a1->colorCurve.target[1];
            pTo = &a1->colorCurve.target[2];
            y += -1.0f / 3.0f;
        }
    } else {
        pFrom = &a1->colorCurve.target[0];
        pTo = &a1->colorCurve.target[1];
    }
    u32 c0 = pFrom->c;
    u32 c1 = pTo->c;
    f32 f = y / (1.0f / 3.0f);
    a0->frameIndex = (u32)(f * ((f32)(u8)c1 - (f32)(u8)c0) + (f32)(u8)c0)
        | ((u32)(f * ((f32)(u8)(c1 >> 24) - (f32)(u8)(c0 >> 24)) + (f32)(u8)(c0 >> 24)) << 24)
        | ((u32)(f * ((f32)(u8)(c1 >> 16) - (f32)(u8)(c0 >> 16)) + (f32)(u8)(c0 >> 16)) << 16)
        | ((u32)(f * ((f32)(u8)(c1 >> 8) - (f32)(u8)(c0 >> 8)) + (f32)(u8)(c0 >> 8)) << 8);

    y = gfdCurve4GetYForXPointTable(&a1->alphaCurve, x);
    if (!(y < 1.0f / 3.0f)) {
        if (!(y < 2.0f / 3.0f)) {
            pFrom = &a1->alphaCurve.target[2];
            pTo = &a1->alphaCurve.target[3];
            y += -2.0f / 3.0f;
        } else {
            pFrom = &a1->alphaCurve.target[1];
            pTo = &a1->alphaCurve.target[2];
            y += -1.0f / 3.0f;
        }
    } else {
        pFrom = &a1->alphaCurve.target[0];
        pTo = &a1->alphaCurve.target[1];
    }
    u32 a0v = pFrom->c;
    u32 a1v = pTo->c;
    f32 g = y / (1.0f / 3.0f);
    a0->frameCount = (u32)(g * ((f32)(u8)a1v - (f32)(u8)a0v) + (f32)(u8)a0v)
        | ((u32)(g * ((f32)(u8)(a1v >> 24) - (f32)(u8)(a0v >> 24)) + (f32)(u8)(a0v >> 24)) << 24)
        | ((u32)(g * ((f32)(u8)(a1v >> 16) - (f32)(u8)(a0v >> 16)) + (f32)(u8)(a0v >> 16)) << 16)
        | ((u32)(g * ((f32)(u8)(a1v >> 8) - (f32)(u8)(a0v >> 8)) + (f32)(u8)(a0v >> 8)) << 8);

    f32 s = gfdCurveSampleTable((gfdCurve4 *)&a1->curveBase, x);
    a0->rangeValue = a0->rangeFrom + s * (a0->rangeTo - a0->rangeFrom);
    a0->valueOut = (a0->startValue + t * a0->accel) - t * (t * a0->jerk);
    a0->velocityOut = t * a0->velocity + t * (t * a1->jerk);
}

#else
INCLUDE_ASM(gfdEPLParticleUpdateBehaviorB);
#endif

#ifdef NON_MATCHING
// 55/165 words differ
void gfdEPLParticleUpdateBehaviorC(gfdEPLBehaviorStateC *a0, gfdEPLBehaviorResource *a1, f32 a2, f32 a3)
{
    f32 t = a2 + a3;
    f32 x = t / a1->duration;

    f32 y = gfdCurve4GetYForXPointTable(&a1->colorCurve, x);
    gfdCurveTarget *pFrom;
    gfdCurveTarget *pTo;
    if (!(y < 1.0f / 3.0f)) {
        if (!(y < 2.0f / 3.0f)) {
            pFrom = &a1->colorCurve.target[2];
            pTo = &a1->colorCurve.target[3];
            y += -2.0f / 3.0f;
        } else {
            pFrom = &a1->colorCurve.target[1];
            pTo = &a1->colorCurve.target[2];
            y += -1.0f / 3.0f;
        }
    } else {
        pFrom = &a1->colorCurve.target[0];
        pTo = &a1->colorCurve.target[1];
    }
    u32 c0 = pFrom->c;
    u32 c1 = pTo->c;
    f32 f = y / (1.0f / 3.0f);
    u32 hi = (u32)(f * ((f32)(u8)(c1 >> 24) - (f32)(u8)(c0 >> 24)) + (f32)(u8)(c0 >> 24));
    u32 mid = (u32)(f * ((f32)(u8)(c1 >> 16) - (f32)(u8)(c0 >> 16)) + (f32)(u8)(c0 >> 16));
    u32 low8 = (u32)(f * ((f32)(u8)(c1 >> 8) - (f32)(u8)(c0 >> 8)) + (f32)(u8)(c0 >> 8));
    u32 base = (u32)(f * ((f32)(u8)c1 - (f32)(u8)c0) + (f32)(u8)c0);
    a0->frameIndex = base | (hi << 24) | (mid << 16) | (low8 << 8);

    y = gfdCurve4GetYForXPointTable(&a1->alphaCurve, x);
    if (!(y < 1.0f / 3.0f)) {
        if (!(y < 2.0f / 3.0f)) {
            pFrom = &a1->alphaCurve.target[2];
            pTo = &a1->alphaCurve.target[3];
            y += -2.0f / 3.0f;
        } else {
            pFrom = &a1->alphaCurve.target[1];
            pTo = &a1->alphaCurve.target[2];
            y += -1.0f / 3.0f;
        }
    } else {
        pFrom = &a1->alphaCurve.target[0];
        pTo = &a1->alphaCurve.target[1];
    }
    u32 a0v = pFrom->c;
    u32 a1v = pTo->c;
    f32 g = y / (1.0f / 3.0f);
    u32 hi2 = (u32)(g * ((f32)(u8)(a1v >> 24) - (f32)(u8)(a0v >> 24)) + (f32)(u8)(a0v >> 24));
    u32 mid2 = (u32)(g * ((f32)(u8)(a1v >> 16) - (f32)(u8)(a0v >> 16)) + (f32)(u8)(a0v >> 16));
    u32 low2 = (u32)(g * ((f32)(u8)(a1v >> 8) - (f32)(u8)(a0v >> 8)) + (f32)(u8)(a0v >> 8));
    u32 base2 = (u32)(g * ((f32)(u8)a1v - (f32)(u8)a0v) + (f32)(u8)a0v);
    a0->frameCount = base2 | (hi2 << 24) | (mid2 << 16) | (low2 << 8);

    f32 s = gfdCurveSampleTable((gfdCurve4 *)&a1->curveBase, x);
    a0->valueOut = a0->rangeFrom + s * (a0->rangeTo - a0->rangeFrom);
    a0->velocityOut = t * a0->velocity + t * (t * a1->jerk);
}

#else
INCLUDE_ASM(gfdEPLParticleUpdateBehaviorC);
#endif

void gfdThJobEPLPolygonThunderBehaviorUpdateSetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1, f32 a2)
{
    a0->pFunc = gfdThJobThunderFuncTable[2 * (u64)(u32)a1->resIndex];
    a0->pParams = (s64)a1;
    a0->resId = __builtin_bit_cast(s32, a2);
}

#ifdef NON_MATCHING
// 5/11 words differ
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1)
{
    s64 *entry = &gfdThJobThunderFuncTable[2 * (u64)(u32)a1->resIndex];
    s64 func = entry[1];
    a0->pFunc = func;
    a0->pParams = (s64)a1;
    a0->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1)
{
    s64 *pEntry = &gfdThJobThunderFuncTable[2 * (u64)(u32)a1->resIndex];
    gfdGlobal *pGlobal = &gfdGlb;

    a0->pFunc = pEntry[1];
    a0->pParams = (s64)a1;
    a0->resId = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    s64 *pEntry = &gfdThJobThunderFuncTable[2 * (u64)(u32)pPolygon->resIndex];
    s64 func = pEntry[1];

    pJob->pFunc = func;
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1)
{
    gfdGlobal *pGlobal = &gfdGlb;
    s64 *pEntry = &gfdThJobThunderFuncTable[2 * (u64)(u32)a1->resIndex];

    a0->pFunc = pEntry[1];
    a0->pParams = (s64)a1;
    a0->resId = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    s64 *pEntry = &gfdThJobThunderFuncTable[2 * (u64)(u32)pPolygon->resIndex];
    gfdGlobal *pGlobal = &gfdGlb;

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 3/12 words differ
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    u32 index = pPolygon->resIndex;
    gfdGlobal *pGlobal = &gfdGlb;
    s64 *pEntry = &gfdThJobThunderFuncTable[2 * (u64)index];

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    s64 (*pTable)[2] = (s64 (*)[2])gfdThJobThunderFuncTable;

    pJob->pFunc = pTable[(u32)pPolygon->resIndex][1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 3/12 words differ
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    u32 index = pPolygon->resIndex;
    gfdGlobal *pGlobal = appResrcSysBase;
    s64 *pEntry = &gfdThJobThunderFuncTable[2 * (u64)index];

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    gfdGlobal *pGlobal = &gfdGlb;
    s64 *pEntry = &gfdThJobThunderFuncTable[2 * (u64)(u32)pPolygon->resIndex];
    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    s64 *pEntry = &gfdThJobThunderFuncTable[2 * (u64)(u32)pPolygon->resIndex];

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    s64 *pEntry = &gfdThJobThunderFuncTable[2 * (u64)(u32)pPolygon->resIndex];

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
void gfdThJobEPLPolygonThunderGeometryUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon)
{
    u32 index = pPolygon->resIndex;
    s64 *pEntry = &gfdThJobThunderFuncTable[2 * (u64)index];
    gfdGlobal *pGlobal = appResrcSysBase;

    pJob->pFunc = pEntry[1];
    pJob->pParams = (s64)pPolygon;
    pJob->resId = pGlobal->gfdRenderEffectFlags;
}
#else
INCLUDE_ASM(gfdThJobEPLPolygonThunderGeometryUpdateSetup);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

s64 gfdThJobEPLPolygonThunderCreateJobData()
{
    return 0;
}

void gfdThJobEPLPolygonThunderReleaseJobData(void)
{
}

INCLUDE_ASM(gfdThJobEPLPolygonThunderBehaviorUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonThunderSegmentGeometryUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonThunderLightningBehaviorUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonThunderLightningGeometryUpdate);
void gfdThJobEPLPolygonTrackBehaviorUpdateSetup(void *pJob[8], gfdEPLPolygonTrack *pTrack, f32 deltaTime)
{
    s64 *pSlots = (s64 *)pJob;

    pSlots[0] = (s64)gfdThJobEPLPolygonTrackBehaviorUpdate;
    pSlots[1] = (s64)pTrack;
    pSlots[2] = __builtin_bit_cast(s32, deltaTime);
}

INCLUDE_ASM(gfdThJobEPLPolygonTrackBehaviorUpdate);
void (**gfdThJobEPLPolygonTrackGeometryUpdateSetup(void (**result)(gfdEffectRenderJob *), void (*a1)(gfdEffectRenderJob *)))(gfdEffectRenderJob *)
{
    s64 *pSlots = (s64 *)result;
    gfdGlobal *pGlobal;

    result[0] = gfdThJobEPLPolygonTrackGeometryUpdate;
    result[1] = a1;
    pGlobal = appResrcSysBase;
    pSlots[2] = pGlobal->gfdRenderEffectFlags;
    pSlots[3] = pGlobal->gfdJobDefaultId;
    return result;
}

INCLUDE_ASM(gfdThJobEPLPolygonTrackGeometryUpdate);
s64 gfdThJobEPLPolygonTrackCreateJobData()
{
    return 0;
}

void gfdThJobEPLPolygonTrackReleaseJobData(void * s64)
{
}

INCLUDE_ASM(gfdEPLTrackCalcVerticesSquare);
INCLUDE_ASM(gfdEPLTrackCalcVerticesOblong);
void gfdThJobEPLPolygonWindBehaviorUpdateSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygonWind *pPolyWind, f32 step)
{
    pJob->pFunc = gfdThJobWindFuncTable[3 * (u64)(u32)pPolyWind->type];
    pJob->pParams = (s64)pPolyWind;
    pJob->resId = __builtin_bit_cast(s32, step);
}

#ifdef NON_MATCHING
// 8/25 words differ
void gfdThJobEPLPolygonWindGeometryUpdateSetup(gfdThJobEPLPolygonWind *a0, gfdEPLPolygonWind *pPolyWind)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pPolyWind->material);
    u64 *base = &gfdThJobWindFuncTable[3 * (u64)(u32)pPolyWind->type];
    u64 *first = base + 1;
    u64 *second = base + 2;
    u64 *src = (assetType == 1) ? first : second;
    gfdGlobal *global = &gfdGlb;
    a0->windData = *src;
    a0->pPolyWind = (s64)pPolyWind;
    a0->windSize = global->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 8/28 words differ
void gfdThJobEPLPolygonWindGeometryUpdateSetup(gfdThJobEPLPolygonWind *a0, gfdEPLPolygonWind *pPolyWind)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pPolyWind->material);
    u64 *entry = &gfdThJobWindFuncTable[3 * (u64)(u32)pPolyWind->type];
    u64 *pAlt = entry + 1;
    u64 *pFunc = entry + 2;
    if (assetType == 1) {
        pFunc = pAlt;
    }
    a0->windData = *pFunc;
    a0->pPolyWind = (s64)pPolyWind;
    a0->windSize = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 6/28 words differ
void gfdThJobEPLPolygonWindGeometryUpdateSetup(gfdThJobEPLPolygonWind *a0, gfdEPLPolygonWind *pPolyWind)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pPolyWind->material);
    u64 *pEntry = &gfdThJobWindFuncTable[3 * (u64)(u32)pPolyWind->type];
    u64 *pAlt = pEntry + 1;
    u64 *pFunc = pEntry + 2;

    if (assetType == 1) {
        pFunc = pAlt;
    }
    s64 func = *pFunc;
    gfdGlobal *pGlobal = &gfdGlb;

    a0->windData = func;
    a0->pPolyWind = (s64)pPolyWind;
    a0->windSize = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 8/28 words differ
void gfdThJobEPLPolygonWindGeometryUpdateSetup(gfdThJobEPLPolygonWind *a0, gfdEPLPolygonWind *pPolyWind)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pPolyWind->material);
    u64 *pEntry = &gfdThJobWindFuncTable[3 * (u64)(u32)pPolyWind->type];
    u64 *pFunc = pEntry + 2;
    gfdGlobal *pGlobal;

    if (assetType == 1)
    {
        pFunc = pEntry + 1;
    }
    pGlobal = &gfdGlb;
    a0->windData = *pFunc;
    a0->pPolyWind = (s64)pPolyWind;
    a0->windSize = pGlobal->gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 8/28 words differ
void gfdThJobEPLPolygonWindGeometryUpdateSetup(gfdThJobEPLPolygonWind *pJob, gfdEPLPolygonWind *pPolyWind)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pPolyWind->material);
    u64 *pEntry = &gfdThJobWindFuncTable[3 * (u64)(u32)pPolyWind->type];
    u64 *pFunc = (assetType == 1) ? &pEntry[1] : &pEntry[2];
    gfdGlobal *pGlobal = &gfdGlb;

    pJob->windData = *pFunc;
    pJob->pPolyWind = (s64)pPolyWind;
    pJob->windSize = pGlobal->gfdRenderEffectFlags;
}

#else
void gfdThJobEPLPolygonWindGeometryUpdateSetup(gfdThJobEPLPolygonWind *pJob, gfdEPLPolygonWind *pPolyWind)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pPolyWind->material);
    u64 (*pTable)[3] = (u64 (*)[3])gfdThJobWindFuncTable;
    u64 *pEntry = pTable[(u32)pPolyWind->type];
    u64 *pFunc = (assetType == 1) ? &pEntry[1] : &pEntry[2];
    gfdGlobal *pGlobal = &gfdGlb;

    pJob->windData = *pFunc;
    pJob->pPolyWind = (s64)pPolyWind;
    pJob->windSize = pGlobal->gfdRenderEffectFlags;
}

#endif

#endif

#endif

#endif

#endif

s64 gfdThJobEPLPolygonWindCreateJobData()
{
    return 0;
}

void gfdThJobEPLPolygonWindReleaseJobData()
{
}

INCLUDE_ASM(gfdThJobEPLPolygonBoardSquareBehaviorUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonBoardSquareGeometryTextureUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonBoardOblongGeometryTextureUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonBoardOblongBehaviorUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonBoardSquareGeometryEPDUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonBoardOblongGeometryEPDUpdate);
INCLUDE_ASM(gfdThJobEmitterUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonBoardOblongGeometryEPTUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonBoardSquareGeometryEPTUpdate);
INCLUDE_ASM(gfdThJobEPLParticleInitVelocity);
INCLUDE_ASM(gfdThJobMaterialUpdate);
#ifdef NON_MATCHING
// 31/32 words differ
void gfdThJobInit_0(gfdThJobDesc *a0, gfdGeometry *a1)
{
    gfdGlobal *global = &gfdGlb;
    gfdGeometry_tag_60_t *ext;
    s64 state;
    a0->pData = (s64)a1;
    a0->pRunFunc = (s64)gfdThJobRunFunc;
    a0->param = global->gfdRenderEffectFlags;
    a0->state = 8;
    ext = a1->material;
    state = 10;
    if (ext != NULL && (global->flags.byte[0] & 1) != 0 && (a1->type == 1 || (ext->renderFlags >> 7) != 0))
    {
        a0->state = 9;
        state = 11;
    }
    if ((a1->flags >> 7) != 0)
    {
        a0->state = state;
    }
    a0->mode = global->gfdJobDefaultId;
}

#else
#ifdef NON_MATCHING
// 32/32 words differ
void gfdThJobInit_0(gfdThJobDesc *a0, gfdGeometry *a1)
{
    a0->pData = (s64)a1;
    gfdGlobal *global = &gfdGlb;
    a0->pRunFunc = (s64)gfdThJobRunFunc;
    a0->param = global->gfdRenderEffectFlags;
    a0->state = 8;
    gfdGeometry_tag_60_t *pExt = a1->material;
    s64 state = 10;
    if (pExt != NULL && (global->flags.byte[0] & 1) != 0 && (a1->type == 1 || (pExt->renderFlags & 0x80) != 0)) {
        a0->state = 9;
        state = 11;
    }
    if ((a1->flags & 0x80) != 0) {
        a0->state = state;
    }
    a0->mode = global->gfdJobDefaultId;
}

#else
#ifdef NON_MATCHING
// 32/32 words differ
void gfdThJobInit_0(gfdThJobDesc *a0, gfdGeometry *a1)
{
    s64 state = 10;
    s64 initState = 8;
    gfdGeometry_tag_60_t *pExt = a1->material;

    a0->pData = (s64)a1;
    gfdGlobal *pGlobal = &gfdGlb;
    a0->pRunFunc = (s64)gfdThJobRunFunc;
    a0->param = pGlobal->gfdRenderEffectFlags;
    a0->state = initState;
    if (pExt != 0 && (pGlobal->flags.byte[0] & 1) != 0 && (a1->type == 1 || ((pExt->renderFlags >> 7) & 1))) {
        a0->state = 9;
        state = 11;
    }
    if (((a1->flags >> 7) & 1)) {
        a0->state = state;
    }
    a0->mode = pGlobal->gfdJobDefaultId;
}

#else
#ifdef NON_MATCHING
// 31/32 words differ
void gfdThJobInit_0(gfdThJobDesc *a0, gfdGeometry *a1)
{
    gfdGlobal *pGlobal;
    gfdGeometry_tag_60_t *pExt;
    s64 state;

    a0->pData = (s64)a1;
    pGlobal = &gfdGlb;
    a0->pRunFunc = (s64)gfdThJobRunFunc;
    a0->param = pGlobal->gfdRenderEffectFlags;
    a0->state = 8;
    pExt = a1->material;
    if (pExt != NULL && (pGlobal->flags.byte[0] & 1) != 0 && (a1->type == 1 || (pExt->renderFlags >> 7) != 0)) {
        a0->state = 9;
        state = 11;
    } else {
        state = 10;
    }
    if ((a1->flags >> 7) != 0) {
        a0->state = state;
    }
    a0->mode = pGlobal->gfdJobDefaultId;
}

#else
#ifdef NON_MATCHING
// 31/32 words differ
void gfdThJobInit_0(gfdThJobDesc *pDesc, gfdGeometry *pSource)
{
    gfdGlobal *pGlobal;
    gfdGeometry_tag_60_t *pExt;
    s64 state;

    pDesc->pData = (s64)pSource;
    pGlobal = &gfdGlb;
    pDesc->pRunFunc = (s64)gfdThJobRunFunc;
    pDesc->param = pGlobal->gfdRenderEffectFlags;
    pDesc->state = 8;
    pExt = pSource->material;
    if (pExt != NULL && (pGlobal->flags.byte[0] & 1) && (pSource->type == 1 || (pExt->renderFlags & 0x80)))
    {
        pDesc->state = 9;
        state = 11;
    }
    else
    {
        state = 10;
    }
    if (pSource->flags & 0x80)
    {
        pDesc->state = state;
    }
    pDesc->mode = pGlobal->gfdJobDefaultId;
}

#else
#ifdef NON_MATCHING
// 31/32 words differ
void gfdThJobInit_0(gfdThJobDesc *pDesc, gfdGeometry *pSource)
{
    gfdGlobal *pGlobal;
    gfdGeometry_tag_60_t *pExt;
    s64 state;

    pDesc->pData = (s64)pSource;
    pGlobal = &gfdGlb;
    pDesc->pRunFunc = (s64)gfdThJobRunFunc;
    pDesc->param = pGlobal->gfdRenderEffectFlags;
    pDesc->state = 8;
    pExt = pSource->material;
    if (pExt != NULL && (pGlobal->flags.byte[0] & 1) && (pSource->type == 1 || (pExt->renderFlags & 0x80)))
    {
        pDesc->state = 9;
        state = 11;
    }
    else
    {
        state = 10;
    }
    if (pSource->flags & 0x80)
    {
        pDesc->state = state;
    }
    pDesc->mode = pGlobal->gfdJobDefaultId;
}

#else
#ifdef NON_MATCHING
// 31/32 words differ
void gfdThJobInit_0(gfdThJobDesc *pDesc, gfdGeometry *pSource)
{
    gfdGeometry_tag_60_t *pExt;
    s64 state;

    pDesc->pData = (s64)pSource;
    pDesc->pRunFunc = (s64)gfdThJobRunFunc;
    pDesc->param = gfdGlb.gfdRenderEffectFlags;
    pDesc->state = 8;
    pExt = pSource->material;
    state = 10;
    if (pExt != NULL && (gfdGlb.flags.byte[0] & 1) &&
        (pSource->type == 1 || ((pExt->renderFlags >> 7) & 1) != 0)) {
        pDesc->state = 9;
        state = 11;
    }
    if (((pSource->flags >> 7) & 1) != 0) {
        pDesc->state = state;
    }
    pDesc->mode = gfdGlb.gfdJobDefaultId;
}

#else
#ifdef NON_MATCHING
// 31/32 words differ
void gfdThJobInit_0(gfdThJobDesc *pDesc, gfdGeometry *pSource)
{
    pDesc->pData = pSource;
    gfdGlobal *pGlobal = &gfdGlb;
    pDesc->pRunFunc = (s64)gfdThJobRunFunc;
    pDesc->param = pGlobal->gfdRenderEffectFlags;
    pDesc->state = 8;
    gfdGeometry_tag_60_t *pExt = pSource->material;
    s64 state;
    if (pExt && (pGlobal->flags.byte[0] & 1) && (pSource->type == 1 || (pExt->renderFlags & 0x80) != 0))
    {
        pDesc->state = 9;
        state = 11;
    }
    else
    {
        state = 10;
    }
    if ((pSource->flags & 0x80) != 0)
    {
        pDesc->state = state;
    }
    pDesc->mode = pGlobal->gfdJobDefaultId;
}

#else
#ifdef NON_MATCHING
// 31/32 words differ
void gfdThJobInit_0(gfdThJobDesc *pDesc, gfdGeometry *pSource)
{
    pDesc->pData = pSource;
    gfdGlobal *pGlobal = appResrcSysBase;
    pDesc->pRunFunc = (s64)gfdThJobRunFunc;
    pDesc->param = pGlobal->gfdRenderEffectFlags;
    pDesc->state = 8;
    gfdGeometry_tag_60_t *pExt = pSource->material;
    s64 state;
    if (pExt && (pGlobal->flags.byte[0] & 1) && (pSource->type == 1 || (pExt->renderFlags & 0x80) != 0))
    {
        pDesc->state = 9;
        state = 11;
    }
    else
    {
        state = 10;
    }
    if ((pSource->flags & 0x80) != 0)
    {
        pDesc->state = state;
    }
    pDesc->mode = pGlobal->gfdJobDefaultId;
}

#else
#ifdef NON_MATCHING
// 20/188 words differ
void gfdThJobInit_0(gfdThJobDesc *pDesc, gfdGeometry *pSource)
{
    gfdGlobal *pGlobal = &gfdGlb;
    gfdGeometry_tag_60_t *pExt;
    s64 state;

    pDesc->pData = pSource;
    pDesc->pRunFunc = (s64)gfdThJobRunFunc;
    pDesc->param = pGlobal->gfdRenderEffectFlags;
    pDesc->state = 8;
    pExt = pSource->material;
    state = 10;
    if (pExt != NULL && (pGlobal->flags.byte[0] & 1) != 0 && (pSource->type == 1 || (u32)(pExt->renderFlags & 0x80) != 0)) {
        pDesc->state = 9;
        state = 11;
    }
    if ((u32)(pSource->flags & 0x80) != 0) {
        pDesc->state = state;
    }
    pDesc->mode = pGlobal->gfdJobDefaultId;
}

#else
#ifdef NON_MATCHING
// 31/32 words differ
void gfdThJobInit_0(gfdThJobDesc *pDesc, gfdGeometry *pSource)
{
    gfdGeometry *pGeometry = (gfdGeometry *)pSource;
    gfdMaterial *pMaterial;
    s64 state;

    pDesc->pData = pGeometry;
    pDesc->pRunFunc = (s64)gfdThJobRunFunc;
    pDesc->param = gfdGlb.gfdRenderEffectFlags;
    pDesc->state = 8;
    pMaterial = (gfdMaterial *)pGeometry->material;
    if (pMaterial != NULL && (gfdGlb.flags.byte[0] & 1) && (pGeometry->type == 1 || (pMaterial->flags & 0x8000)))
    {
        pDesc->state = 9;
        state = 11;
    }
    else
    {
        state = 10;
    }
    if (pGeometry->flags & 0x80)
    {
        pDesc->state = state;
    }
    pDesc->mode = gfdGlb.gfdJobDefaultId;
}

#else
#ifdef NON_MATCHING
// 11/32 words differ
void gfdThJobInit_0(gfdThJobDesc *pDesc, gfdGeometry *pGeometry)
{
    gfdGlobal *pGlobal = &gfdGlb;
    gfdGeometry_tag_60_t *pMaterial;
    s64 state;

    pDesc->pData = pGeometry;
    pDesc->pRunFunc = (s64)gfdThJobRunFunc;
    pDesc->param = pGlobal->gfdRenderEffectFlags;
    pDesc->state = 8;
    pMaterial = pGeometry->material;
    if (pMaterial != NULL && (pGlobal->flags.byte[0] & 1) != 0 && (pGeometry->type == 1 || (pMaterial->renderFlags & 0x80) != 0))
    {
        pDesc->state = 9;
        state = 11;
    }
    else
    {
        state = 10;
    }
    if ((pGeometry->flags & 0x80) != 0)
    {
        pDesc->state = state;
    }
    pDesc->mode = pGlobal->gfdJobDefaultId;
}

#else
INCLUDE_ASM(gfdThJobInit_0);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(gfdThJobGeometryCreateJobData);
#ifdef NON_MATCHING
// 44/76 words differ
void gfdThJobGeometryReleaseJobData(gfdThJobReleaseDesc *desc)
{
    if (desc->pBuf != NULL) {
        gfdGpuBufferRelease(desc->pBuf->pBuffer);
        if (desc->pBuf != NULL) {
            gfdMemFree(desc->pBuf);
            desc->pBuf = NULL;
        }
    }
    if (desc->pVb != NULL) {
        gfdGpuBufferRelease(desc->pVb->pBuffer);
        if (desc->pVb != NULL) {
            gfdMemFree(desc->pVb);
            desc->pVb = NULL;
        }
    }
    gfdThJobReleaseCache *pCache = desc->pCache;
    if (pCache != NULL) {
        if (pCache[1].pBuffer != NULL) {
            gfdGpuBufferRelease((gfdGpuBuffer *)pCache[1].pBuffer);
        } else if (pCache->pData != 0) {
            gfdMemFree(pCache->pData);
            desc->pCache->pData = 0;
        }
        if (desc->pCache != NULL) {
            gfdMemFree(desc->pCache);
            desc->pCache = NULL;
        }
    }
    gfdThJobReleaseTemp *pTemp = desc->pTemp;
    if (pTemp != NULL) {
        if (pTemp[1].pBuffer != NULL) {
            gfdGpuBufferRelease((gfdGpuBuffer *)pTemp[1].pBuffer);
        } else if (pTemp->pData != 0) {
            gfdMemFree(pTemp->pData);
            desc->pTemp->pData = 0;
        }
        if (desc->pTemp != NULL) {
            gfdMemFree(desc->pTemp);
            desc->pTemp = NULL;
        }
    }
    gfdMemFree(desc);
}

#else
#ifdef NON_MATCHING
// 44/76 words differ
void gfdThJobGeometryReleaseJobData(gfdThJobReleaseDesc *desc)
{
    if (desc->pBuf) {
        gfdGpuBufferRelease(desc->pBuf->pBuffer);
        if (desc->pBuf) {
            gfdMemFree(desc->pBuf);
            desc->pBuf = 0;
        }
    }
    if (desc->pVb) {
        gfdGpuBufferRelease(desc->pVb->pBuffer);
        if (desc->pVb) {
            gfdMemFree(desc->pVb);
            desc->pVb = 0;
        }
    }
    gfdThJobReleaseCache *pCache = desc->pCache;

    if (pCache) {
        if (pCache[1].pBuffer) {
            gfdGpuBufferRelease((gfdGpuBuffer *)pCache[1].pBuffer);
        } else if (pCache->pData) {
            gfdMemFree(pCache->pData);
            desc->pCache->pData = 0;
        }
        if (desc->pCache) {
            gfdMemFree(desc->pCache);
            desc->pCache = 0;
        }
    }
    gfdThJobReleaseTemp *pTemp = desc->pTemp;

    if (pTemp) {
        if (pTemp[1].pBuffer) {
            gfdGpuBufferRelease((gfdGpuBuffer *)pTemp[1].pBuffer);
        } else if (pTemp->pData) {
            gfdMemFree(pTemp->pData);
            desc->pTemp->pData = 0;
        }
        if (desc->pTemp) {
            gfdMemFree(desc->pTemp);
            desc->pTemp = 0;
        }
    }
    gfdMemFree(desc);
}

#else
void gfdThJobGeometryReleaseJobData(gfdThJobReleaseDesc *desc)
{
    gfdThJobReleaseCache **ppCache;
    gfdThJobReleaseTemp **ppTemp;

    if (desc->pBuf != NULL) {
        gfdGpuBufferRelease(desc->pBuf->pBuffer);
        if (desc->pBuf != NULL) {
            gfdMemFree(desc->pBuf);
            desc->pBuf = NULL;
        }
    }
    if (desc->pVb != NULL) {
        gfdGpuBufferRelease(desc->pVb->pBuffer);
        if (desc->pVb != NULL) {
            gfdMemFree(desc->pVb);
            desc->pVb = NULL;
        }
    }
    ppCache = &desc->pCache;
    if (*ppCache != NULL) {
        if ((*ppCache)[1].pBuffer != NULL) {
            gfdGpuBufferRelease((gfdGpuBuffer *)(*ppCache)[1].pBuffer);
        } else if ((*ppCache)->pData != NULL) {
            gfdMemFree((*ppCache)->pData);
            (*ppCache)->pData = NULL;
        }
        if (*ppCache != NULL) {
            gfdMemFree(*ppCache);
            *ppCache = NULL;
        }
    }
    ppTemp = &desc->pTemp;
    if (*ppTemp != NULL) {
        if ((*ppTemp)[1].pBuffer != NULL) {
            gfdGpuBufferRelease((gfdGpuBuffer *)(*ppTemp)[1].pBuffer);
        } else if ((*ppTemp)->pData != NULL) {
            gfdMemFree((*ppTemp)->pData);
            (*ppTemp)->pData = NULL;
        }
        if (*ppTemp != NULL) {
            gfdMemFree(*ppTemp);
            *ppTemp = NULL;
        }
    }
    gfdMemFree(desc);
}

#endif

#endif

void gfdThJobMaterialPacketMake(gfdThJobMaterialJob **ppJob)
{
    gfdThJobMaterialJob *pJob = *ppJob;

    if (pJob->ppMatCtx)
    {
        gfdDevCmdMakeMaterialPkt(pJob->ppMatCtx, (gfdThJobMaterialPkt *)pJob, 0);
    }
    if (pJob->pCtx)
    {
        gfdDevCmdMakeResetMaterialPkt(pJob->pCtx, (gfdThJobResetPkt *)pJob);
    }
}

INCLUDE_ASM(gfdThJobSetMaterial);
void *gfdThJobMaterialCreateJobData(gfdMaterial *pMaterial)
{
    void *data = gfdMemAllocCore(24);
    gfdDevMemSetZero(data, 24);
    return data;
}

s64 j_gfdMemFree_27(s64 a1)
{
    gfdMemFree((void *)a1);
}

void gfdThJobInit(s64 *pJob, s64 pParams, f32 scale)
{
    gfdGlobal *pGlobal;

    pJob[0] = (s64)gfdThJobMeshNodeUpdate;
    pJob[1] = pParams;
    pJob[2] = __builtin_bit_cast(s32, scale);
    pGlobal = &gfdGlb;
    pJob[4] = pGlobal->gfdRenderEffectFlags;
    pJob[5] = pGlobal->gfdJobDefaultId;
}

INCLUDE_ASM(gfdThJobMeshNodeUpdate);
#ifdef NON_MATCHING
// 48/72 words differ
void gfdMeshRenderJobInit(gfdThJobDesc *pDesc, gfdMesh *pMesh)
{
    gfdGeometry **ppGeometry;
    gfdGeometry *pGeometry;
    gfdMaterial *pMaterial;
    s32 count;

    pDesc->pRunFunc = (s64)gfdThJobMeshGeometryUpdate;
    pDesc->pData = pMesh;
    pDesc->param = gfdGlb.gfdRenderEffectFlags;
    pDesc->state = 0;
    if (pMesh->refCount.b[4] & 8)
    {
        count = pMesh->geometryArray->count;
        if (count > 0)
        {
            ppGeometry = (gfdGeometry **)pMesh->geometryArray->pItems;
            do
            {
                pGeometry = *ppGeometry;
                if (pGeometry->flags & 0x100)
                {
                    pDesc->state |= 4;
                }
                if (pGeometry->flags & 0x80)
                {
                    pDesc->state |= 2;
                }
                if (pGeometry->flags & 1)
                {
                    pDesc->state |= 0x20;
                }
                if (gfdGlb.flags.byte[0] & 1)
                {
                    pMaterial = (gfdMaterial *)pGeometry->material;
                    if (pMaterial != NULL && (pGeometry->type == 1 || (pMaterial->flags & 0x8000)))
                    {
                        pDesc->state |= 1;
                    }
                }
                ppGeometry++;
            } while (--count != 0);
        }
        if (pMesh->flags & 0x40)
        {
            pDesc->state |= 4;
        }
        pDesc->state |= 8;
    }
    if (pMesh->animController != NULL && (pMesh->animController->flags & 2))
    {
        pDesc->state |= 0x10;
    }
    pDesc->mode = gfdGlb.gfdJobDefaultId;
}

#else
INCLUDE_ASM(gfdMeshRenderJobInit);
#endif

INCLUDE_ASM(gfdThJobMeshGeometryUpdate);
u64 *gfdMeshRenderInit(gfdCallbackNode *a0, gfdMesh *a1)
{
    a0->pFunc = (s64)gfdEffectUpdateLights;
    a0->pNext = a1;
    return (u64 *)&a0->pFunc;
}

INCLUDE_ASM(gfdEffectUpdateLights);
s64(*(*gfdMeshRenderCallbackInit(s64(*(*result))(gfdMeshRenderCallbackTarget *), s64(*callback)(gfdMeshRenderCallbackTarget *))))(gfdMeshRenderCallbackTarget *)
{
    result[0] = gfdThJobClearFlags;
    result[1] = callback;
    return result;
}

INCLUDE_ASM(gfdThJobClearFlags);
INCLUDE_ASM(gfdMeshLightBuffersCreate);
void gfdMeshLightBuffersDestroy(gfdMeshLightSet *set)
{
    if (set->pResource != 0)
    {
        set->pResource = 0;
    }
    if (set->pBuffer != 0)
    {
        gfdGpuBufferRelease((gfdGpuBuffer *)set->pBuffer);
        set->pBuffer = 0;
    }
    if (set->pUpload != 0)
    {
        set->pUpload = 0;
    }
    if (set->pStorage != 0)
    {
        gfdGpuBufferRelease((gfdGpuBuffer *)set->pStorage);
        set->pStorage = 0;
    }
    gfdMemFree(set);
}

void (**gfdRenderFrameJobInit(void (**result)(gfdRenderFrameData *)))(gfdRenderFrameData *)
{
    s64 *pSlots = (s64 *)result;
    gfdGlobal *pGlobal;

    result[0] = gfdDeviceRenderFrame;
    pGlobal = appResrcSysBase;
    pSlots[1] = pGlobal->gfdRenderEffectFlags;
    pSlots[2] = pGlobal->flags.word;
    return result;
}

INCLUDE_ASM(gfdDeviceRenderFrame);
void gfdRenderUpdateJobInit(gfdGameCallback *pCallback, u32 *pFlags)
{
    pCallback->callback = (s64)gfdRenderUpdateJobRun;
    pCallback->pFlags = (s64)pFlags;
    if (!(gfdGlb.unk2 & 4))
    {
        *pFlags |= 0x80000000;
    }
}

INCLUDE_ASM(gfdRenderUpdateJobRun);
void gfdArg0SetGame(gfdGameCallback *pCallback, u32 *pFlags)
{
    pCallback->callback = (s64)gfdThJobListUpdate;
    pCallback->pFlags = (s64)pFlags;
    *pFlags |= 0x80000000;
}

#ifdef NON_MATCHING
// 35/40 words differ
gfdThJobSortNode *gfdThJobListUpdate(gfdRenderUpdateJob **ppJob)
{
    gfdRenderUpdateJob *pJob = *ppJob;
    gfdThJobSortNode *pNode = pJob->pSortNode;
    gfdThJobSortNode *pPrev;
    gfdThJobSortNode *pKeep;

    if (pNode != NULL)
    {
        pPrev = NULL;
        do
        {
            pKeep = pNode;
            if (pNode->pItem->refCount == 0)
            {
                if (pPrev != NULL)
                {
                    pPrev->pNext = pNode->pNext;
                    pKeep = pPrev;
                }
                else
                {
                    pKeep = NULL;
                    pJob->pSortNode = pNode->pNext;
                }
            }
            pNode = pNode->pNext;
            pPrev = pKeep;
        } while (pNode != NULL);
    }
    if (pJob->flags & 1)
    {
        pKeep = gfdThJobListSortAsc(pJob->pSortNode);
        pJob->pSortNode = pKeep;
    }
    else if (pJob->flags & 2)
    {
        pKeep = gfdThJobListSortDesc(pJob->pSortNode);
        pJob->pSortNode = pKeep;
    }
    pJob->flags &= ~0x80000000;
    return pJob->pSortNode;
}

#else
#ifdef NON_MATCHING
// 35/40 words differ
gfdThJobSortNode *gfdThJobListUpdate(gfdRenderUpdateJob **ppJob)
{
    gfdRenderUpdateJob *pJob = *ppJob;
    gfdThJobSortNode *pNode = pJob->pSortNode;
    gfdThJobSortNode *pPrev = NULL;
    gfdThJobSortNode *pKeep;
    while (pNode)
    {
        pKeep = pNode;
        if (!pNode->pItem->refCount)
        {
            gfdThJobSortNode *pNext = pNode->pNext;
            if (pPrev)
            {
                pPrev->pNext = pNext;
                pKeep = pPrev;
            }
            else
            {
                pKeep = NULL;
                pJob->pSortNode = pNext;
            }
        }
        pNode = pNode->pNext;
        pPrev = pKeep;
    }
    if (pJob->flags & 1)
    {
        pJob->pSortNode = gfdThJobListSortAsc(pJob->pSortNode);
    }
    else if (pJob->flags & 2)
    {
        pJob->pSortNode = gfdThJobListSortDesc(pJob->pSortNode);
    }
    pJob->flags &= ~0x80000000;
    return pJob->pSortNode;
}

#else
#ifdef NON_MATCHING
// 35/40 words differ
gfdThJobSortNode *gfdThJobListUpdate(gfdRenderUpdateJob **ppJob)
{
    gfdRenderUpdateJob *pJob = *ppJob;
    gfdThJobSortNode **ppHead = &pJob->pSortNode;
    gfdThJobSortNode *pNode;
    gfdThJobSortNode *pPrev = NULL;

    for (pNode = *ppHead; pNode != NULL; pNode = pNode->pNext)
    {
        if (pNode->pItem->refCount == 0)
        {
            if (pPrev != NULL)
            {
                pPrev->pNext = pNode->pNext;
            }
            else
            {
                *ppHead = pNode->pNext;
            }
        }
        else
        {
            pPrev = pNode;
        }
    }
    if (pJob->flags & 1)
    {
        pJob->pSortNode = gfdThJobListSortAsc(pJob->pSortNode);
    }
    else if (pJob->flags & 2)
    {
        pJob->pSortNode = gfdThJobListSortDesc(pJob->pSortNode);
    }
    pJob->flags &= ~0x80000000;
    return pJob->pSortNode;
}

#else
#ifdef NON_MATCHING
// 35/40 words differ
gfdThJobSortNode *gfdThJobListUpdate(gfdRenderUpdateJob **ppJob)
{
    gfdRenderUpdateJob *pJob = *ppJob;
    gfdThJobSortNode *pNode = pJob->pSortNode;
    gfdThJobSortNode *pKeep;

    if (pNode)
    {
        gfdThJobSortNode *pPrev = NULL;
        do
        {
            pKeep = pNode;
            if (pNode->pItem->refCount == 0)
            {
                if (pPrev)
                {
                    pPrev->pNext = pNode->pNext;
                    pKeep = pPrev;
                }
                else
                {
                    pKeep = NULL;
                    pJob->pSortNode = pNode->pNext;
                }
            }
            pNode = pNode->pNext;
            pPrev = pKeep;
        } while (pNode);
    }
    if (pJob->flags & 1)
    {
        pJob->pSortNode = gfdThJobListSortAsc(pJob->pSortNode);
    }
    else if (pJob->flags & 2)
    {
        pJob->pSortNode = gfdThJobListSortDesc(pJob->pSortNode);
    }
    pJob->flags &= ~0x80000000;
    return pJob->pSortNode;
}

#else
#ifdef NON_MATCHING
// 35/40 words differ
gfdThJobSortNode *gfdThJobListUpdate(gfdRenderUpdateJob **ppJob)
{
    gfdRenderUpdateJob *pJob = *ppJob;
    gfdThJobSortNode *pPrev = NULL;

    for (gfdThJobSortNode *pNode = pJob->pSortNode; pNode != NULL; pNode = pNode->pNext)
    {
        if (pNode->pItem->refCount != 0)
        {
            pPrev = pNode;
        }
        else if (pPrev != NULL)
        {
            pPrev->pNext = pNode->pNext;
        }
        else
        {
            pJob->pSortNode = pNode->pNext;
        }
    }
    if (pJob->flags & 1)
    {
        pJob->pSortNode = gfdThJobListSortAsc(pJob->pSortNode);
    }
    else if (pJob->flags & 2)
    {
        pJob->pSortNode = gfdThJobListSortDesc(pJob->pSortNode);
    }
    pJob->flags &= ~0x80000000;
    return pJob->pSortNode;
}

#else
#ifdef NON_MATCHING
// 35/40 words differ
gfdThJobSortNode *gfdThJobListUpdate(gfdRenderUpdateJob **ppJob)
{
    gfdRenderUpdateJob *pJob = *ppJob;
    gfdThJobSortNode *pNode = pJob->pSortNode;
    gfdThJobSortNode *pPrev = NULL;
    gfdThJobSortNode *pKeep;

    while (pNode != NULL)
    {
        pKeep = pNode;
        if (pNode->pItem->refCount == 0)
        {
            if (pPrev == NULL)
            {
                pKeep = NULL;
                pJob->pSortNode = pNode->pNext;
            }
            else
            {
                pPrev->pNext = pNode->pNext;
                pKeep = pPrev;
            }
        }
        pNode = pNode->pNext;
        pPrev = pKeep;
    }
    if (pJob->flags & 1)
    {
        pJob->pSortNode = gfdThJobListSortAsc(pJob->pSortNode);
    }
    else if (pJob->flags & 2)
    {
        pJob->pSortNode = gfdThJobListSortDesc(pJob->pSortNode);
    }
    pJob->flags &= ~0x80000000;
    return pJob->pSortNode;
}

#else
#ifdef NON_MATCHING
// 35/40 words differ
gfdThJobSortNode *gfdThJobListUpdate(gfdRenderUpdateJob **ppJob)
{
    gfdRenderUpdateJob *pJob = *ppJob;
    gfdThJobSortNode *pNode = pJob->pSortNode;
    gfdThJobSortNode *pPrev;
    gfdThJobSortNode *pKeep;

    if (pNode != NULL)
    {
        pPrev = NULL;
        do
        {
            pKeep = pNode;
            if (pNode->pItem->refCount == 0)
            {
                gfdThJobSortNode *pNext = pNode->pNext;

                if (pPrev != NULL)
                {
                    pPrev->pNext = pNext;
                    pKeep = pPrev;
                }
                else
                {
                    pKeep = NULL;
                    pJob->pSortNode = pNext;
                }
            }
            pNode = pNode->pNext;
            pPrev = pKeep;
        } while (pNode != NULL);
    }
    if ((pJob->flags & 1) != 0)
    {
        pJob->pSortNode = gfdThJobListSortAsc(pJob->pSortNode);
    }
    else if ((pJob->flags & 2) != 0)
    {
        pJob->pSortNode = gfdThJobListSortDesc(pJob->pSortNode);
    }
    pJob->flags &= ~0x80000000;
    return pJob->pSortNode;
}

#else
#ifdef NON_MATCHING
// 35/40 words differ
gfdThJobSortNode *gfdThJobListUpdate(gfdRenderUpdateJob **ppJob)
{
    gfdRenderUpdateJob *pJob = *ppJob;
    gfdThJobSortNode *pNode = pJob->pSortNode;
    gfdThJobSortNode *pResult;

    if (pNode != NULL)
    {
        gfdThJobSortNode *pPrev = NULL;
        do
        {
            pResult = pNode;
            if (pNode->pItem->refCount == 0)
            {
                if (pPrev != NULL)
                {
                    pPrev->pNext = pNode->pNext;
                    pResult = pPrev;
                }
                else
                {
                    pResult = NULL;
                    pJob->pSortNode = pNode->pNext;
                }
            }
            pNode = pNode->pNext;
            pPrev = pResult;
        } while (pNode != NULL);
    }
    if (pJob->flags & 1)
    {
        pResult = gfdThJobListSortAsc(pJob->pSortNode);
        pJob->pSortNode = pResult;
    }
    else if (pJob->flags & 2)
    {
        pResult = gfdThJobListSortDesc(pJob->pSortNode);
        pJob->pSortNode = pResult;
    }
    pJob->flags &= ~0x80000000;
    return pResult;
}
#else
INCLUDE_ASM(gfdThJobListUpdate);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

void gfdArg0SetGameOther(gfdGameCallback *pCallback, u32 *pFlags)
{
    pCallback->callback = (s64)gfdThJobListPrune;
    pCallback->pFlags = (s64)pFlags;
    *pFlags |= 0x80000000;
}

gfdThJobPruneNode *gfdThJobListPrune(gfdThJobPruneHead **ppHead)
{
    gfdThJobPruneHead *pHead = *ppHead;
    gfdThJobPruneNode *pNode = pHead->pNode;
    gfdThJobPruneNode *pPrev;
    gfdThJobPruneNode *pKeep = (gfdThJobPruneNode *)ppHead;
    gfdRenderSortItem *pInfo;

    if (pNode != NULL)
    {
        pPrev = NULL;
        do
        {
            pInfo = pNode->pInfo;
            pKeep = pNode;
            if (pInfo != NULL && pInfo->flags == 0 && pInfo->refCount == 0)
            {
                if (pPrev != NULL)
                {
                    pPrev->pNext = pNode->pNext;
                    pKeep = pPrev;
                }
                else
                {
                    pKeep = NULL;
                    pHead->pNode = pNode->pNext;
                }
            }
            pNode = pNode->pNext;
            pPrev = pKeep;
        } while (pNode != NULL);
    }
    pHead->state &= ~0x80000000;
    return pKeep;
}

#ifdef NON_MATCHING
// 52/60 words differ
gfdThJobSortNode *gfdThJobListSortAsc(gfdThJobSortNode *a0)
{
    gfdThJobSortNode *pSlow;
    gfdThJobSortNode *pFast;
    gfdThJobSortNode *pRight;
    gfdThJobSortNode *pLeft;
    gfdThJobSortNode *pRightSorted;
    gfdThJobSortNode *pNextLeft;
    gfdThJobSortNode *pNextRight;
    gfdThJobSortNode *pTail;
    gfdThJobSortNode head;

    if (a0 == NULL || a0->pNext == NULL) {
        return a0;
    }
    pSlow = a0;
    pFast = a0->pNext;
    while (pFast != NULL && pFast->pNext != NULL) {
        pSlow = pSlow->pNext;
        pFast = pFast->pNext->pNext;
    }
    pRight = pSlow->pNext;
    pSlow->pNext = NULL;

    pLeft = gfdThJobListSortAsc(a0);
    pRightSorted = gfdThJobListSortAsc(pRight);
    pTail = &head;
    pNextLeft = pLeft;
    pNextRight = pRightSorted;
    if (pLeft != NULL && pRightSorted != NULL) {
        do {
            if (pLeft->pItem->depth <= pRightSorted->pItem->depth) {
                pTail->pNext = pLeft;
                pNextLeft = pLeft->pNext;
                pNextRight = pRightSorted;
                pTail = pLeft;
                if (pNextLeft == NULL) {
                    break;
                }
            } else {
                pTail->pNext = pRightSorted;
                pNextRight = pRightSorted->pNext;
                pNextLeft = pLeft;
                pTail = pRightSorted;
            }
            pRightSorted = pNextRight;
            pLeft = pNextLeft;
        } while (pNextRight != NULL);
    }
    if (pNextLeft == NULL) {
        pNextLeft = pNextRight;
    }
    pTail->pNext = pNextLeft;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 35/60 words differ
gfdThJobSortNode *gfdThJobListSortAsc(gfdThJobSortNode *a0)
{
    if (a0 == NULL)
    {
        return a0;
    }
    gfdThJobSortNode **ppLink = &a0->pNext;
    gfdThJobSortNode *pSecond = a0->pNext;
    if (pSecond == NULL)
    {
        return a0;
    }
    gfdThJobSortNode *pFast = pSecond->pNext;
    if (pFast != NULL)
    {
        while (true)
        {
            gfdThJobSortNode *pPrev = pSecond;
            if (pFast->pNext == NULL)
            {
                ppLink = &pSecond->pNext;
                pSecond = pSecond->pNext;
                break;
            }
            pFast = pFast->pNext->pNext;
            pSecond = pSecond->pNext;
            if (pFast == NULL)
            {
                ppLink = &pPrev->pNext;
                break;
            }
        }
    }
    *ppLink = NULL;
    gfdThJobSortNode *pLeft = gfdThJobListSortAsc(a0);
    gfdThJobSortNode *pRight = gfdThJobListSortAsc(pSecond);
    gfdThJobSortNode head;
    gfdThJobSortNode *pTail = &head;
    gfdThJobSortNode *pNextLeft;
    gfdThJobSortNode *pNextRight;
    if (pLeft != NULL && pRight != NULL)
    {
        pTail = &head;
        do
        {
            if (pLeft->pItem->depth <= pRight->pItem->depth)
            {
                pTail->pNext = pLeft;
                pNextLeft = pLeft->pNext;
                pNextRight = pRight;
                pTail = pLeft;
                if (pNextLeft == NULL)
                {
                    break;
                }
            }
            else
            {
                pTail->pNext = pRight;
                pNextRight = pRight->pNext;
                pNextLeft = pLeft;
                pTail = pRight;
            }
            pRight = pNextRight;
            pLeft = pNextLeft;
        } while (pNextRight != NULL);
    }
    else
    {
        pNextLeft = pLeft;
        pNextRight = pRight;
    }
    if (pNextLeft == NULL)
    {
        pNextLeft = pNextRight;
    }
    pTail->pNext = pNextLeft;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 3/60 words differ
gfdThJobSortNode *gfdThJobListSortAsc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode **pLink;
    gfdThJobSortNode *pSecond;
    gfdThJobSortNode *pFast;
    gfdThJobSortNode *pLeft;
    gfdThJobSortNode *pRight;
    gfdThJobSortNode *pTail;
    gfdThJobSortNode head;

    if (pList == NULL)
    {
        return pList;
    }
    pLink = &pList->pNext;
    pSecond = pList->pNext;
    if (pSecond == NULL)
    {
        return pList;
    }
    pFast = pSecond->pNext;
    if (pFast != NULL)
    {
        for (;;)
        {
            gfdThJobSortNode *pStep = pFast->pNext;
            gfdThJobSortNode *pPrev = pSecond;

            if (pStep == NULL)
            {
                pLink = &pSecond->pNext;
                pSecond = pSecond->pNext;
                break;
            }
            pFast = pStep->pNext;
            pSecond = pSecond->pNext;
            if (pFast == NULL)
            {
                pLink = &pPrev->pNext;
                break;
            }
        }
    }
    *pLink = NULL;
    pLeft = gfdThJobListSortAsc(pList);
    pRight = gfdThJobListSortAsc(pSecond);
    pTail = &head;
    while (pLeft != NULL && pRight != NULL)
    {
        if (pLeft->pItem->depth <= pRight->pItem->depth)
        {
            pTail->pNext = pLeft;
            pLeft = pLeft->pNext;
            pTail = pTail->pNext;
        }
        else
        {
            pTail->pNext = pRight;
            pRight = pRight->pNext;
            pTail = pTail->pNext;
        }
    }
    if (pLeft == NULL)
    {
        pLeft = pRight;
    }
    pTail->pNext = pLeft;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 3/60 words differ
gfdThJobSortNode *gfdThJobListSortAsc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode **pLink;
    gfdThJobSortNode *pSecond;
    gfdThJobSortNode *pFast;
    gfdThJobSortNode *pLeft;
    gfdThJobSortNode *pRight;
    gfdThJobSortNode *pTail;
    gfdThJobSortNode head;

    if (pList == NULL)
    {
        return pList;
    }
    pLink = &pList->pNext;
    pSecond = pList->pNext;
    if (pSecond == NULL)
    {
        return pList;
    }
    pFast = pSecond->pNext;
    if (pFast != NULL)
    {
        for (;;)
        {
            gfdThJobSortNode *pStep = pFast->pNext;
            gfdThJobSortNode *pPrev = pSecond;

            if (pStep == NULL)
            {
                pLink = &pSecond->pNext;
                pSecond = pSecond->pNext;
                break;
            }
            pFast = pStep->pNext;
            pSecond = pSecond->pNext;
            if (pFast == NULL)
            {
                pLink = &pPrev->pNext;
                break;
            }
        }
    }
    *pLink = NULL;
    pLeft = gfdThJobListSortAsc(pList);
    pRight = gfdThJobListSortAsc(pSecond);
    pTail = &head;
    while (pLeft != NULL && pRight != NULL)
    {
        if (pLeft->pItem->depth <= pRight->pItem->depth)
        {
            pTail->pNext = pLeft;
            pLeft = pLeft->pNext;
            pTail = pTail->pNext;
        }
        else
        {
            pTail->pNext = pRight;
            pRight = pRight->pNext;
            pTail = pTail->pNext;
        }
    }
    if (pLeft == NULL)
    {
        pLeft = pRight;
    }
    pTail->pNext = pLeft;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 25/60 words differ
gfdThJobSortNode *gfdThJobListSortAsc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode head;
    if (!pList)
    {
        return pList;
    }
    gfdThJobSortNode **ppTail = &pList->pNext;
    gfdThJobSortNode *pSecond = pList->pNext;
    if (!pSecond)
    {
        return pList;
    }
    gfdThJobSortNode *pFast = pSecond->pNext;
    if (pFast)
    {
        while (1)
        {
            gfdThJobSortNode *pAhead = pFast->pNext;
            gfdThJobSortNode *pPrev = pSecond;
            if (!pAhead)
            {
                break;
            }
            pFast = pAhead->pNext;
            pSecond = pSecond->pNext;
            if (!pFast)
            {
                ppTail = &pPrev->pNext;
                goto split;
            }
        }
        ppTail = &pSecond->pNext;
        pSecond = pSecond->pNext;
    }
split:
    *ppTail = NULL;
    gfdThJobSortNode *pLeft = gfdThJobListSortAsc(pList);
    gfdThJobSortNode *pRight = gfdThJobListSortAsc(pSecond);
    gfdThJobSortNode *pOut = &head;
    gfdThJobSortNode *pNextLeft;
    gfdThJobSortNode *pNextRight;
    if (pLeft && pRight)
    {
        do
        {
            if (pLeft->pItem->depth <= pRight->pItem->depth)
            {
                pOut->pNext = pLeft;
                pNextLeft = pLeft->pNext;
                pNextRight = pRight;
                pOut = pLeft;
            }
            else
            {
                pOut->pNext = pRight;
                pNextRight = pRight->pNext;
                pNextLeft = pLeft;
                pOut = pRight;
            }
            pLeft = pNextLeft;
            pRight = pNextRight;
        } while (pNextLeft && pNextRight);
    }
    else
    {
        pNextLeft = pLeft;
        pNextRight = pRight;
    }
    if (!pNextLeft)
    {
        pNextLeft = pNextRight;
    }
    pOut->pNext = pNextLeft;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 52/60 words differ
gfdThJobSortNode *gfdThJobListSortAsc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode head;
    gfdThJobSortNode *pSlow;
    gfdThJobSortNode *pFast;
    gfdThJobSortNode *pA;
    gfdThJobSortNode *pB;
    gfdThJobSortNode *pTail;

    if (pList == NULL || pList->pNext == NULL)
    {
        return pList;
    }
    pSlow = pList;
    pFast = pList->pNext;
    while (pFast != NULL && pFast->pNext != NULL)
    {
        pSlow = pSlow->pNext;
        pFast = pFast->pNext->pNext;
    }
    pB = pSlow->pNext;
    pSlow->pNext = NULL;

    pA = gfdThJobListSortAsc(pList);
    pB = gfdThJobListSortAsc(pB);

    pTail = &head;
    while (pA != NULL && pB != NULL)
    {
        if (pA->pItem->depth <= pB->pItem->depth)
        {
            pTail->pNext = pA;
            pTail = pA;
            pA = pA->pNext;
        }
        else
        {
            pTail->pNext = pB;
            pTail = pB;
            pB = pB->pNext;
        }
    }
    if (pA == NULL)
    {
        pTail->pNext = pB;
    }
    else
    {
        pTail->pNext = pA;
    }
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 3/60 words differ
gfdThJobSortNode *gfdThJobListSortAsc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode head;

    if (pList == NULL)
    {
        return pList;
    }
    gfdThJobSortNode **pLink = &pList->pNext;
    gfdThJobSortNode *pSecond = pList->pNext;
    if (pSecond == NULL)
    {
        return pList;
    }
    gfdThJobSortNode *pFast = pSecond->pNext;
    if (pFast != NULL)
    {
        for (;;)
        {
            gfdThJobSortNode *pStep = pFast->pNext;
            gfdThJobSortNode *pPrev = pSecond;

            if (pStep == NULL)
            {
                pLink = &pSecond->pNext;
                pSecond = pSecond->pNext;
                break;
            }
            pFast = pStep->pNext;
            pSecond = pSecond->pNext;
            if (pFast == NULL)
            {
                pLink = &pPrev->pNext;
                break;
            }
        }
    }
    *pLink = NULL;
    gfdThJobSortNode *pLeft = gfdThJobListSortAsc(pList);
    gfdThJobSortNode *pRight = gfdThJobListSortAsc(pSecond);
    gfdThJobSortNode *pTail = &head;
    while (pLeft != NULL && pRight != NULL)
    {
        if (pLeft->pItem->depth <= pRight->pItem->depth)
        {
            pTail->pNext = pLeft;
            pLeft = pLeft->pNext;
            pTail = pTail->pNext;
        }
        else
        {
            pTail->pNext = pRight;
            pRight = pRight->pNext;
            pTail = pTail->pNext;
        }
    }
    if (pLeft == NULL)
    {
        pLeft = pRight;
    }
    pTail->pNext = pLeft;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 3/60 words differ
gfdThJobSortNode *gfdThJobListSortAsc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode head;

    if (pList == NULL)
    {
        return pList;
    }
    gfdThJobSortNode **pLink = &pList->pNext;
    gfdThJobSortNode *pSecond = pList->pNext;
    if (pSecond == NULL)
    {
        return pList;
    }
    gfdThJobSortNode *pFast = pSecond->pNext;
    if (pFast != NULL)
    {
        for (;;)
        {
            gfdThJobSortNode *pStep = pFast->pNext;
            gfdThJobSortNode *pPrev = pSecond;

            if (pStep == NULL)
            {
                pLink = &pSecond->pNext;
                pSecond = pSecond->pNext;
                break;
            }
            pFast = pStep->pNext;
            pSecond = pSecond->pNext;
            if (pFast == NULL)
            {
                pLink = &pPrev->pNext;
                break;
            }
        }
    }
    *pLink = NULL;
    gfdThJobSortNode *pLeft = gfdThJobListSortAsc(pList);
    gfdThJobSortNode *pRight = gfdThJobListSortAsc(pSecond);
    gfdThJobSortNode *pTail = &head;
    while (pLeft != NULL && pRight != NULL)
    {
        if (pLeft->pItem->depth <= pRight->pItem->depth)
        {
            pTail->pNext = pLeft;
            pLeft = pLeft->pNext;
            pTail = pTail->pNext;
        }
        else
        {
            pTail->pNext = pRight;
            pRight = pRight->pNext;
            pTail = pTail->pNext;
        }
    }
    if (pLeft == NULL)
    {
        pLeft = pRight;
    }
    pTail->pNext = pLeft;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 35/60 words differ
gfdThJobSortNode *gfdThJobListSortAsc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode head;
    gfdThJobSortNode **ppLink;
    gfdThJobSortNode *pRest;
    gfdThJobSortNode *pFast;
    gfdThJobSortNode *pPrev;
    gfdThJobSortNode *pLeft;
    gfdThJobSortNode *pRight;
    gfdThJobSortNode *pTail;
    gfdThJobSortNode *pNextLeft;
    gfdThJobSortNode *pNextRight;

    if (pList != NULL) {
        ppLink = &pList->pNext;
        pRest = pList->pNext;
        if (pRest != NULL) {
            pFast = pRest->pNext;
            if (pFast != NULL) {
                for (;;) {
                    pPrev = pRest;
                    if (pFast->pNext == NULL) {
                        ppLink = &pRest->pNext;
                        pRest = pRest->pNext;
                        break;
                    }
                    pFast = pFast->pNext->pNext;
                    pRest = pRest->pNext;
                    if (pFast == NULL) {
                        ppLink = &pPrev->pNext;
                        break;
                    }
                }
            }
            *ppLink = NULL;
            pLeft = gfdThJobListSortAsc(pList);
            pRight = gfdThJobListSortAsc(pRest);
            pTail = &head;
            if (pLeft != NULL && pRight != NULL) {
                pTail = &head;
                do {
                    if (pLeft->pItem->depth <= pRight->pItem->depth) {
                        pTail->pNext = pLeft;
                        pNextRight = pRight;
                        pNextLeft = pLeft->pNext;
                        pTail = pLeft;
                        if (pNextLeft == NULL) {
                            break;
                        }
                    } else {
                        pTail->pNext = pRight;
                        pNextLeft = pLeft;
                        pNextRight = pRight->pNext;
                        pTail = pRight;
                    }
                    pRight = pNextRight;
                    pLeft = pNextLeft;
                } while (pNextRight != NULL);
            } else {
                pNextLeft = pLeft;
                pNextRight = pRight;
            }
            if (pNextLeft == NULL) {
                pNextLeft = pNextRight;
            }
            pTail->pNext = pNextLeft;
            return head.pNext;
        }
    }
    return pList;
}

#else
#ifdef NON_MATCHING
// 35/60 words differ
gfdThJobSortNode *gfdThJobListSortAsc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode head;

    if (pList == NULL)
    {
        return pList;
    }

    gfdThJobSortNode **ppLink = &pList->pNext;
    gfdThJobSortNode *pMid = pList->pNext;
    if (pMid == NULL)
    {
        return pList;
    }

    gfdThJobSortNode *pFast = pMid->pNext;
    if (pFast != NULL)
    {
        for (;;)
        {
            gfdThJobSortNode *pPrev = pMid;
            gfdThJobSortNode *pStep = pFast->pNext;
            if (pStep == NULL)
            {
                ppLink = &pMid->pNext;
                pMid = pMid->pNext;
                break;
            }
            pFast = pStep->pNext;
            pMid = pMid->pNext;
            if (pFast == NULL)
            {
                ppLink = &pPrev->pNext;
                break;
            }
        }
    }
    *ppLink = NULL;

    gfdThJobSortNode *pA = gfdThJobListSortAsc(pList);
    gfdThJobSortNode *pB = gfdThJobListSortAsc(pMid);
    gfdThJobSortNode *pTail = &head;
    gfdThJobSortNode *pNextA = pA;
    gfdThJobSortNode *pNextB = pB;
    if (pA != NULL && pB != NULL)
    {
        do
        {
            if (pA->pItem->depth <= pB->pItem->depth)
            {
                pTail->pNext = pA;
                pNextA = pA->pNext;
                pNextB = pB;
                pTail = pA;
                if (pNextA == NULL)
                {
                    break;
                }
            }
            else
            {
                pTail->pNext = pB;
                pNextB = pB->pNext;
                pNextA = pA;
                pTail = pB;
            }
            pB = pNextB;
            pA = pNextA;
        } while (pNextB != NULL);
    }
    if (pNextA == NULL)
    {
        pNextA = pNextB;
    }
    pTail->pNext = pNextA;
    return head.pNext;
}
#else
INCLUDE_ASM(gfdThJobListSortAsc);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 47/60 words differ
gfdThJobSortNode *gfdThJobListSortDesc(gfdThJobSortNode *a0)
{
    if (a0 == NULL) {
        return a0;
    }
    gfdThJobSortNode **pLink = &a0->pNext;
    gfdThJobSortNode *pSecond = a0->pNext;
    if (pSecond == NULL) {
        return a0;
    }
    gfdThJobSortNode *pFast = pSecond->pNext;
    if (pFast != NULL) {
        for (;;) {
            gfdThJobSortNode *pStep = pFast->pNext;
            gfdThJobSortNode *pPrev = pSecond;
            if (pStep == NULL) {
                pLink = &pSecond->pNext;
                pSecond = pSecond->pNext;
                break;
            }
            pFast = pStep->pNext;
            pSecond = pSecond->pNext;
            if (pFast == NULL) {
                pLink = &pPrev->pNext;
                break;
            }
        }
    }
    *pLink = NULL;
    gfdThJobSortNode *pLeft = gfdThJobListSortDesc(a0);
    gfdThJobSortNode *pRight = gfdThJobListSortDesc(pSecond);
    gfdThJobSortNode head;
    gfdThJobSortNode *pTail = &head;
    gfdThJobSortNode *pRest0 = pRight;
    gfdThJobSortNode *pRest1 = pLeft;
    if (pLeft != NULL && pRight != NULL) {
        do {
            if (pLeft->pItem->depth >= pRight->pItem->depth) {
                pTail->pNext = pLeft;
                pRest1 = pLeft->pNext;
                pRest0 = pRight;
                pTail = pLeft;
                if (pRest1 == NULL) {
                    break;
                }
            } else {
                pTail->pNext = pRight;
                pRest0 = pRight->pNext;
                pRest1 = pLeft;
                pTail = pRight;
            }
            pRight = pRest0;
            pLeft = pRest1;
        } while (pRest0 != NULL);
    }
    if (pRest1 == NULL) {
        pRest1 = pRest0;
    }
    pTail->pNext = pRest1;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 3/60 words differ
gfdThJobSortNode *gfdThJobListSortDesc(gfdThJobSortNode *a0)
{
    if (a0 == NULL) {
        return a0;
    }
    gfdThJobSortNode **pLink = &a0->pNext;
    gfdThJobSortNode *pSecond = a0->pNext;
    if (pSecond == NULL) {
        return a0;
    }
    gfdThJobSortNode *pFast = pSecond->pNext;
    if (pFast != NULL) {
        for (;;) {
            gfdThJobSortNode *pStep = pFast->pNext;
            gfdThJobSortNode *pPrev = pSecond;
            if (pStep == NULL) {
                pLink = &pSecond->pNext;
                pSecond = pSecond->pNext;
                break;
            }
            pFast = pStep->pNext;
            pSecond = pSecond->pNext;
            if (pFast == NULL) {
                pLink = &pPrev->pNext;
                break;
            }
        }
    }
    *pLink = NULL;
    gfdThJobSortNode *pLeft = gfdThJobListSortDesc(a0);
    gfdThJobSortNode *pRight = gfdThJobListSortDesc(pSecond);
    gfdThJobSortNode head;
    gfdThJobSortNode *pTail = &head;

    while (pLeft != NULL && pRight != NULL) {
        if (pLeft->pItem->depth >= pRight->pItem->depth) {
            pTail->pNext = pLeft;
            pLeft = pLeft->pNext;
            pTail = pTail->pNext;
        } else {
            pTail->pNext = pRight;
            pRight = pRight->pNext;
            pTail = pTail->pNext;
        }
    }
    if (pLeft == NULL) {
        pLeft = pRight;
    }
    pTail->pNext = pLeft;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 35/60 words differ
gfdThJobSortNode *gfdThJobListSortDesc(gfdThJobSortNode *a0)
{
    if (a0 == NULL)
    {
        return a0;
    }
    gfdThJobSortNode **ppLink = &a0->pNext;
    gfdThJobSortNode *pSecond = a0->pNext;
    if (pSecond == NULL)
    {
        return a0;
    }
    gfdThJobSortNode *pFast = pSecond->pNext;
    if (pFast != NULL)
    {
        while (true)
        {
            gfdThJobSortNode *pPrev = pSecond;
            if (pFast->pNext == NULL)
            {
                ppLink = &pSecond->pNext;
                pSecond = pSecond->pNext;
                break;
            }
            pFast = pFast->pNext->pNext;
            pSecond = pSecond->pNext;
            if (pFast == NULL)
            {
                ppLink = &pPrev->pNext;
                break;
            }
        }
    }
    *ppLink = NULL;
    gfdThJobSortNode *pLeft = gfdThJobListSortDesc(a0);
    gfdThJobSortNode *pRight = gfdThJobListSortDesc(pSecond);
    gfdThJobSortNode head;
    gfdThJobSortNode *pTail = &head;
    gfdThJobSortNode *pNextLeft;
    gfdThJobSortNode *pNextRight;
    if (pLeft != NULL && pRight != NULL)
    {
        pTail = &head;
        do
        {
            if (pLeft->pItem->depth >= pRight->pItem->depth)
            {
                pTail->pNext = pLeft;
                pNextLeft = pLeft->pNext;
                pNextRight = pRight;
                pTail = pLeft;
                if (pNextLeft == NULL)
                {
                    break;
                }
            }
            else
            {
                pTail->pNext = pRight;
                pNextRight = pRight->pNext;
                pNextLeft = pLeft;
                pTail = pRight;
            }
            pRight = pNextRight;
            pLeft = pNextLeft;
        } while (pNextRight != NULL);
    }
    else
    {
        pNextLeft = pLeft;
        pNextRight = pRight;
    }
    if (pNextLeft == NULL)
    {
        pNextLeft = pNextRight;
    }
    pTail->pNext = pNextLeft;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 3/60 words differ
gfdThJobSortNode *gfdThJobListSortDesc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode **pLink;
    gfdThJobSortNode *pSecond;
    gfdThJobSortNode *pFast;
    gfdThJobSortNode *pLeft;
    gfdThJobSortNode *pRight;
    gfdThJobSortNode *pTail;
    gfdThJobSortNode head;

    if (pList == NULL)
    {
        return pList;
    }
    pLink = &pList->pNext;
    pSecond = pList->pNext;
    if (pSecond == NULL)
    {
        return pList;
    }
    pFast = pSecond->pNext;
    if (pFast != NULL)
    {
        for (;;)
        {
            gfdThJobSortNode *pStep = pFast->pNext;
            gfdThJobSortNode *pPrev = pSecond;

            if (pStep == NULL)
            {
                pLink = &pSecond->pNext;
                pSecond = pSecond->pNext;
                break;
            }
            pFast = pStep->pNext;
            pSecond = pSecond->pNext;
            if (pFast == NULL)
            {
                pLink = &pPrev->pNext;
                break;
            }
        }
    }
    *pLink = NULL;
    pLeft = gfdThJobListSortDesc(pList);
    pRight = gfdThJobListSortDesc(pSecond);
    pTail = &head;
    while (pLeft != NULL && pRight != NULL)
    {
        if (pLeft->pItem->depth >= pRight->pItem->depth)
        {
            pTail->pNext = pLeft;
            pLeft = pLeft->pNext;
            pTail = pTail->pNext;
        }
        else
        {
            pTail->pNext = pRight;
            pRight = pRight->pNext;
            pTail = pTail->pNext;
        }
    }
    if (pLeft == NULL)
    {
        pLeft = pRight;
    }
    pTail->pNext = pLeft;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 3/60 words differ
gfdThJobSortNode *gfdThJobListSortDesc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode **pLink;
    gfdThJobSortNode *pSecond;
    gfdThJobSortNode *pFast;
    gfdThJobSortNode *pLeft;
    gfdThJobSortNode *pRight;
    gfdThJobSortNode *pTail;
    gfdThJobSortNode head;

    if (pList == NULL)
    {
        return pList;
    }
    pLink = &pList->pNext;
    pSecond = pList->pNext;
    if (pSecond == NULL)
    {
        return pList;
    }
    pFast = pSecond->pNext;
    if (pFast != NULL)
    {
        for (;;)
        {
            gfdThJobSortNode *pStep = pFast->pNext;
            gfdThJobSortNode *pPrev = pSecond;

            if (pStep == NULL)
            {
                pLink = &pSecond->pNext;
                pSecond = pSecond->pNext;
                break;
            }
            pFast = pStep->pNext;
            pSecond = pSecond->pNext;
            if (pFast == NULL)
            {
                pLink = &pPrev->pNext;
                break;
            }
        }
    }
    *pLink = NULL;
    pLeft = gfdThJobListSortDesc(pList);
    pRight = gfdThJobListSortDesc(pSecond);
    pTail = &head;
    while (pLeft != NULL && pRight != NULL)
    {
        if (pLeft->pItem->depth >= pRight->pItem->depth)
        {
            pTail->pNext = pLeft;
            pLeft = pLeft->pNext;
            pTail = pTail->pNext;
        }
        else
        {
            pTail->pNext = pRight;
            pRight = pRight->pNext;
            pTail = pTail->pNext;
        }
    }
    if (pLeft == NULL)
    {
        pLeft = pRight;
    }
    pTail->pNext = pLeft;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 52/60 words differ
gfdThJobSortNode *gfdThJobListSortDesc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode head;
    gfdThJobSortNode *pSlow;
    gfdThJobSortNode *pFast;
    gfdThJobSortNode *pA;
    gfdThJobSortNode *pB;
    gfdThJobSortNode *pTail;

    if (pList == NULL || pList->pNext == NULL)
    {
        return pList;
    }
    pSlow = pList;
    pFast = pList->pNext;
    while (pFast != NULL && pFast->pNext != NULL)
    {
        pSlow = pSlow->pNext;
        pFast = pFast->pNext->pNext;
    }
    pB = pSlow->pNext;
    pSlow->pNext = NULL;

    pA = gfdThJobListSortDesc(pList);
    pB = gfdThJobListSortDesc(pB);

    pTail = &head;
    while (pA != NULL && pB != NULL)
    {
        if (pA->pItem->depth >= pB->pItem->depth)
        {
            pTail->pNext = pA;
            pTail = pA;
            pA = pA->pNext;
        }
        else
        {
            pTail->pNext = pB;
            pTail = pB;
            pB = pB->pNext;
        }
    }
    if (pA == NULL)
    {
        pTail->pNext = pB;
    }
    else
    {
        pTail->pNext = pA;
    }
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 3/60 words differ
gfdThJobSortNode *gfdThJobListSortDesc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode head;

    if (pList == NULL)
    {
        return pList;
    }
    gfdThJobSortNode **pLink = &pList->pNext;
    gfdThJobSortNode *pSecond = pList->pNext;
    if (pSecond == NULL)
    {
        return pList;
    }
    gfdThJobSortNode *pFast = pSecond->pNext;
    if (pFast != NULL)
    {
        for (;;)
        {
            gfdThJobSortNode *pStep = pFast->pNext;
            gfdThJobSortNode *pPrev = pSecond;

            if (pStep == NULL)
            {
                pLink = &pSecond->pNext;
                pSecond = pSecond->pNext;
                break;
            }
            pFast = pStep->pNext;
            pSecond = pSecond->pNext;
            if (pFast == NULL)
            {
                pLink = &pPrev->pNext;
                break;
            }
        }
    }
    *pLink = NULL;
    gfdThJobSortNode *pLeft = gfdThJobListSortDesc(pList);
    gfdThJobSortNode *pRight = gfdThJobListSortDesc(pSecond);
    gfdThJobSortNode *pTail = &head;
    while (pLeft != NULL && pRight != NULL)
    {
        if (pLeft->pItem->depth >= pRight->pItem->depth)
        {
            pTail->pNext = pLeft;
            pLeft = pLeft->pNext;
            pTail = pTail->pNext;
        }
        else
        {
            pTail->pNext = pRight;
            pRight = pRight->pNext;
            pTail = pTail->pNext;
        }
    }
    if (pLeft == NULL)
    {
        pLeft = pRight;
    }
    pTail->pNext = pLeft;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 3/60 words differ
gfdThJobSortNode *gfdThJobListSortDesc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode head;

    if (pList == NULL)
    {
        return pList;
    }
    gfdThJobSortNode **pLink = &pList->pNext;
    gfdThJobSortNode *pSecond = pList->pNext;
    if (pSecond == NULL)
    {
        return pList;
    }
    gfdThJobSortNode *pFast = pSecond->pNext;
    if (pFast != NULL)
    {
        for (;;)
        {
            gfdThJobSortNode *pStep = pFast->pNext;
            gfdThJobSortNode *pPrev = pSecond;

            if (pStep == NULL)
            {
                pLink = &pSecond->pNext;
                pSecond = pSecond->pNext;
                break;
            }
            pFast = pStep->pNext;
            pSecond = pSecond->pNext;
            if (pFast == NULL)
            {
                pLink = &pPrev->pNext;
                break;
            }
        }
    }
    *pLink = NULL;
    gfdThJobSortNode *pLeft = gfdThJobListSortDesc(pList);
    gfdThJobSortNode *pRight = gfdThJobListSortDesc(pSecond);
    gfdThJobSortNode *pTail = &head;
    while (pLeft != NULL && pRight != NULL)
    {
        if (pLeft->pItem->depth >= pRight->pItem->depth)
        {
            pTail->pNext = pLeft;
            pLeft = pLeft->pNext;
            pTail = pTail->pNext;
        }
        else
        {
            pTail->pNext = pRight;
            pRight = pRight->pNext;
            pTail = pTail->pNext;
        }
    }
    if (pLeft == NULL)
    {
        pLeft = pRight;
    }
    pTail->pNext = pLeft;
    return head.pNext;
}

#else
#ifdef NON_MATCHING
// 35/60 words differ
gfdThJobSortNode *gfdThJobListSortDesc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode head;
    gfdThJobSortNode **ppLink;
    gfdThJobSortNode *pRest;
    gfdThJobSortNode *pFast;
    gfdThJobSortNode *pPrev;
    gfdThJobSortNode *pLeft;
    gfdThJobSortNode *pRight;
    gfdThJobSortNode *pTail;
    gfdThJobSortNode *pNextLeft;
    gfdThJobSortNode *pNextRight;

    if (pList != NULL) {
        ppLink = &pList->pNext;
        pRest = pList->pNext;
        if (pRest != NULL) {
            pFast = pRest->pNext;
            if (pFast != NULL) {
                for (;;) {
                    pPrev = pRest;
                    if (pFast->pNext == NULL) {
                        ppLink = &pRest->pNext;
                        pRest = pRest->pNext;
                        break;
                    }
                    pFast = pFast->pNext->pNext;
                    pRest = pRest->pNext;
                    if (pFast == NULL) {
                        ppLink = &pPrev->pNext;
                        break;
                    }
                }
            }
            *ppLink = NULL;
            pLeft = gfdThJobListSortDesc(pList);
            pRight = gfdThJobListSortDesc(pRest);
            pTail = &head;
            if (pLeft != NULL && pRight != NULL) {
                pTail = &head;
                do {
                    if (pLeft->pItem->depth >= pRight->pItem->depth) {
                        pTail->pNext = pLeft;
                        pNextRight = pRight;
                        pNextLeft = pLeft->pNext;
                        pTail = pLeft;
                        if (pNextLeft == NULL) {
                            break;
                        }
                    } else {
                        pTail->pNext = pRight;
                        pNextLeft = pLeft;
                        pNextRight = pRight->pNext;
                        pTail = pRight;
                    }
                    pRight = pNextRight;
                    pLeft = pNextLeft;
                } while (pNextRight != NULL);
            } else {
                pNextLeft = pLeft;
                pNextRight = pRight;
            }
            if (pNextLeft == NULL) {
                pNextLeft = pNextRight;
            }
            pTail->pNext = pNextLeft;
            return head.pNext;
        }
    }
    return pList;
}

#else
#ifdef NON_MATCHING
// 35/60 words differ
gfdThJobSortNode *gfdThJobListSortDesc(gfdThJobSortNode *pList)
{
    gfdThJobSortNode head;

    if (pList == NULL)
    {
        return pList;
    }

    gfdThJobSortNode **ppLink = &pList->pNext;
    gfdThJobSortNode *pMid = pList->pNext;
    if (pMid == NULL)
    {
        return pList;
    }

    gfdThJobSortNode *pFast = pMid->pNext;
    if (pFast != NULL)
    {
        for (;;)
        {
            gfdThJobSortNode *pPrev = pMid;
            gfdThJobSortNode *pStep = pFast->pNext;
            if (pStep == NULL)
            {
                ppLink = &pMid->pNext;
                pMid = pMid->pNext;
                break;
            }
            pFast = pStep->pNext;
            pMid = pMid->pNext;
            if (pFast == NULL)
            {
                ppLink = &pPrev->pNext;
                break;
            }
        }
    }
    *ppLink = NULL;

    gfdThJobSortNode *pA = gfdThJobListSortDesc(pList);
    gfdThJobSortNode *pB = gfdThJobListSortDesc(pMid);
    gfdThJobSortNode *pTail = &head;
    gfdThJobSortNode *pNextA = pA;
    gfdThJobSortNode *pNextB = pB;
    if (pA != NULL && pB != NULL)
    {
        do
        {
            if (pA->pItem->depth >= pB->pItem->depth)
            {
                pTail->pNext = pA;
                pNextA = pA->pNext;
                pNextB = pB;
                pTail = pA;
                if (pNextA == NULL)
                {
                    break;
                }
            }
            else
            {
                pTail->pNext = pB;
                pNextB = pB->pNext;
                pNextA = pA;
                pTail = pB;
            }
            pB = pNextB;
            pA = pNextA;
        } while (pNextB != NULL);
    }
    if (pNextA == NULL)
    {
        pNextA = pNextB;
    }
    pTail->pNext = pNextA;
    return head.pNext;
}
#else
INCLUDE_ASM(gfdThJobListSortDesc);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

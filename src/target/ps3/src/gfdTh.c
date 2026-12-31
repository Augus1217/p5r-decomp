#include "include_asm.h"
#include "target/ps3/src/gfdTh.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonBoard.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParticle.h"
#include "target/core/src/utility/gfdCurve.h"
#include "target/core/src/graphics/effect/epl/gfdEPLRandom.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"

void gfdThJobEPLBehaviorUpdateSetup(gfdJob *pJob, gfdEPLBehavior *pBehavior, f32 time)
{
    pJob->func = (void *)gfdThJobEPLBehaviorUpdate;
    pJob->work.userData[0] = (s64)pBehavior;
    pJob->work.userData[1] = __builtin_bit_cast(s32, time);
}

void gfdThJobEPLBehaviorUpdate(gfdJobWork *pWork)
{
    gfdEPLBehavior *pBehavior = ((gfdEPLBehavior **)pWork->userData)[0];

    gfdEPLBehaviorGetTypeValue(pBehavior, __builtin_bit_cast(f32, (s32)pWork->userData[1]));
    pBehavior->dirty &= ~1;
}

void *gfdThJobEPLBehaviorCreateJobData()
{
    return NULL;
}

void gfdThJobEPLBehaviorReleaseJobData(void *pJobData)
{
}

void gfdThJobEPLDirectionalParticleUpdateSetup(gfdEPLParticleUpdateSetup *pSetup, gfdEPLParticle *pParticle)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pParticle->material);

    if (assetType == 1)
    {
        pSetup->pParams = (s64)gfdThJobEPLPolygonWindGeometryUpdate;
    }
    else if (assetType != 6)
    {
        if (assetType == 4)
        {
            pSetup->pParams = (s64)gfdThJobEPLPolygonTrackGeometryUpdate_0;
        }
    }
    else
    {
        pSetup->pParams = (s64)gfdThJobEPLPolygonGlitterGeometryUpdate;
    }
    pSetup->pParticle = (s64)pParticle;
    gfdGlobal *pGlobal = &gfdGlb;
    pSetup->resOffsetA = pGlobal->gfdRenderEffectFlags;
    pSetup->resOffsetB = pGlobal->gfdJobDefaultId;
}


INCLUDE_ASM(gfdThJobEPLPolygonWindGeometryUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonTrackGeometryUpdate_0);
INCLUDE_ASM(gfdThJobEPLPolygonGlitterGeometryUpdate);
void *gfdThJobEPLDirectionalParticleCreateJobData(gfdEPLParticle *pParticle)
{
    return NULL;
}

void gfdThJobEPLDirectionalParticleReleaseJobData(void)
{
}

#ifdef NON_MATCHING
// 96/160 words differ
s32 gfdThJobEPLCurveSampleRandom(gfdCurve4 *pCurve, s32 seed, s32 index, f32 time, f32 life)
{
    gfdEPLBehaviorColorParams *pColor = (gfdEPLBehaviorColorParams *)pCurve;
    f32 t = time / life;
    f32 y = gfdCurve4GetYForXPointTable(pCurve, t);
    gfdCurveTarget *pFrom;
    gfdCurveTarget *pTo;
    if (y < 0.33333334f)
    {
        pFrom = &pCurve->target[0];
        pTo = &pCurve->target[1];
    }
    else if (y < 0.6666667f)
    {
        pFrom = &pCurve->target[1];
        pTo = &pCurve->target[2];
        y += -0.33333334f;
    }
    else
    {
        pFrom = &pCurve->target[2];
        pTo = &pCurve->target[3];
        y += -0.6666667f;
    }
    u32 to = pTo->i;
    f32 rate = y / 0.33333334f;
    u32 from = pFrom->i;
    f32 fromR = (f32)(from >> 24);
    f32 fromG = (f32)((from >> 16) & 0xFF);
    f32 fromB = (f32)((from >> 8) & 0xFF);
    f32 fadeIn = pColor->fade.in;
    u32 alpha;
    if (t >= fadeIn)
    {
        if (pColor->random == 0.0f)
        {
            f32 a = pColor->alpha * 255.0f;
            f32 fadeOut = pColor->fade.out;
            alpha = (u32)a;
            if (t > fadeOut)
            {
                alpha = (u32)(a * ((1.0f - t) / (1.0f - fadeOut)));
            }
        }
        else
        {
            u32 randSeed = index * 4130 + seed + 4130;
            f32 rnd = pColor->random * (1.0f - gfdEPLRandFloat(&randSeed));
            f32 fadeOut = pColor->fade.out;
            f32 t2 = rnd * ((fadeOut - pColor->fade.in) * life) + time;
            if (t2 >= life)
            {
                alpha = 0;
            }
            else
            {
                t2 = t2 / life;
                if (t2 <= fadeOut)
                {
                    alpha = (u32)(pColor->alpha * 255.0f);
                }
                else
                {
                    f32 end = fadeOut + (1.0f - fadeOut) * (rnd * -0.65f + 1.0f);
                    if (end <= t2)
                    {
                        alpha = 0;
                    }
                    else
                    {
                        alpha = (u32)(((end - t2) / (end - fadeOut)) * (pColor->alpha * 255.0f));
                    }
                }
            }
        }
    }
    else
    {
        alpha = (u32)((t / fadeIn) * (pColor->alpha * 255.0f));
    }
    u32 g = (u32)(rate * ((f32)((to >> 8) & 0xFF) - fromB) + fromB);
    u32 b = (u32)(rate * ((f32)((to >> 16) & 0xFF) - fromG) + fromG);
    u32 r = (u32)(rate * ((f32)(to >> 24) - fromR) + fromR);
    return (b << 16) | (r << 24) | (g << 8) | alpha;
}
#else
INCLUDE_ASM(gfdThJobEPLCurveSampleRandom);
#endif

#ifdef NON_MATCHING
// 90/90 words differ
void gfdThJobMatrixMultiply(gfdThJobMatrixIn *pOut, gfdThJobMatrixIn *pLeft, gfdThJobMatrixOut *pRight)
{
    pOut->m00 = ((pLeft->m00 * pRight->m00 + pLeft->m10 * pRight->m01) + pLeft->m20 * pRight->m02) + pLeft->m30 * pRight->m03;
    pOut->m01 = ((pLeft->m01 * pRight->m00 + pLeft->m11 * pRight->m01) + pLeft->m21 * pRight->m02) + pLeft->m31 * pRight->m03;
    pOut->m10 = ((pLeft->m00 * pRight->m10 + pLeft->m10 * pRight->m11) + pLeft->m20 * pRight->m12) + pLeft->m30 * pRight->m13;
    pOut->m11 = ((pLeft->m01 * pRight->m10 + pLeft->m11 * pRight->m11) + pLeft->m21 * pRight->m12) + pLeft->m31 * pRight->m13;
    pOut->m12 = ((pLeft->m02 * pRight->m10 + pLeft->m12 * pRight->m11) + pLeft->m22 * pRight->m12) + pLeft->m32 * pRight->m13;
    pOut->m13 = ((pLeft->m03 * pRight->m10 + pLeft->m13 * pRight->m11) + pLeft->m23 * pRight->m12) + pLeft->m33 * pRight->m13;
    pOut->m20 = ((pLeft->m00 * pRight->m20 + pLeft->m10 * pRight->m21) + pLeft->m20 * pRight->m22) + pLeft->m30 * pRight->m23;
    pOut->m21 = ((pLeft->m01 * pRight->m20 + pLeft->m11 * pRight->m21) + pLeft->m21 * pRight->m22) + pLeft->m31 * pRight->m23;
    pOut->m22 = ((pLeft->m02 * pRight->m20 + pLeft->m12 * pRight->m21) + pLeft->m22 * pRight->m22) + pLeft->m32 * pRight->m23;
    pOut->m23 = ((pLeft->m03 * pRight->m20 + pLeft->m13 * pRight->m21) + pLeft->m23 * pRight->m22) + pLeft->m33 * pRight->m23;
    pOut->m02 = ((pLeft->m02 * pRight->m00 + pLeft->m12 * pRight->m01) + pLeft->m22 * pRight->m02) + pLeft->m32 * pRight->m03;
    pOut->m03 = ((pLeft->m03 * pRight->m00 + pLeft->m13 * pRight->m01) + pLeft->m23 * pRight->m02) + pLeft->m33 * pRight->m03;
    pOut->m30 = ((pLeft->m00 * pRight->m30 + pLeft->m10 * pRight->m31) + pLeft->m20 * pRight->m32) + pLeft->m30 * pRight->m33;
    pOut->m31 = ((pLeft->m01 * pRight->m30 + pLeft->m11 * pRight->m31) + pLeft->m21 * pRight->m32) + pLeft->m31 * pRight->m33;
    pOut->m32 = ((pLeft->m02 * pRight->m30 + pLeft->m12 * pRight->m31) + pLeft->m22 * pRight->m32) + pLeft->m32 * pRight->m33;
    pOut->m33 = ((pLeft->m03 * pRight->m30 + pLeft->m13 * pRight->m31) + pLeft->m23 * pRight->m32) + pLeft->m33 * pRight->m33;
}

#else
INCLUDE_ASM(gfdThJobMatrixMultiply);
#endif

void gfdThJobEPLParticleUpdateSetup(gfdEPLParticleUpdateSetup *pSetup, gfdEPLParticle *pParticle)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pParticle->material);

    if (assetType == 1)
    {
        pSetup->pParams = (s64)gfdThJobEPLPolygonThunderGeometryUpdate;
    }
    else if (assetType != 6)
    {
        if (assetType == 4)
        {
            pSetup->pParams = (s64)gfdThJobEPLPolygonCircleGeometryUpdate;
        }
    }
    else
    {
        pSetup->pParams = (s64)gfdThJobEPLPolygonFlashGeometryUpdate;
    }
    pSetup->pParticle = (s64)pParticle;
    gfdGlobal *pGlobal = &gfdGlb;
    pSetup->resOffsetA = pGlobal->gfdRenderEffectFlags;
    pSetup->resOffsetB = pGlobal->gfdJobDefaultId;
}


INCLUDE_ASM(gfdThJobEPLPolygonThunderGeometryUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonCircleGeometryUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonFlashGeometryUpdate);
s64 gfdEPLParticleCreateNull()
{
    return 0;
}

void gfdEPLParticleReleaseNull(void *pJobData)
{
}

#ifdef NON_MATCHING
// 96/160 words differ
s32 gfdThJobEPLCurveSample(gfdCurve4 *pCurve, s32 seed, s32 index, f32 time, f32 life)
{
    gfdEPLBehaviorColorParams *pColor = (gfdEPLBehaviorColorParams *)pCurve;
    f32 t = time / life;
    f32 y = gfdCurve4GetYForXPointTable(pCurve, t);
    gfdCurveTarget *pFrom;
    gfdCurveTarget *pTo;
    if (y < 0.33333334f)
    {
        pFrom = &pCurve->target[0];
        pTo = &pCurve->target[1];
    }
    else if (y < 0.6666667f)
    {
        pFrom = &pCurve->target[1];
        pTo = &pCurve->target[2];
        y += -0.33333334f;
    }
    else
    {
        pFrom = &pCurve->target[2];
        pTo = &pCurve->target[3];
        y += -0.6666667f;
    }
    u32 to = pTo->i;
    f32 rate = y / 0.33333334f;
    u32 from = pFrom->i;
    f32 fromR = (f32)(from >> 24);
    f32 fromG = (f32)((from >> 16) & 0xFF);
    f32 fromB = (f32)((from >> 8) & 0xFF);
    f32 fadeIn = pColor->fade.in;
    u32 alpha;
    if (t >= fadeIn)
    {
        if (pColor->random == 0.0f)
        {
            f32 a = pColor->alpha * 255.0f;
            f32 fadeOut = pColor->fade.out;
            alpha = (u32)a;
            if (t > fadeOut)
            {
                alpha = (u32)(a * ((1.0f - t) / (1.0f - fadeOut)));
            }
        }
        else
        {
            u32 randSeed = index * 4130 + seed + 4130;
            f32 rnd = pColor->random * (1.0f - gfdEPLRandFloat(&randSeed));
            f32 fadeOut = pColor->fade.out;
            f32 t2 = rnd * ((fadeOut - pColor->fade.in) * life) + time;
            if (t2 >= life)
            {
                alpha = 0;
            }
            else
            {
                t2 = t2 / life;
                if (t2 <= fadeOut)
                {
                    alpha = (u32)(pColor->alpha * 255.0f);
                }
                else
                {
                    f32 end = fadeOut + (1.0f - fadeOut) * (rnd * -0.65f + 1.0f);
                    if (end <= t2)
                    {
                        alpha = 0;
                    }
                    else
                    {
                        alpha = (u32)(((end - t2) / (end - fadeOut)) * (pColor->alpha * 255.0f));
                    }
                }
            }
        }
    }
    else
    {
        alpha = (u32)((t / fadeIn) * (pColor->alpha * 255.0f));
    }
    u32 g = (u32)(rate * ((f32)((to >> 8) & 0xFF) - fromB) + fromB);
    u32 b = (u32)(rate * ((f32)((to >> 16) & 0xFF) - fromG) + fromG);
    u32 r = (u32)(rate * ((f32)(to >> 24) - fromR) + fromR);
    return (b << 16) | (r << 24) | (g << 8) | alpha;
}
#else
INCLUDE_ASM(gfdThJobEPLCurveSample);
#endif

#ifdef NON_MATCHING
// 90/90 words differ
void gfdThJobMatrixMultiplyEPL(gfdEplMatrixIn *pOut, gfdEplMatrixIn *pLeft, gfdEplMatrixOut *pRight)
{
    pOut->m00 = ((pLeft->m00 * pRight->m00 + pLeft->m10 * pRight->m01) + pLeft->m20 * pRight->m02) + pLeft->m30 * pRight->m03;
    pOut->m01 = ((pLeft->m01 * pRight->m00 + pLeft->m11 * pRight->m01) + pLeft->m21 * pRight->m02) + pLeft->m31 * pRight->m03;
    pOut->m10 = ((pLeft->m00 * pRight->m10 + pLeft->m10 * pRight->m11) + pLeft->m20 * pRight->m12) + pLeft->m30 * pRight->m13;
    pOut->m11 = ((pLeft->m01 * pRight->m10 + pLeft->m11 * pRight->m11) + pLeft->m21 * pRight->m12) + pLeft->m31 * pRight->m13;
    pOut->m12 = ((pLeft->m02 * pRight->m10 + pLeft->m12 * pRight->m11) + pLeft->m22 * pRight->m12) + pLeft->m32 * pRight->m13;
    pOut->m13 = ((pLeft->m03 * pRight->m10 + pLeft->m13 * pRight->m11) + pLeft->m23 * pRight->m12) + pLeft->m33 * pRight->m13;
    pOut->m20 = ((pLeft->m00 * pRight->m20 + pLeft->m10 * pRight->m21) + pLeft->m20 * pRight->m22) + pLeft->m30 * pRight->m23;
    pOut->m21 = ((pLeft->m01 * pRight->m20 + pLeft->m11 * pRight->m21) + pLeft->m21 * pRight->m22) + pLeft->m31 * pRight->m23;
    pOut->m22 = ((pLeft->m02 * pRight->m20 + pLeft->m12 * pRight->m21) + pLeft->m22 * pRight->m22) + pLeft->m32 * pRight->m23;
    pOut->m23 = ((pLeft->m03 * pRight->m20 + pLeft->m13 * pRight->m21) + pLeft->m23 * pRight->m22) + pLeft->m33 * pRight->m23;
    pOut->m02 = ((pLeft->m02 * pRight->m00 + pLeft->m12 * pRight->m01) + pLeft->m22 * pRight->m02) + pLeft->m32 * pRight->m03;
    pOut->m03 = ((pLeft->m03 * pRight->m00 + pLeft->m13 * pRight->m01) + pLeft->m23 * pRight->m02) + pLeft->m33 * pRight->m03;
    pOut->m30 = ((pLeft->m00 * pRight->m30 + pLeft->m10 * pRight->m31) + pLeft->m20 * pRight->m32) + pLeft->m30 * pRight->m33;
    pOut->m31 = ((pLeft->m01 * pRight->m30 + pLeft->m11 * pRight->m31) + pLeft->m21 * pRight->m32) + pLeft->m31 * pRight->m33;
    pOut->m32 = ((pLeft->m02 * pRight->m30 + pLeft->m12 * pRight->m31) + pLeft->m22 * pRight->m32) + pLeft->m32 * pRight->m33;
    pOut->m33 = ((pLeft->m03 * pRight->m30 + pLeft->m13 * pRight->m31) + pLeft->m23 * pRight->m32) + pLeft->m33 * pRight->m33;
}

#else
INCLUDE_ASM(gfdThJobMatrixMultiplyEPL);
#endif

void gfdThJobEPLPolygonBoardBehaviorUpdateSetup(gfdJob *pJob, gfdEPLPolygonBoard *pPolyBoard, f32 deltaTime)
{
    void **pTable = (void **)list;

    pJob->func = pTable[4 * (u64)(u32)pPolyBoard->type];
    pJob->work.userData[0] = (s64)pPolyBoard;
    pJob->work.userData[1] = *(s32 *)&deltaTime;
}

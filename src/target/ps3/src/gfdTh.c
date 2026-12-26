#include "include_asm.h"
#include "target/ps3/src/gfdTh.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonBoard.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParticle.h"

INCLUDE_ASM(gfdThJobEPLBehaviorUpdateSetup);
INCLUDE_ASM(gfdThJobEPLBehaviorUpdate);
s64 gfdThJobEPLBehaviorCreateJobData()
{
    return 0;
}

void gfdThJobEPLBehaviorReleaseJobData(void)
{
}

#ifdef NON_MATCHING
// 7/32 words differ
void gfdThJobEPLDirectionalParticleUpdateSetup(gfdEPLParticleUpdateSetup *a0, gfdEPLParticle *pParticle)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pParticle->material);
    gfdGlobal *pGlobal;

    if (assetType == 1)
    {
        a0->pParams = (s64)gfdThJobEPLPolygonWindGeometryUpdate;
    }
    else if (assetType == 6)
    {
        a0->pParams = (s64)gfdThJobEPLPolygonGlitterGeometryUpdate;
    }
    else if (assetType == 4)
    {
        a0->pParams = (s64)gfdThJobEPLPolygonTrackGeometryUpdate_0;
    }
    a0->pParticle = (s64)pParticle;
    pGlobal = appResrcSysBase;
    a0->resOffsetA = pGlobal->gfdRenderEffectFlags;
    a0->resOffsetB = pGlobal->gfdJobDefaultId;
}

#else
void gfdThJobEPLDirectionalParticleUpdateSetup(gfdEPLParticleUpdateSetup *a0, gfdEPLParticle *pParticle)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pParticle->material);

    if (assetType == 1)
    {
        a0->pParams = (s64)gfdThJobEPLPolygonWindGeometryUpdate;
    }
    else if (assetType != 6)
    {
        if (assetType == 4)
        {
            a0->pParams = (s64)gfdThJobEPLPolygonTrackGeometryUpdate_0;
        }
    }
    else
    {
        a0->pParams = (s64)gfdThJobEPLPolygonGlitterGeometryUpdate;
    }
    a0->pParticle = (s64)pParticle;
    gfdGlobal *pGlobal = appResrcSysBase;
    a0->resOffsetA = pGlobal->gfdRenderEffectFlags;
    a0->resOffsetB = pGlobal->gfdJobDefaultId;
}

#endif

INCLUDE_ASM(gfdThJobEPLPolygonWindGeometryUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonTrackGeometryUpdate_0);
INCLUDE_ASM(gfdThJobEPLPolygonGlitterGeometryUpdate);
s64 gfdThJobEPLDirectionalParticleCreateJobData()
{
    return 0;
}

void gfdThJobEPLDirectionalParticleReleaseJobData(void)
{
}

INCLUDE_ASM(gfdThJobEPLCurveSampleRandom);
#ifdef NON_MATCHING
// 90/90 words differ
void gfdThJobMatrixMultiply(gfdThJobMatrixIn *a0, gfdThJobMatrixIn *a1, gfdThJobMatrixOut *a2)
{
    a0->m00 = ((a1->m00 * a2->m00 + a1->m10 * a2->m01) + a1->m20 * a2->m02) + a1->m30 * a2->m03;
    a0->m01 = ((a1->m01 * a2->m00 + a1->m11 * a2->m01) + a1->m21 * a2->m02) + a1->m31 * a2->m03;
    a0->m10 = ((a1->m00 * a2->m10 + a1->m10 * a2->m11) + a1->m20 * a2->m12) + a1->m30 * a2->m13;
    a0->m11 = ((a1->m01 * a2->m10 + a1->m11 * a2->m11) + a1->m21 * a2->m12) + a1->m31 * a2->m13;
    a0->m12 = ((a1->m02 * a2->m10 + a1->m12 * a2->m11) + a1->m22 * a2->m12) + a1->m32 * a2->m13;
    a0->m13 = ((a1->m03 * a2->m10 + a1->m13 * a2->m11) + a1->m23 * a2->m12) + a1->m33 * a2->m13;
    a0->m20 = ((a1->m00 * a2->m20 + a1->m10 * a2->m21) + a1->m20 * a2->m22) + a1->m30 * a2->m23;
    a0->m21 = ((a1->m01 * a2->m20 + a1->m11 * a2->m21) + a1->m21 * a2->m22) + a1->m31 * a2->m23;
    a0->m22 = ((a1->m02 * a2->m20 + a1->m12 * a2->m21) + a1->m22 * a2->m22) + a1->m32 * a2->m23;
    a0->m23 = ((a1->m03 * a2->m20 + a1->m13 * a2->m21) + a1->m23 * a2->m22) + a1->m33 * a2->m23;
    a0->m02 = ((a1->m02 * a2->m00 + a1->m12 * a2->m01) + a1->m22 * a2->m02) + a1->m32 * a2->m03;
    a0->m03 = ((a1->m03 * a2->m00 + a1->m13 * a2->m01) + a1->m23 * a2->m02) + a1->m33 * a2->m03;
    a0->m30 = ((a1->m00 * a2->m30 + a1->m10 * a2->m31) + a1->m20 * a2->m32) + a1->m30 * a2->m33;
    a0->m31 = ((a1->m01 * a2->m30 + a1->m11 * a2->m31) + a1->m21 * a2->m32) + a1->m31 * a2->m33;
    a0->m32 = ((a1->m02 * a2->m30 + a1->m12 * a2->m31) + a1->m22 * a2->m32) + a1->m32 * a2->m33;
    a0->m33 = ((a1->m03 * a2->m30 + a1->m13 * a2->m31) + a1->m23 * a2->m32) + a1->m33 * a2->m33;
}

#else
INCLUDE_ASM(gfdThJobMatrixMultiply);
#endif

#ifdef NON_MATCHING
// 6/32 words differ
void gfdThJobEPLParticleUpdateSetup(gfdEPLParticleUpdateSetup *a0, gfdEPLParticle *pParticle)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pParticle->material);
    gfdGlobal *pGlobal;

    if (assetType == 1)
    {
        a0->pParams = (s64)gfdThJobEPLPolygonThunderGeometryUpdate;
    }
    else if (assetType == 6)
    {
        a0->pParams = (s64)gfdThJobEPLPolygonFlashGeometryUpdate;
    }
    else if (assetType == 4)
    {
        a0->pParams = (s64)gfdThJobEPLPolygonCircleGeometryUpdate;
    }
    a0->pParticle = (s64)pParticle;
    pGlobal = appResrcSysBase;
    a0->resOffsetA = pGlobal->gfdRenderEffectFlags;
    a0->resOffsetB = pGlobal->gfdJobDefaultId;
}

#else
void gfdThJobEPLParticleUpdateSetup(gfdEPLParticleUpdateSetup *a0, gfdEPLParticle *pParticle)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pParticle->material);

    if (assetType == 1)
    {
        a0->pParams = (s64)gfdThJobEPLPolygonThunderGeometryUpdate;
    }
    else if (assetType != 6)
    {
        if (assetType == 4)
        {
            a0->pParams = (s64)gfdThJobEPLPolygonCircleGeometryUpdate;
        }
    }
    else
    {
        a0->pParams = (s64)gfdThJobEPLPolygonFlashGeometryUpdate;
    }
    a0->pParticle = (s64)pParticle;
    gfdGlobal *pGlobal = appResrcSysBase;
    a0->resOffsetA = pGlobal->gfdRenderEffectFlags;
    a0->resOffsetB = pGlobal->gfdJobDefaultId;
}

#endif

INCLUDE_ASM(gfdThJobEPLPolygonThunderGeometryUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonCircleGeometryUpdate);
INCLUDE_ASM(gfdThJobEPLPolygonFlashGeometryUpdate);
s64 gfdEPLParticleCreateNull()
{
    return 0;
}

void gfdEPLParticleReleaseNull(void)
{
}

INCLUDE_ASM(gfdThJobEPLCurveSample);
#ifdef NON_MATCHING
// 90/90 words differ
void gfdThJobMatrixMultiplyEPL(gfdEplMatrixIn *a0, gfdEplMatrixIn *a1, gfdEplMatrixOut *a2)
{
    a0->m00 = ((a1->m00 * a2->m00 + a1->m10 * a2->m01) + a1->m20 * a2->m02) + a1->m30 * a2->m03;
    a0->m01 = ((a1->m01 * a2->m00 + a1->m11 * a2->m01) + a1->m21 * a2->m02) + a1->m31 * a2->m03;
    a0->m10 = ((a1->m00 * a2->m10 + a1->m10 * a2->m11) + a1->m20 * a2->m12) + a1->m30 * a2->m13;
    a0->m11 = ((a1->m01 * a2->m10 + a1->m11 * a2->m11) + a1->m21 * a2->m12) + a1->m31 * a2->m13;
    a0->m12 = ((a1->m02 * a2->m10 + a1->m12 * a2->m11) + a1->m22 * a2->m12) + a1->m32 * a2->m13;
    a0->m13 = ((a1->m03 * a2->m10 + a1->m13 * a2->m11) + a1->m23 * a2->m12) + a1->m33 * a2->m13;
    a0->m20 = ((a1->m00 * a2->m20 + a1->m10 * a2->m21) + a1->m20 * a2->m22) + a1->m30 * a2->m23;
    a0->m21 = ((a1->m01 * a2->m20 + a1->m11 * a2->m21) + a1->m21 * a2->m22) + a1->m31 * a2->m23;
    a0->m22 = ((a1->m02 * a2->m20 + a1->m12 * a2->m21) + a1->m22 * a2->m22) + a1->m32 * a2->m23;
    a0->m23 = ((a1->m03 * a2->m20 + a1->m13 * a2->m21) + a1->m23 * a2->m22) + a1->m33 * a2->m23;
    a0->m02 = ((a1->m02 * a2->m00 + a1->m12 * a2->m01) + a1->m22 * a2->m02) + a1->m32 * a2->m03;
    a0->m03 = ((a1->m03 * a2->m00 + a1->m13 * a2->m01) + a1->m23 * a2->m02) + a1->m33 * a2->m03;
    a0->m30 = ((a1->m00 * a2->m30 + a1->m10 * a2->m31) + a1->m20 * a2->m32) + a1->m30 * a2->m33;
    a0->m31 = ((a1->m01 * a2->m30 + a1->m11 * a2->m31) + a1->m21 * a2->m32) + a1->m31 * a2->m33;
    a0->m32 = ((a1->m02 * a2->m30 + a1->m12 * a2->m31) + a1->m22 * a2->m32) + a1->m32 * a2->m33;
    a0->m33 = ((a1->m03 * a2->m30 + a1->m13 * a2->m31) + a1->m23 * a2->m32) + a1->m33 * a2->m33;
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

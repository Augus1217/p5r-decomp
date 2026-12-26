#include "include_asm.h"
#include "target/ps3/src/gfdTh.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonBoard.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParticle.h"

void gfdThJobEPLBehaviorUpdateSetup(void **pJob, gfdEPLBehavior *pBehavior, f32 time)
{
    gfdJob *pTask = (gfdJob *)pJob;

    pTask->func = (void *)gfdThJobEPLBehaviorUpdate;
    pTask->work.userData[0] = (s64)pBehavior;
    pTask->work.userData[1] = __builtin_bit_cast(s32, time);
}

void gfdThJobEPLBehaviorUpdate(void **pJob)
{
    gfdJobWork *pWork = (gfdJobWork *)pJob;
    gfdEPLBehavior *pBehavior = ((gfdEPLBehavior **)pWork->userData)[0];

    gfdEPLBehaviorGetTypeValue(pBehavior, __builtin_bit_cast(f32, (s32)pWork->userData[1]));
    pBehavior->dirty &= ~1;
}

s64 gfdThJobEPLBehaviorCreateJobData()
{
    return 0;
}

void gfdThJobEPLBehaviorReleaseJobData(void)
{
}

#ifdef NON_MATCHING
// 7/32 words differ
void gfdThJobEPLDirectionalParticleUpdateSetup(gfdEPLParticleUpdateSetup *pSetup, gfdEPLParticle *pParticle)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pParticle->material);
    gfdGlobal *pGlobal;

    if (assetType == 1)
    {
        pSetup->pParams = (s64)gfdThJobEPLPolygonWindGeometryUpdate;
    }
    else if (assetType == 6)
    {
        pSetup->pParams = (s64)gfdThJobEPLPolygonGlitterGeometryUpdate;
    }
    else if (assetType == 4)
    {
        pSetup->pParams = (s64)gfdThJobEPLPolygonTrackGeometryUpdate_0;
    }
    pSetup->pParticle = (s64)pParticle;
    pGlobal = appResrcSysBase;
    pSetup->resOffsetA = pGlobal->gfdRenderEffectFlags;
    pSetup->resOffsetB = pGlobal->gfdJobDefaultId;
}

#else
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
    gfdGlobal *pGlobal = appResrcSysBase;
    pSetup->resOffsetA = pGlobal->gfdRenderEffectFlags;
    pSetup->resOffsetB = pGlobal->gfdJobDefaultId;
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

#ifdef NON_MATCHING
// 6/32 words differ
void gfdThJobEPLParticleUpdateSetup(gfdEPLParticleUpdateSetup *pSetup, gfdEPLParticle *pParticle)
{
    s32 assetType = gfdEPLMaterialGetAssetType((u32 **)pParticle->material);
    gfdGlobal *pGlobal;

    if (assetType == 1)
    {
        pSetup->pParams = (s64)gfdThJobEPLPolygonThunderGeometryUpdate;
    }
    else if (assetType == 6)
    {
        pSetup->pParams = (s64)gfdThJobEPLPolygonFlashGeometryUpdate;
    }
    else if (assetType == 4)
    {
        pSetup->pParams = (s64)gfdThJobEPLPolygonCircleGeometryUpdate;
    }
    pSetup->pParticle = (s64)pParticle;
    pGlobal = appResrcSysBase;
    pSetup->resOffsetA = pGlobal->gfdRenderEffectFlags;
    pSetup->resOffsetB = pGlobal->gfdJobDefaultId;
}

#else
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
    gfdGlobal *pGlobal = appResrcSysBase;
    pSetup->resOffsetA = pGlobal->gfdRenderEffectFlags;
    pSetup->resOffsetB = pGlobal->gfdJobDefaultId;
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

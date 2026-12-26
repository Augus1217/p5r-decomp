#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonGlitter.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/core/src/graphics/effect/epl/gfdEPLRandom.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonFlash.h"

INCLUDE_ASM(gfdEPLPolygonGlitterCreate);
INCLUDE_ASM(gfdEPLPolygonGlitterAlloc);
INCLUDE_ASM(gfdEPLPolygonGlitterRelease);
#ifdef NON_MATCHING
// 10/24 words differ
gfdEPLPolygonGlitter *gfdEPLPolygonGlitterClone(gfdEPLPolygonGlitter *pSrc)
{
    gfdEPLPolygonGlitter *pClone = gfdEPLPolygonGlitterAlloc(pSrc->type, ((gfdEPLParameter *)pSrc->params)->data);
    gfdEPLParameter *pParams = (gfdEPLParameter *)pSrc->params;

    pClone->params = (gfdEPLPolygonGlitter_tag_A0_t *)pParams;
    gfdAtomicIncrement(&pParams->ref.count);
    if (pSrc->material) {
        pClone->material = (gfdEPLPolygonGlitter_tag_70_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material, 0, NULL, 0);
    }
    return pClone;
}

#else
#ifdef NON_MATCHING
// 10/24 words differ
gfdEPLPolygonGlitter *gfdEPLPolygonGlitterClone(gfdEPLPolygonGlitter *pSrc)
{
    gfdEPLPolygonGlitter *pClone = gfdEPLPolygonGlitterAlloc(pSrc->type, ((gfdEPLParameter *)pSrc->params)->data);
    gfdEPLParameter *pParams = (gfdEPLParameter *)pSrc->params;

    pClone->params = (gfdEPLPolygonGlitter_tag_A0_t *)pParams;
    gfdAtomicIncrement(&pParams->ref.count);
    if (pSrc->material) {
        pClone->material = (gfdEPLPolygonGlitter_tag_70_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material, 0, NULL, 0);
    }
    return pClone;
}

#else
#ifdef NON_MATCHING
// 10/24 words differ
gfdEPLPolygonGlitter *gfdEPLPolygonGlitterClone(gfdEPLPolygonGlitter *pSrc)
{
    gfdEPLPolygonGlitter *pClone = gfdEPLPolygonGlitterAlloc(pSrc->type, ((gfdEPLParameter *)pSrc->params)->data);
    gfdEPLParameter *pParams = (gfdEPLParameter *)pSrc->params;

    pClone->params = (gfdEPLPolygonGlitter_tag_A0_t *)pParams;
    gfdAtomicIncrement(&pParams->ref.count);
    if (pSrc->material)
    {
        pClone->material = (gfdEPLPolygonGlitter_tag_70_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material, 0, NULL, 0);
    }
    return pClone;
}
#else
INCLUDE_ASM(gfdEPLPolygonGlitterClone);
#endif

#endif

#endif

void gfdEPLPolygonGlitterUpdate(gfdEPLPolygonGlitter *pPolyGlitter, f32 deltaTime)
{
    u64 job[8];
    gfdEPLBoardParam *pBoard = (gfdEPLBoardParam *)((gfdEPLParameter *)pPolyGlitter->params)->data;
    f32 step = pBoard->rotRand * deltaTime;

    pPolyGlitter->time = pPolyGlitter->time + deltaTime;
    pPolyGlitter->dirty = (pPolyGlitter->dirty & 0x7FFFFFFE) | 1;
    gfdThJobEPLPolygonGlitterBehaviorUpdateSetup((gfdEPLPolygonJob *)job, (gfdEPLPolygon *)pPolyGlitter, step);
    gfdDeviceJobSubmit(1, job);
}

INCLUDE_ASM(gfdEPLPolygonGlitterRender);
INCLUDE_ASM(gfdEPLPolygonGlitterSetTransform);
INCLUDE_ASM(gfdEPLPolygonGlitterSetScale);
void gfdEPLPolygonGlitterSetColor(gfdEPLPolygonGlitter * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLPolygonFlashReset);
u32 gfdEPLPolygonGlitterGetTypeMax()
{
    return 5;
}

INCLUDE_ASM(gfdEPLPolygonGlitterGetName);
void gfdEPLPolygonGlitterSetAsset(gfdEPLPolygonGlitter *pPolyGlitter, gfdAsset *pAsset, u32 slot)
{
    if (pPolyGlitter->material)
    {
        gfdEPLMaterialRelease(pPolyGlitter->material);
        pPolyGlitter->material = NULL;
    }
    if (pAsset)
    {
        pPolyGlitter->material = gfdEPLMaterialCreate(pAsset);
    }
}

INCLUDE_ASM(gfdEPLPolygonGlitterGetAsset);
INCLUDE_ASM(gfdEPLPolygonGlitterStreamRead);
INCLUDE_ASM(gfdEPLPolygonGlitterStreamWrite);
void gfdEPLPolygonGlitterSetParameter(gfdEPLPolygonGlitter *pPolyGlitter, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pPolyGlitter->params);

    gfdEPLParameterRelease(pPolyGlitter->params);
    pPolyGlitter->params = gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPolygonGlitterGetParameter);
INCLUDE_ASM(gfdEPLPolygonGlitterApplyKey);
void gfdEPLPolygonGlitterSetDirty(gfdEPLPolygonGlitter * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}

#ifdef NON_MATCHING
// 13/48 words differ
u32 gfdEPLMeshInit(gfdEPLMeshEmitter *pEmitter, f32 *pParams, u32 index, f32 time)
{
    f32 life = pParams[9];
    u32 *pSeed = (u32 *)&pEmitter->randSeed;
    f32 *pRec = (f32 *)(pEmitter->pRecords + (u64)index * 32);
    u32 result;

    pRec[1] = life + gfdEPLRandFloat(pSeed) * pParams[10];
    life = pParams[11];
    pRec[2] = life + gfdEPLRandFloat(pSeed) * pParams[12];
    life = pParams[13];
    pRec[3] = life + gfdEPLRandFloat(pSeed) * pParams[14];
    life = pParams[25];
    pRec[4] = life + gfdEPLRandFloat(pSeed) * pParams[26];
    result = gfdEPLRandStep(pSeed);
    ((u32 *)pRec)[5] = result;
    pRec[0] = time;
    return result;
}

#else
INCLUDE_ASM(gfdEPLMeshInit);
#endif

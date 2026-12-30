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
gfdEPLPolygonGlitter *gfdEPLPolygonGlitterClone(gfdEPLPolygonGlitter *pSrc)
{
    gfdEPLPolygonGlitter *pClone = gfdEPLPolygonGlitterAlloc(pSrc->type, pSrc->params->data);
    gfdEPLParameter *pParams = pSrc->params;

    pClone->params = pParams;
    gfdAtomicIncrement(&pParams->ref.count);
    if (pSrc->material) {
        pClone->material = (gfdEPLPolygonGlitter_tag_70_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material);
    }
    return pClone;
}


void gfdEPLPolygonGlitterUpdate(gfdEPLPolygonGlitter *pPolyGlitter, f32 deltaTime)
{
    u64 job[8];
    gfdEPLBoardParam *pBoard = (gfdEPLBoardParam *)pPolyGlitter->params->data;
    f32 step = pBoard->rotRand * deltaTime;

    pPolyGlitter->time = pPolyGlitter->time + deltaTime;
    pPolyGlitter->dirty = (pPolyGlitter->dirty & 0x7FFFFFFE) | 1;
    gfdThJobEPLPolygonGlitterBehaviorUpdateSetup((gfdEPLPolygonJob *)job, (gfdEPLPolygon *)pPolyGlitter, step);
    gfdDeviceJobSubmit(1, job);
}

INCLUDE_ASM(gfdEPLPolygonGlitterRender);
INCLUDE_ASM(gfdEPLPolygonGlitterSetTransform);
void gfdEPLPolygonGlitterSetScale(gfdEPLPolygonGlitter *pPolyGlitter, _VmathVector3 *pScl)
{
    _VmathVector3 *pScale = &pPolyGlitter->scale;

    pScale->x = pScl->x;
    pScale->y = pScl->y;
    pScale->z = pScl->z;
}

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

gfdAsset *gfdEPLPolygonGlitterGetAsset(gfdEPLPolygonGlitter * pPostEffect, u32 slot)
{
    gfdAsset **pMaterial = (gfdAsset **)pPostEffect->material;

    if (pMaterial != NULL) {
        return *pMaterial;
    }
    return NULL;
}

INCLUDE_ASM(gfdEPLPolygonGlitterStreamRead);
INCLUDE_ASM(gfdEPLPolygonGlitterStreamWrite);
void gfdEPLPolygonGlitterSetParameter(gfdEPLPolygonGlitter *pPolyGlitter, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pPolyGlitter->params);

    gfdEPLParameterRelease(pPolyGlitter->params);
    pPolyGlitter->params = gfdEPLParameterCreate(pParams, size);
}

void *gfdEPLPolygonGlitterGetParameter(gfdEPLPolygonGlitter * pPolyThunder)
{
    return gfdEPLLoadPointer((void **)pPolyThunder->params);
}

void gfdEPLPolygonGlitterApplyKey(gfdEPLPolygonGlitter * s64, gfdKeyTrack * u32)
{
}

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
#ifdef NON_MATCHING
// 14/48 words differ
u32 gfdEPLMeshInit(gfdEPLMeshEmitter *pEmitter, f32 *pParams, u32 index, f32 time)
{
    u32 *pSeed = (u32 *)&pEmitter->randSeed;
    f32 *pRecord = (f32 *)pEmitter->pRecords + (u64)index * 8;
    u32 seed;

    pRecord[1] = pParams[9] + gfdEPLRandFloat(pSeed) * pParams[10];
    pRecord[2] = pParams[11] + gfdEPLRandFloat(pSeed) * pParams[12];
    pRecord[3] = pParams[13] + gfdEPLRandFloat(pSeed) * pParams[14];
    pRecord[4] = pParams[25] + gfdEPLRandFloat(pSeed) * pParams[26];
    seed = gfdEPLRandStep(pSeed);
    ((u32 *)pRecord)[5] = seed;
    pRecord[0] = time;
    return seed;
}

#else
#ifdef NON_MATCHING
// 12/48 words differ
u32 gfdEPLMeshInit(gfdEPLMeshEmitter *pEmitter, f32 *pParams, u32 index, f32 time)
{
    f32 base = pParams[9];
    u32 *pSeed = (u32 *)&pEmitter->randSeed;
    f32 *pRecords = (f32 *)pEmitter->pRecords;
    f32 *pRecord;
    u32 seed;

    pRecords += (u64)index * 8;
    pRecord = pRecords;
    pRecord[1] = base + gfdEPLRandFloat(pSeed) * pParams[10];
    base = pParams[11];
    pRecord[2] = base + gfdEPLRandFloat(pSeed) * pParams[12];
    base = pParams[13];
    pRecord[3] = base + gfdEPLRandFloat(pSeed) * pParams[14];
    base = pParams[25];
    pRecord[4] = base + gfdEPLRandFloat(pSeed) * pParams[26];
    seed = gfdEPLRandStep(pSeed);
    ((u32 *)pRecord)[5] = seed;
    pRecord[0] = time;
    return seed;
}

#else
#ifdef NON_MATCHING
// 40/52 words differ
u32 gfdEPLMeshInit(gfdEPLMeshEmitter *pEmitter, f32 *pParams, u32 index, f32 time)
{
    u32 *pSeed = (u32 *)&pEmitter->randSeed;
    f32 *pRecord = (f32 *)pEmitter->pRecords + index * 8;
    pRecord[1] = pParams[9] + gfdEPLRandFloat(pSeed) * pParams[10];
    pRecord[2] = pParams[11] + gfdEPLRandFloat(pSeed) * pParams[12];
    pRecord[3] = pParams[13] + gfdEPLRandFloat(pSeed) * pParams[14];
    pRecord[4] = pParams[25] + gfdEPLRandFloat(pSeed) * pParams[26];
    u32 result = gfdEPLRandStep(pSeed);
    ((u32 *)pRecord)[5] = result;
    pRecord[0] = time;
    return result;
}
#else
INCLUDE_ASM(gfdEPLMeshInit);
#endif

#endif

#endif

#endif

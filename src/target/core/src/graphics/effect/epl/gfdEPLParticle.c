#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParticle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/ps3/src/gfdTh.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

#ifdef NON_MATCHING
// 3/28 words differ
void gfdEPLParticleRelease(gfdEPLParticle *pParticle)
{
    if (pParticle->jobData != NULL) {
        gfdEPLParticleReleaseNull();
    }
    if (pParticle->command[0] != NULL) {
        gfdResourcesFree((gfdResBuffer *)pParticle->command[0]);
    }
    if (pParticle->command[1] != NULL) {
        gfdResourcesFree((gfdResBuffer *)pParticle->command[1]);
    }
    if (pParticle->vertexBuffer != NULL) {
        gfdDeviceRenderReleaseVertexBuffer((gfdDeviceRenderVertexBuffer *)pParticle->vertexBuffer);
    }
    gfdEPLMaterialRelease((gfdAsset **)pParticle->material);
    gfdEPLBehaviorRelease((gfdEPLBehavior *)pParticle->behavior);
    gfdEPLParameterRelease((gfdEPLParameter *)pParticle->params);
    gfdChipFree(pParticle);
}
#else
INCLUDE_ASM(gfdEPLParticleRelease);
#endif

INCLUDE_ASM(gfdEPLParticleClone);
INCLUDE_ASM(gfdEPLParticleCreateResource);
void gfdEPLParticleUpdate(gfdEPLParticle *pParticle, f32 deltaTime)
{
    gfdEPLBehaviorUpdate((gfdEPLBehavior *)pParticle->behavior, deltaTime, 1);
}

INCLUDE_ASM(gfdEPLParticleRender);
void gfdEPLParticleSetTransform(gfdEPLParticle * pPolyTrack, _VmathMatrix4 * pMat)
{
    gfdEPLBehaviorSetEmitterTransform((gfdEPLBehavior *)pPolyTrack->behavior, pMat);
}

void gfdEPLParticleSetScale(gfdEPLParticle *pParticle, _VmathVector3 *pScl)
{
    f32 scale = (pScl->x + pScl->y + pScl->z) / 3.0f;

    gfdEPLBehaviorSetWholeScale((gfdEPLBehavior *)pParticle->behavior, scale);
}

void gfdEPLParticleSetColor(gfdEPLParticle *pParticle, u32 color)
{
    pParticle->rgba = color;
}

void gfdEPLParticleReset(gfdEPLParticle *pParticle)
{
    gfdEPLBehaviorReset((gfdEPLBehavior *)pParticle->behavior);
}

#ifdef NON_MATCHING
// 4/8 words differ
u32 gfdEPLParticleGetTypeMax(void)
{
    return (u32)gfdEPLBehaviorGetTypeMax();
}
#else
INCLUDE_ASM(gfdEPLParticleGetTypeMax);
#endif

char *gfdEPLParticleGetName(u32 type)
{
    return gfdEPLBehaviorGetName(type);
}

void gfdEPLParticleSetAsset(gfdEPLParticle *pParticle, gfdAsset *pAsset, u32 slot)
{
    if (pParticle->material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)pParticle->material);
        pParticle->material = NULL;
    }
    if (pAsset != NULL) {
        pParticle->material = (gfdEPLParticle_tag_18_t *)gfdEPLMaterialCreate(pAsset);
        gfdEPLParticleCreateResource(pParticle);
    }
}

gfdAsset *gfdEPLParticleGetAsset(gfdEPLParticle * pPostEffect, u32 slot)
{
    gfdAsset **pMaterial = (gfdAsset **)pPostEffect->material;

    if (pMaterial != NULL) {
        return *pMaterial;
    }
    return NULL;
}

INCLUDE_ASM(gfdEPLParticleStreamRead);
INCLUDE_ASM(gfdEPLParticleStreamWrite);
void gfdEPLParticleSetParameter(gfdEPLParticle *pParticle, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pParticle->params);

    gfdEPLParameterRelease((gfdEPLParameter *)pParticle->params);
    pParticle->params = (gfdEPLParticle_tag_40_t *)gfdEPLParameterCreate(pParams, size);
}

void *gfdEPLParticleGetParameter(gfdEPLParticle * pPolyThunder)
{
    return gfdEPLLoadPointer((void **)pPolyThunder->params);
}

void gfdEPLParticleApplyKey(gfdEPLParticle * s64, gfdKeyTrack * u32)
{
}

void gfdEPLParticleSetDirty(gfdEPLParticle *pParticle)
{
    gfdEPLBehaviorSetDirty((gfdEPLBehavior *)pParticle->behavior);
}

INCLUDE_ASM(gfdEPLEmitterUpdateSpawn);
#ifdef NON_MATCHING
// 11/32 words differ
f32 gfdEmitterScaleParams(gfdEmitterScale *a0, f32 a1)
{
    gfdEmitterParam *pDst = a0->pDst;
    gfdEmitterParamBase *pSrc = a0->pSrc;

    pDst->posX = pSrc->posX * a1;
    pDst->posY = pSrc->posY * a1;
    pDst->posZ = pSrc->posZ * a1;
    pDst->velX = pSrc->velX * a1;
    pDst->velY = pSrc->velY * a1;
    pDst->velZ = pSrc->velZ * a1;
    pDst->accelX = pSrc->accelX * a1;
    pDst->accelY = pSrc->accelY * a1;
    pDst->accelZ = pSrc->accelZ * a1;
    return pDst->accelZ;
}
#else
INCLUDE_ASM(gfdEmitterScaleParams);
#endif

#ifdef NON_MATCHING
// 6/20 words differ
void gfdEPLBehaviorInitParticle(gfdEPLBehaviorState *pState, u32 index, f32 life)
{
    gfdEPLBehaviorState *pNext = pState + 1;
    f32 (*pSlots)[4] = (f32 (*)[4])pNext->pSlots;
    gfdEplMatrixIn *pMatrices = (gfdEplMatrixIn *)pNext->pMatrices;
    gfdEPLParticleParams *pParams = pNext->pParticleParams;

    gfdEPLParticleInit(&pMatrices[index], pParams, (u32 *)&pState->pParticleParams + 1, pParams->startSpeed);
    pSlots[index][3] = life;
}
#else
INCLUDE_ASM(gfdEPLBehaviorInitParticle);
#endif

INCLUDE_ASM(gfdEPLParticleInit);

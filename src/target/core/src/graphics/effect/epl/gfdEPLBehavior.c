#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/gfdTh.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParticle.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/gfdEmitter.h"

f32 gfdEPLBehaviorScaleState(gfdEmitterScale *pScale, f32 factor)
{
    gfdEmitterParam *pDst = pScale->pDst;
    gfdEmitterParamBase *pSrc = pScale->pSrc;

    pDst->posX = pSrc->posX * factor;
    pDst->posY = pSrc->posY * factor;
    pDst->posZ = pSrc->posZ * factor;
    pDst->velX = pSrc->velX * factor;
    pDst->accelY = pSrc->accelY * factor;
    pDst->accelZ = pSrc->accelZ * factor;
    return pDst->accelZ;
}


#ifdef NON_MATCHING
// 3/20 words differ
void gfdEmitterBatchRotSpawn(gfdEPLBehavior *pBehavior, u32 index, f32 life)
{
    gfdParticleRot *pParticles = (gfdParticleRot *)pBehavior->physics;
    gfdEmitterParamsRot *pParams = (gfdEmitterParamsRot *)pBehavior->params;
    f32 (*pSlots)[4] = (f32 (*)[4])pBehavior->posture;

    gfdParticleRotInit(&pParticles[index], pParams, (u32 *)&pBehavior->seed, pParams->timeScale);
    pSlots[index][3] = life;
}

#else
void gfdEmitterBatchRotSpawn(gfdEPLBehavior *pBehavior, u32 index, f32 life)
{
    gfdEmitterParamsRot *pParams = (gfdEmitterParamsRot *)pBehavior->params;
    gfdParticleRot *pParticle = &((gfdParticleRot *)pBehavior->physics)[index];
    f32 (*pSlots)[4] = (f32 (*)[4])pBehavior->posture;

    gfdParticleRotInit(pParticle, pParams, (u32 *)&pBehavior->seed, pParams->timeScale);
    pSlots[index][3] = life;
}

#endif

INCLUDE_ASM(gfdParticleRotInit);
void gfdEPLBehaviorReadRangeParams(gfdStream *pStream, gfdEPLBehaviorRangeParams *pParams)
{
    gfdEPLRangeStreamRead(pStream, &pParams->rangeA);
    gfdEPLRangeStreamRead(pStream, &pParams->rangeB);
    gfdEPLRangeStreamRead(pStream, &pParams->rangeC);
    pParams->baseValue = gfdStreamReadFloat(pStream);
    if (pStream->header.version >= 0x1104161u) {
        gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->rangeValue);
    } else {
        pParams->rangeValue = gfdStreamReadFloat(pStream);
        pParams->mode = 0;
    }
}

INCLUDE_ASM(gfdEPLBehaviorWriteRangeParams);
INCLUDE_ASM(gfdEPLBehaviorUpdateEmitter);
f32 gfdEPLBehaviorScaleStateWide(gfdEmitterScale *pScale, f32 factor)
{
    gfdEmitterParams *pDst = (gfdEmitterParams *)pScale->pDst;
    gfdEmitterParams *pSrc = (gfdEmitterParams *)pScale->pSrc;
    pDst->initSpeed = pSrc->initSpeed * factor;
    pDst->speedMin = pSrc->speedMin * factor;
    pDst->targetRand = pSrc->targetRand * factor;
    pDst->angleMin = pSrc->angleMin * factor;
    pDst->angleRand = pSrc->angleRand * factor;
    pDst->alphaMin = pSrc->alphaMin * factor;
    f32 result = pSrc->alphaRand * factor;
    pDst->alphaRand = result;
    return result;
}

INCLUDE_ASM(gfdEPLBehaviorSpawnParticleSlot);
INCLUDE_ASM(gfdEPLBehaviorSpawnParticle);
void gfdEPLBehaviorReadPairParams(gfdStream *pStream, gfdEPLBehaviorPairParams *pParams)
{
    gfdEPLRangeStreamRead(pStream, &pParams->rangeA);
    gfdEPLRangeStreamRead(pStream, &pParams->rangeB);
    pParams->baseValue = gfdStreamReadFloat(pStream);
    gfdEPLRangeStreamRead(pStream, &pParams->rangeC);
    pParams->spreadValue = gfdStreamReadFloat(pStream);
    if (pStream->header.version >= 0x1104161u) {
        gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->pRange);
        gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->randomValue);
    } else {
        pParams->pRange = 0;
        pParams->randomValue = gfdStreamReadFloat(pStream);
        pParams->flags = 0;
    }
}

INCLUDE_ASM(gfdEPLBehaviorWritePairParams);
INCLUDE_ASM(gfdEPLBehaviorUpdateSubEmitter);
f32 gfdEPLBehaviorScaleStateAlt(gfdEmitterScale *pScale, f32 factor)
{
    gfdEmitterParam *pDst = pScale->pDst;
    gfdEmitterParamBase *pSrc = pScale->pSrc;

    pDst->posX = pSrc->posX * factor;
    pDst->posY = pSrc->posY * factor;
    pDst->posZ = pSrc->posZ * factor;
    pDst->velX = pSrc->velX * factor;
    pDst->velY = pSrc->velY * factor;
    pDst->velZ = pSrc->velZ * factor;
    pDst->accelX = pSrc->accelX * factor;
    pDst->accelY = pSrc->accelY * factor;
    pDst->accelZ = pSrc->accelZ * factor;
    return pDst->accelZ;
}


#ifdef NON_MATCHING
// 3/20 words differ
void gfdEPLBehaviorSpawnSubParticleSlot(gfdEPLBehavior *pBehavior, u32 index, f32 life)
{
    f32 (*pSlots)[4] = (f32 (*)[4])pBehavior->posture;
    gfdEPLBehaviorSubSpawner *pSpawner = (gfdEPLBehaviorSubSpawner *)pBehavior->params;
    gfdEPLBehaviorSubParticle *pParticle = &((gfdEPLBehaviorSubParticle *)pBehavior->physics)[index];

    gfdEPLBehaviorSpawnSubParticle(pParticle, pSpawner, (u32 *)&pBehavior->seed, pSpawner->spawnRadius);
    pSlots[index][3] = life;
}

#else
void gfdEPLBehaviorSpawnSubParticleSlot(gfdEPLBehavior *pBehavior, u32 index, f32 life)
{
    gfdEPLBehaviorSubSpawner *pSpawner = (gfdEPLBehaviorSubSpawner *)pBehavior->params;
    gfdEPLBehaviorSubParticle *pParticle = &((gfdEPLBehaviorSubParticle *)pBehavior->physics)[index];
    f32 (*pSlots)[4] = (f32 (*)[4])pBehavior->posture;

    gfdEPLBehaviorSpawnSubParticle(pParticle, pSpawner, (u32 *)&pBehavior->seed, pSpawner->spawnRadius);
    pSlots[index][3] = life;
}

#endif

INCLUDE_ASM(gfdEPLBehaviorSpawnSubParticle);
void gfdEPLBehaviorReadFloatRanges(gfdStream *pStream, gfdEPLBehaviorFloatRangeParams *pParams)
{
    pParams->rangeScale = gfdStreamReadFloat(pStream);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)(pParams + 1));
    gfdEPLRangeStreamRead(pStream, (gfdRange *)(pParams + 1) + 1);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)(pParams + 1) + 2);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)(pParams + 1) + 3);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)(pParams + 1) + 4);
}

s64 gfdEPLBehaviorWriteFloatRanges(gfdStream *pStream, gfdEPLBehaviorFloatRangeSaveParams *pParams)
{
    s32 size = gfdStreamWriteFloat(pStream, pParams->rangeScale);
    size = gfdEPLRangeStreamWrite(pStream, (gfdRange *)(pParams + 1)) + size;
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)(pParams + 1) + 1);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)(pParams + 1) + 2);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)(pParams + 1) + 3);
    return (u32)(size + gfdEPLRangeStreamWrite(pStream, (gfdRange *)(pParams + 1) + 4));
}

#ifdef NON_MATCHING
// 38/80 words differ
gfdEPLBehavior *gfdEPLBehaviorCreate(u32 type, u32 number, gfdEPLBehaviorBasicParams *pParams)
{
    s32 numAll = number + pParams->blur.length * number;
    gfdEPLBehaviorTypeEntry *pEntry = &gfdEPLBehaviorTypeTable[type];
    s32 posSize = numAll * 16;
    u64 dataSize = ((s64)pEntry->dataSize + 15) & ~15LL;
    s32 itemSize = (pEntry->itemCount * number + 15) & ~15;
    u8 *pMem = (u8 *)gfdMemAllocCore(posSize + itemSize + 2 * (s32)dataSize + 80);
    gfdEPLBehavior *pBehavior = (gfdEPLBehavior *)pMem;
    f32 *pFrame;
    s32 life;

    pBehavior->posture = pMem + 80;
    pBehavior->physics = pMem + 80 + posSize;
    pBehavior->params = pMem + 80 + posSize + itemSize;
    pBehavior->initial = pMem + 80 + posSize + itemSize + dataSize;
    pBehavior->type = type;
    pBehavior->number = number;
    pBehavior->numAll = numAll;
    pBehavior->generated = 0;
    pBehavior->time = 0.0f;
    pBehavior->refresh = 0.0f;
    pBehavior->scale = 1.0f;
    if (pParams->flags & 4) {
        life = gfdRand();
        pBehavior->seed = life;
    } else {
        life = pParams->seed;
        pBehavior->seed = life;
    }
    pBehavior->base = life;
    gfdDevMemCopy(pBehavior->params, pParams, dataSize);
    gfdDevMemCopy(pBehavior->initial, pParams, dataSize);
    pFrame = (f32 *)pBehavior->params;
    pFrame[0] = 1.0f;
    pFrame[1] = 0.0f;
    pFrame[2] = 0.0f;
    pFrame[3] = 0.0f;
    pFrame[4] = 0.0f;
    pFrame[5] = 1.0f;
    pFrame[6] = 0.0f;
    pFrame[7] = 0.0f;
    pFrame[8] = 0.0f;
    pFrame[9] = 0.0f;
    pFrame[10] = 1.0f;
    pFrame[11] = 0.0f;
    pFrame[12] = 0.0f;
    pFrame[13] = 0.0f;
    pFrame[14] = 0.0f;
    pFrame[15] = 1.0f;
    pBehavior->jobData = gfdThJobEPLBehaviorCreateJobData();
    pBehavior->dirty = 2;
    return pBehavior;
}

#else
#ifdef NON_MATCHING
// 21/80 words differ
gfdEPLBehavior *gfdEPLBehaviorCreate(u32 type, u32 number, gfdEPLBehaviorBasicParams *pParams)
{
    s32 numAll = number + pParams->blur.length * number;
    gfdEPLBehaviorTypeEntry *pEntry = &gfdEPLBehaviorTypeTable[type];
    s32 posSize = numAll * 16;
    s32 itemSize = (pEntry->itemCount * number + 15) & ~15;
    u64 dataSize = ((s64)pEntry->dataSize + 15) & ~15ULL;
    gfdEPLBehavior *pBehavior = (gfdEPLBehavior *)gfdMemAllocCore(posSize + itemSize + (s32)dataSize * 2 + 80);
    u8 *pPosture = (u8 *)(pBehavior + 1);
    u8 *pPhysics = pPosture + posSize;
    u8 *pData = pPhysics + itemSize;
    _VmathMatrix4 *pMat;
    s32 seed;

    pBehavior->posture = pPosture;
    pBehavior->physics = pPhysics;
    pBehavior->params = pData;
    pBehavior->initial = pData + dataSize;
    pBehavior->type = type;
    pBehavior->number = number;
    pBehavior->numAll = numAll;
    pBehavior->generated = 0;
    pBehavior->time = 0.0f;
    pBehavior->refresh = 0.0f;
    pBehavior->scale = 1.0f;
    if (pParams->flags & 4) {
        seed = gfdRand();
        pBehavior->seed = seed;
    } else {
        seed = pParams->seed;
        pBehavior->seed = seed;
    }
    pBehavior->base = seed;
    gfdDevMemCopy(pBehavior->params, pParams, dataSize);
    gfdDevMemCopy(pBehavior->initial, pParams, dataSize);
    pMat = &((gfdEPLBehaviorBasicParams *)pBehavior->params)->emitter.transform;
    pMat->col0.x = 1.0f;
    pMat->col0.y = 0.0f;
    pMat->col0.z = 0.0f;
    pMat->col0.w = 0.0f;
    pMat->col1.x = 0.0f;
    pMat->col1.y = 1.0f;
    pMat->col1.z = 0.0f;
    pMat->col1.w = 0.0f;
    pMat->col2.x = 0.0f;
    pMat->col2.y = 0.0f;
    pMat->col2.z = 1.0f;
    pMat->col2.w = 0.0f;
    pMat->col3.x = 0.0f;
    pMat->col3.y = 0.0f;
    pMat->col3.z = 0.0f;
    pMat->col3.w = 1.0f;
    pBehavior->jobData = gfdThJobEPLBehaviorCreateJobData();
    pBehavior->dirty = 2;
    return pBehavior;
}

#else
#ifdef NON_MATCHING
// 21/80 words differ
gfdEPLBehavior *gfdEPLBehaviorCreate(u32 type, u32 number, gfdEPLBehaviorBasicParams *pParams)
{
    s32 numAll = number + pParams->blur.length * number;
    gfdEPLBehaviorTypeEntry *pEntry = &gfdEPLBehaviorTypeTable[type];
    s32 posSize = numAll * 16;
    s32 itemSize = (pEntry->itemCount * number + 15) & ~15;
    u64 dataSize = ((s64)pEntry->dataSize + 15) & ~15ULL;
    gfdEPLBehavior *pBehavior = (gfdEPLBehavior *)gfdMemAllocCore(posSize + itemSize + (s32)dataSize * 2 + 80);
    u8 *pPosture = (u8 *)(pBehavior + 1);
    u8 *pPhysics = pPosture + posSize;
    u8 *pData = pPhysics + itemSize;
    _VmathMatrix4 *pMat;
    s32 seed;

    pBehavior->posture = pPosture;
    pBehavior->physics = pPhysics;
    pBehavior->params = pData;
    pBehavior->initial = pData + dataSize;
    pBehavior->type = type;
    pBehavior->number = number;
    pBehavior->numAll = numAll;
    pBehavior->generated = 0;
    pBehavior->time = 0.0f;
    pBehavior->refresh = 0.0f;
    pBehavior->scale = 1.0f;
    if (pParams->flags & 4) {
        seed = gfdRand();
        pBehavior->seed = seed;
    } else {
        seed = pParams->seed;
        pBehavior->seed = seed;
    }
    pBehavior->base = seed;
    gfdDevMemCopy(pBehavior->params, pParams, dataSize);
    gfdDevMemCopy(pBehavior->initial, pParams, dataSize);
    pMat = &((gfdEPLBehaviorBasicParams *)pBehavior->params)->emitter.transform;
    pMat->col0.x = 1.0f;
    pMat->col0.y = 0.0f;
    pMat->col0.z = 0.0f;
    pMat->col0.w = 0.0f;
    pMat->col1.x = 0.0f;
    pMat->col1.y = 1.0f;
    pMat->col1.z = 0.0f;
    pMat->col1.w = 0.0f;
    pMat->col2.x = 0.0f;
    pMat->col2.y = 0.0f;
    pMat->col2.z = 1.0f;
    pMat->col2.w = 0.0f;
    pMat->col3.x = 0.0f;
    pMat->col3.y = 0.0f;
    pMat->col3.z = 0.0f;
    pMat->col3.w = 1.0f;
    pBehavior->jobData = gfdThJobEPLBehaviorCreateJobData();
    pBehavior->dirty = 2;
    return pBehavior;
}

#else
#ifdef NON_MATCHING
// 21/80 words differ
gfdEPLBehavior *gfdEPLBehaviorCreate(u32 type, u32 number, gfdEPLBehaviorBasicParams *pParams)
{
    s32 numAll = number + pParams->blur.length * number;
    gfdEPLBehaviorTypeEntry *pEntry = &gfdEPLBehaviorTypeTable[type];
    s32 posSize = numAll * 16;
    s32 itemSize = (pEntry->itemCount * number + 15) & ~15;
    u64 dataSize = ((s64)pEntry->dataSize + 15) & ~15LL;
    u8 *pMem = (u8 *)gfdMemAllocCore(posSize + itemSize + (s32)dataSize * 2 + 80);
    gfdEPLBehavior *pBehavior = (gfdEPLBehavior *)pMem;
    u8 *pPosture = pMem + 80;
    u8 *pPhysics = pPosture + posSize;
    u8 *pData = pPhysics + itemSize;
    _VmathMatrix4 *pMat;
    s32 seed;

    pBehavior->posture = pPosture;
    pBehavior->physics = pPhysics;
    pBehavior->params = pData;
    pBehavior->initial = pData + dataSize;
    pBehavior->type = type;
    pBehavior->number = number;
    pBehavior->numAll = numAll;
    pBehavior->generated = 0;
    pBehavior->time = 0.0f;
    pBehavior->refresh = 0.0f;
    pBehavior->scale = 1.0f;
    if (pParams->flags & 4)
    {
        seed = gfdRand();
        pBehavior->seed = seed;
    }
    else
    {
        seed = pParams->seed;
        pBehavior->seed = seed;
    }
    pBehavior->base = seed;
    gfdDevMemCopy(pBehavior->params, pParams, dataSize);
    gfdDevMemCopy(pBehavior->initial, pParams, dataSize);
    gfdEPLBehaviorBasicParams *pInit = (gfdEPLBehaviorBasicParams *)pBehavior->params;
    pMat = &pInit->emitter.transform;
    pMat->col0.x = 1.0f;
    pMat->col0.y = 0.0f;
    pMat->col0.z = 0.0f;
    pMat->col0.w = 0.0f;
    pMat->col1.x = 0.0f;
    pMat->col1.y = 1.0f;
    pMat->col1.z = 0.0f;
    pMat->col1.w = 0.0f;
    pMat->col2.x = 0.0f;
    pMat->col2.y = 0.0f;
    pMat->col2.z = 1.0f;
    pMat->col2.w = 0.0f;
    pMat->col3.x = 0.0f;
    pMat->col3.y = 0.0f;
    pMat->col3.z = 0.0f;
    pMat->col3.w = 1.0f;
    void *pJob = gfdThJobEPLBehaviorCreateJobData();
    pBehavior->jobData = pJob;
    pBehavior->dirty = 2;
    return pBehavior;
}
#else
INCLUDE_ASM(gfdEPLBehaviorCreate);
#endif

#endif

#endif

#endif

void gfdEPLBehaviorRelease(gfdEPLBehavior *pBehavior)
{
    void *pJobData = pBehavior->jobData;

    if (pJobData != NULL)
    {
        gfdThJobEPLBehaviorReleaseJobData(pJobData);
    }
    gfdMemFree(pBehavior);
}


INCLUDE_ASM(gfdEPLBehaviorUpdate);
void gfdEPLBehaviorSetWholeScale(gfdEPLBehavior *pBehavior, f32 scale)
{
    gfdEPLBehaviorBasicParams *pParams = (gfdEPLBehaviorBasicParams *)pBehavior->params;
    gfdEPLBehaviorBasicParams *pInitial = (gfdEPLBehaviorBasicParams *)pBehavior->initial;
    gfdCurveTarget *pDst = pParams->scale.curve4.target;
    gfdCurveTarget *pSrc = pInitial->scale.curve4.target;
    f32 whole;

    pBehavior->scale = scale;
    whole = pParams->adjust.scale * scale;
    pDst[0].r.datums = pSrc[0].r.datums * whole;
    pDst[0].r.range = whole * pSrc[0].r.range;
    pDst[1].r.datums = whole * pSrc[1].r.datums;
    pDst[1].r.range = whole * pSrc[1].r.range;
    pDst[2].r.datums = whole * pSrc[2].r.datums;
    pDst[2].r.range = whole * pSrc[2].r.range;
    pDst[3].r.datums = whole * pSrc[3].r.datums;
    pDst[3].r.range = whole * pSrc[3].r.range;
    gfdEPLBehaviorTypeTable[(u32)pBehavior->type].apFunc[1](pBehavior, whole);
}

void gfdEPLBehaviorGetTypeValue(gfdEPLBehavior *pBehavior, f32 time)
{
    u32 type = pBehavior->type;

    gfdEPLBehaviorTypeTable[type].apFunc[0](pBehavior, time);
}

INCLUDE_ASM(gfdEPLBehaviorSetEmitterTransform);
void gfdEPLBehaviorGetEmitterTransform(gfdEPLBehaviorEmitter *pEmitter, u32 *pOut)
{
    u32 *pSrc = (u32 *)pEmitter->pMatrix;
    s32 i;
    for (i = 0; i < 16; i++) {
        pOut[i] = pSrc[i];
    }
}

void gfdEPLBehaviorReset(gfdEPLBehavior *pBehavior)
{
    gfdEPLBehaviorBasicParams *pParams = (gfdEPLBehaviorBasicParams *)pBehavior->params;
    s32 mode;
    if (pParams->flags & 4) {
        mode = gfdRand();
    } else {
        mode = pParams->seed;
    }
    pBehavior->seed = mode;
    pBehavior->base = mode;
    pBehavior->dirty |= 2;
}

u32 gfdEPLBehaviorGetTypeMax(void)
{
    return 7;
}

char *gfdEPLBehaviorGetName(u32 type)
{
    return gfdEPLBehaviorTypeTable[type].pName;
}

void gfdEPLBehaviorSetDirty(gfdEPLBehavior * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}

u32 gfdEPLBehaviorTypeGetParamsSize(u32 type)
{
    return gfdEPLBehaviorTypeTable[type].dataSize;
}

#ifdef NON_MATCHING
// 9/12 words differ
u32 gfdEPLBehaviorGetMaxGenerateCount(gfdEPLBehaviorBasicParams *pParams)
{
    f32 life = pParams->emitter.life;
    f32 count = pParams->emitter.count.datums + pParams->emitter.count.range;
    if (life == 0.0f)
    {
        life = pParams->life;
    }
    return (s32)__builtin_ceilf(count * life * 60.0f);
}

#else
#ifdef NON_MATCHING
// 10/12 words differ
u32 gfdEPLBehaviorGetMaxGenerateCount(gfdEPLBehaviorBasicParams *pParams)
{
    f32 life = pParams->emitter.life;
    f32 total;

    if (life == 0.0f)
    {
        life = pParams->life;
    }
    total = (pParams->emitter.count.datums + pParams->emitter.count.range) * life;
    return (s32)ceilf(total * 60.0f);
}

#else
#ifdef NON_MATCHING
// 10/12 words differ
u32 gfdEPLBehaviorGetMaxGenerateCount(gfdEPLBehaviorBasicParams *pParams)
{
    f32 life = pParams->emitter.life != 0.0f ? pParams->emitter.life : pParams->life;

    return (s32)ceilf((pParams->emitter.count.datums + pParams->emitter.count.range) * life * 60.0f);
}

#else
#ifdef NON_MATCHING
// 10/12 words differ
u32 gfdEPLBehaviorGetMaxGenerateCount(gfdEPLBehaviorBasicParams *pParams)
{
    f32 life = pParams->emitter.life;

    if (life == 0.0f) {
        life = pParams->life;
    }
    return (s32)__builtin_ceilf(((pParams->emitter.count.datums + pParams->emitter.count.range) * life) * 60.0f);
}

#else
#ifdef NON_MATCHING
// 10/12 words differ
u32 gfdEPLBehaviorGetMaxGenerateCount(gfdEPLBehaviorBasicParams *pParams)
{
    f32 life = pParams->emitter.life == 0.0f ? pParams->life : pParams->emitter.life;
    f32 count = pParams->emitter.count.datums + pParams->emitter.count.range;

    return (s32)ceilf(count * life * 60.0f);
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
u32 gfdEPLBehaviorGetMaxGenerateCount(gfdEPLBehaviorBasicParams *pParams)
{
    f32 count = pParams->emitter.count.datums + pParams->emitter.count.range;
    f32 life = pParams->emitter.life != 0.0f ? pParams->emitter.life : pParams->life;
    s32 max = ceilf(count * life * 60.0f);

    return max;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
u32 gfdEPLBehaviorGetMaxGenerateCount(gfdEPLBehaviorBasicParams *pParams)
{
    f32 count = pParams->emitter.count.datums + pParams->emitter.count.range;
    f32 life = pParams->emitter.life != 0.0f ? pParams->emitter.life : pParams->life;
    f32 total = count * life;
    return (s32)ceilf(total * 60.0f);
}
#else
INCLUDE_ASM(gfdEPLBehaviorGetMaxGenerateCount);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(gfdEPLBehaviorParamsStreamRead);
INCLUDE_ASM(gfdEPLBehaviorParamsStreamWrite);
#ifdef NON_MATCHING
// 56/84 words differ
void gfdEPLParticlePosition(f32 *a0, f32 *a1, gfdEPLParticleParams *a2, f32 a3, f32 a4)
{
    f32 t = a3 + a4;
    f32 radius = a0[11] + t * a0[12];
    f32 s = radius * j_sinf_got(a0[14] + t * a0[13]);
    f32 drift = t * a0[15] - t * (t * a0[7]);
    f32 x = a0[0] + (a0[8] * s + a0[4] * drift);
    f32 y = s * a0[9] + a0[5] * drift;
    f32 z = s * a0[10] + a0[6] * drift;
    f32 w;

    if (a2->isActive & 1)
    {
        f32 zz = z + a0[2];
        f32 yy = y + a0[1];
        f32 outX = a2->basePosX + ((x * a2->vecAx + yy * a2->vecAy) + zz * a2->vecAz);
        f32 outY = a2->basePosY + ((x * a2->vecBx + yy * a2->vecBy) + zz * a2->vecBz);

        w = (x * a2->vecCx + yy * a2->vecCy) + zz * a2->vecCz;
        z = a2->basePosZ;
        a1[0] = outX;
        a1[1] = outY;
    }
    else
    {
        a1[0] = x;
        a1[1] = y + a0[1];
        w = a0[2];
    }
    a1[2] = z + w;
}

#else
#ifdef NON_MATCHING
// 49/84 words differ
void gfdEPLParticlePosition(f32 *pState, f32 *pOut, gfdEPLParticleParams *pParams, f32 time, f32 delta)
{
    f32 t = time + delta;
    f32 radius = pState[11] + t * pState[12];
    f32 s = radius * j_sinf_got(pState[14] + t * pState[13]);
    f32 sx = pState[8] * s;
    f32 sy = s * pState[9];
    f32 sz = s * pState[10];
    f32 drift = t * pState[15] - t * (t * pState[7]);
    f32 x = pState[0] + (sx + pState[4] * drift);
    f32 y = sy + pState[5] * drift;
    f32 z = sz + pState[6] * drift;
    f32 w;

    if (pParams->isActive & 1)
    {
        f32 zz = z + pState[2];
        f32 yy = y + pState[1];
        f32 outX = pParams->basePosX + ((x * pParams->vecAx + yy * pParams->vecAy) + zz * pParams->vecAz);
        f32 outY = pParams->basePosY + ((x * pParams->vecBx + yy * pParams->vecBy) + zz * pParams->vecBz);
        w = (x * pParams->vecCx + yy * pParams->vecCy) + zz * pParams->vecCz;
        z = pParams->basePosZ;
        pOut[0] = outX;
        pOut[1] = outY;
    }
    else
    {
        pOut[0] = x;
        pOut[1] = y + pState[1];
        w = pState[2];
    }
    pOut[2] = z + w;
}

#else
#ifdef NON_MATCHING
// 58/84 words differ
void gfdEPLParticlePosition(f32 *pState, f32 *pOut, gfdEPLParticleParams *pParams, f32 time, f32 delta)
{
    f32 t = time + delta;
    f32 radius = pState[11] + t * pState[12];
    f32 s = radius * j_sinf_got(pState[14] + t * pState[13]);
    f32 drift = t * pState[15] - t * (t * pState[7]);
    f32 z = s * pState[10] + pState[6] * drift;
    f32 y = s * pState[9] + pState[5] * drift;
    f32 x = pState[0] + (pState[8] * s + pState[4] * drift);
    f32 w;

    if (pParams->isActive & 1) {
        f32 zz = z + pState[2];
        f32 yy = y + pState[1];
        f32 outX = pParams->basePosX + ((x * pParams->vecAx + yy * pParams->vecAy) + zz * pParams->vecAz);
        f32 outY = pParams->basePosY + ((x * pParams->vecBx + yy * pParams->vecBy) + zz * pParams->vecBz);

        w = (x * pParams->vecCx + yy * pParams->vecCy) + zz * pParams->vecCz;
        z = pParams->basePosZ;
        pOut[0] = outX;
        pOut[1] = outY;
    } else {
        pOut[0] = x;
        pOut[1] = y + pState[1];
        w = pState[2];
    }
    pOut[2] = z + w;
}

#else
#ifdef NON_MATCHING
// 43/84 words differ
void gfdEPLParticlePosition(f32 *pState, f32 *pOut, gfdEPLParticleParams *pParams, f32 time, f32 delta)
{
    f32 t = time + delta;
    f32 radius = pState[11] + t * pState[12];
    f32 s = radius * j_sinf_got(pState[14] + t * pState[13]);
    f32 sx = pState[8] * s;
    f32 sy = s * pState[9];
    f32 sz = s * pState[10];
    f32 drift = t * pState[15] - t * (t * pState[7]);
    f32 x = pState[0] + (sx + pState[4] * drift);
    f32 y = sy + pState[5] * drift;
    f32 z = sz + pState[6] * drift;
    f32 w;

    if (pParams->isActive & 1) {
        f32 zz = z + pState[2];
        f32 yy = y + pState[1];
        f32 outX = pParams->basePosX + ((x * pParams->vecAx + yy * pParams->vecAy) + zz * pParams->vecAz);
        f32 outY = pParams->basePosY + ((x * pParams->vecBx + yy * pParams->vecBy) + zz * pParams->vecBz);

        w = (x * pParams->vecCx + yy * pParams->vecCy) + zz * pParams->vecCz;
        z = pParams->basePosZ;
        pOut[0] = outX;
        pOut[1] = outY;
    } else {
        pOut[0] = x;
        pOut[1] = y + pState[1];
        w = pState[2];
    }
    pOut[2] = z + w;
}

#else
#ifdef NON_MATCHING
// 46/84 words differ
void gfdEPLParticlePosition(f32 *pState, f32 *pOut, gfdEPLParticleParams *pParams, f32 time, f32 delta)
{
    f32 t = time + delta;
    f32 radius = pState[11] + t * pState[12];
    f32 s = radius * j_sinf_got(pState[14] + t * pState[13]);
    f32 sx = pState[8] * s;
    f32 sy = s * pState[9];
    f32 sz = s * pState[10];
    f32 drift = t * pState[15] - t * (t * pState[7]);
    f32 z = sz + pState[6] * drift;
    f32 y = sy + pState[5] * drift;
    f32 x = pState[0] + (sx + pState[4] * drift);
    f32 w;

    if (pParams->isActive & 1)
    {
        f32 zz = z + pState[2];
        f32 yy = y + pState[1];
        f32 outX = pParams->basePosX + ((x * pParams->vecAx + yy * pParams->vecAy) + zz * pParams->vecAz);
        f32 outY = pParams->basePosY + ((x * pParams->vecBx + yy * pParams->vecBy) + zz * pParams->vecBz);
        w = (x * pParams->vecCx + yy * pParams->vecCy) + zz * pParams->vecCz;
        z = pParams->basePosZ;
        pOut[0] = outX;
        pOut[1] = outY;
    }
    else
    {
        pOut[0] = x;
        pOut[1] = y + pState[1];
        w = pState[2];
    }
    pOut[2] = z + w;
}
#else
INCLUDE_ASM(gfdEPLParticlePosition);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(gfdParticleUpdatePose);
INCLUDE_ASM(gfdParticleRotUpdatePose);
INCLUDE_ASM(gfdEPLBehaviorCalcPosition);
#ifdef NON_MATCHING
// 56/84 words differ
void gfdEPLBehaviorCalcSubPosition(f32 *a0, f32 *a1, gfdEPLBehaviorSubSpawner *a2, f32 a3, f32 a4)
{
    f32 t = a3 + a4;
    f32 radius = a0[11] + t * a0[12];
    f32 s = radius * j_sinf_got(a0[14] + t * a0[13]);
    f32 drift = t * a0[15] - t * (t * a0[7]);
    f32 x = a0[0] + (a0[8] * s + a0[4] * drift);
    f32 y = s * a0[9] + a0[5] * drift;
    f32 z = s * a0[10] + a0[6] * drift;
    f32 w;

    if (a2->flags & 1)
    {
        f32 zz = z + a0[2];
        f32 yy = y + a0[1];
        f32 outX = a2->originX + ((x * a2->axisXx + yy * a2->axisYx) + zz * a2->axisZx);
        f32 outY = a2->originY + ((x * a2->axisXy + yy * a2->axisYy) + zz * a2->axisZy);

        w = (x * a2->axisXz + yy * a2->axisYz) + zz * a2->axisZz;
        z = a2->resourceId;
        a1[0] = outX;
        a1[1] = outY;
    }
    else
    {
        a1[0] = x;
        a1[1] = y + a0[1];
        w = a0[2];
    }
    a1[2] = z + w;
}

#else
#ifdef NON_MATCHING
// 49/84 words differ
void gfdEPLBehaviorCalcSubPosition(f32 *pState, f32 *pOut, gfdEPLBehaviorSubSpawner *pSpawner, f32 time, f32 delta)
{
    f32 t = time + delta;
    f32 radius = pState[11] + t * pState[12];
    f32 s = radius * j_sinf_got(pState[14] + t * pState[13]);
    f32 sx = pState[8] * s;
    f32 sy = s * pState[9];
    f32 sz = s * pState[10];
    f32 drift = t * pState[15] - t * (t * pState[7]);
    f32 x = pState[0] + (sx + pState[4] * drift);
    f32 y = sy + pState[5] * drift;
    f32 z = sz + pState[6] * drift;
    f32 w;

    if (pSpawner->flags & 1)
    {
        f32 zz = z + pState[2];
        f32 yy = y + pState[1];
        f32 outX = pSpawner->originX + ((x * pSpawner->axisXx + yy * pSpawner->axisYx) + zz * pSpawner->axisZx);
        f32 outY = pSpawner->originY + ((x * pSpawner->axisXy + yy * pSpawner->axisYy) + zz * pSpawner->axisZy);
        w = (x * pSpawner->axisXz + yy * pSpawner->axisYz) + zz * pSpawner->axisZz;
        z = pSpawner->resourceId;
        pOut[0] = outX;
        pOut[1] = outY;
    }
    else
    {
        pOut[0] = x;
        pOut[1] = y + pState[1];
        w = pState[2];
    }
    pOut[2] = z + w;
}

#else
#ifdef NON_MATCHING
// 58/84 words differ
void gfdEPLBehaviorCalcSubPosition(f32 *pState, f32 *pOut, gfdEPLBehaviorSubSpawner *pSpawner, f32 time, f32 delta)
{
    f32 t = time + delta;
    f32 radius = pState[11] + t * pState[12];
    f32 s = radius * j_sinf_got(pState[14] + t * pState[13]);
    f32 drift = t * pState[15] - t * (t * pState[7]);
    f32 z = s * pState[10] + pState[6] * drift;
    f32 y = s * pState[9] + pState[5] * drift;
    f32 x = pState[0] + (pState[8] * s + pState[4] * drift);
    f32 w;

    if (pSpawner->flags & 1) {
        f32 zz = z + pState[2];
        f32 yy = y + pState[1];
        f32 outX = pSpawner->originX + ((x * pSpawner->axisXx + yy * pSpawner->axisYx) + zz * pSpawner->axisZx);
        f32 outY = pSpawner->originY + ((x * pSpawner->axisXy + yy * pSpawner->axisYy) + zz * pSpawner->axisZy);

        w = (x * pSpawner->axisXz + yy * pSpawner->axisYz) + zz * pSpawner->axisZz;
        z = pSpawner->resourceId;
        pOut[0] = outX;
        pOut[1] = outY;
    } else {
        pOut[0] = x;
        pOut[1] = y + pState[1];
        w = pState[2];
    }
    pOut[2] = z + w;
}

#else
#ifdef NON_MATCHING
// 43/84 words differ
void gfdEPLBehaviorCalcSubPosition(f32 *pState, f32 *pOut, gfdEPLBehaviorSubSpawner *pSpawner, f32 time, f32 delta)
{
    f32 t = time + delta;
    f32 radius = pState[11] + t * pState[12];
    f32 s = radius * j_sinf_got(pState[14] + t * pState[13]);
    f32 sx = pState[8] * s;
    f32 sy = s * pState[9];
    f32 sz = s * pState[10];
    f32 drift = t * pState[15] - t * (t * pState[7]);
    f32 x = pState[0] + (sx + pState[4] * drift);
    f32 y = sy + pState[5] * drift;
    f32 z = sz + pState[6] * drift;
    f32 w;

    if (pSpawner->flags & 1) {
        f32 zz = z + pState[2];
        f32 yy = y + pState[1];
        f32 outX = pSpawner->originX + ((x * pSpawner->axisXx + yy * pSpawner->axisYx) + zz * pSpawner->axisZx);
        f32 outY = pSpawner->originY + ((x * pSpawner->axisXy + yy * pSpawner->axisYy) + zz * pSpawner->axisZy);

        w = (x * pSpawner->axisXz + yy * pSpawner->axisYz) + zz * pSpawner->axisZz;
        z = pSpawner->resourceId;
        pOut[0] = outX;
        pOut[1] = outY;
    } else {
        pOut[0] = x;
        pOut[1] = y + pState[1];
        w = pState[2];
    }
    pOut[2] = z + w;
}

#else
#ifdef NON_MATCHING
// 43/84 words differ
void gfdEPLBehaviorCalcSubPosition(f32 *pState, f32 *pOut, gfdEPLBehaviorSubSpawner *pSpawner, f32 time, f32 delta)
{
    f32 t = time + delta;
    f32 radius = pState[11] + t * pState[12];
    f32 s = radius * j_sinf_got(pState[14] + t * pState[13]);
    f32 sx = pState[8] * s;
    f32 sy = s * pState[9];
    f32 sz = s * pState[10];
    f32 drift = t * pState[15] - t * (t * pState[7]);
    f32 x = pState[0] + (sx + pState[4] * drift);
    f32 y = sy + pState[5] * drift;
    f32 z = sz + pState[6] * drift;
    f32 w;

    if (pSpawner->flags & 1)
    {
        f32 zz = z + pState[2];
        f32 yy = y + pState[1];
        f32 outX = pSpawner->originX + ((x * pSpawner->axisXx + yy * pSpawner->axisYx) + zz * pSpawner->axisZx);
        f32 outY = pSpawner->originY + ((x * pSpawner->axisXy + yy * pSpawner->axisYy) + zz * pSpawner->axisZy);

        w = (x * pSpawner->axisXz + yy * pSpawner->axisYz) + zz * pSpawner->axisZz;
        z = pSpawner->resourceId;
        pOut[0] = outX;
        pOut[1] = outY;
    }
    else
    {
        pOut[0] = x;
        pOut[1] = y + pState[1];
        w = pState[2];
    }
    pOut[2] = z + w;
}

#else
#ifdef NON_MATCHING
// 49/84 words differ
void gfdEPLBehaviorCalcSubPosition(f32 *pState, f32 *pOut, gfdEPLBehaviorSubSpawner *pSpawner, f32 time, f32 delta)
{
    f32 t = time + delta;
    f32 radius = pState[11] + t * pState[12];
    f32 s = radius * j_sinf_got(pState[14] + t * pState[13]);
    f32 drift = t * pState[15] - t * (t * pState[7]);
    f32 sx = pState[8] * s;
    f32 sy = s * pState[9];
    f32 sz = s * pState[10];
    f32 z = sz + pState[6] * drift;
    f32 y = sy + pState[5] * drift;
    f32 x = pState[0] + (sx + pState[4] * drift);
    f32 w;

    if (pSpawner->flags & 1)
    {
        f32 zz = z + pState[2];
        f32 yy = y + pState[1];
        f32 outX = pSpawner->originX + ((x * pSpawner->axisXx + yy * pSpawner->axisYx) + zz * pSpawner->axisZx);
        f32 outY = pSpawner->originY + ((x * pSpawner->axisXy + yy * pSpawner->axisYy) + zz * pSpawner->axisZy);
        w = (x * pSpawner->axisXz + yy * pSpawner->axisYz) + zz * pSpawner->axisZz;
        z = pSpawner->resourceId;
        pOut[0] = outX;
        pOut[1] = outY;
    }
    else
    {
        pOut[0] = x;
        pOut[1] = y + pState[1];
        w = pState[2];
    }
    pOut[2] = z + w;
}
#else
INCLUDE_ASM(gfdEPLBehaviorCalcSubPosition);
#endif

#endif

#endif

#endif

#endif

#endif

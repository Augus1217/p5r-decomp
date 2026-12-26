#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/gfdTh.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParticle.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 11/20 words differ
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
#else
INCLUDE_ASM(gfdEPLBehaviorScaleState);
#endif

#ifdef NON_MATCHING
// 8/20 words differ
void gfdEmitterBatchRotSpawn(gfdEmitterBatchRot *pBatch, u32 index, f32 life)
{
    gfdEmitterBatchRot *pNext = pBatch + 1;
    gfdParticleRot *pParticles = (gfdParticleRot *)pNext->pParticles;
    gfdEmitterParamsRot *pParams = (gfdEmitterParamsRot *)pNext->pParams;
    f32 (*pSlots)[4];

    gfdParticleRotInit(&pParticles[index], pParams, (u32 *)&pBatch->pParams + 1, pParams->timeScale);
    pSlots = (f32 (*)[4])pNext->baseIndex;
    pSlots[index][3] = life;
}
#else
INCLUDE_ASM(gfdEmitterBatchRotSpawn);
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
INCLUDE_ASM(gfdEPLBehaviorScaleStateWide);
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
#ifdef NON_MATCHING
// 11/32 words differ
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
#else
INCLUDE_ASM(gfdEPLBehaviorScaleStateAlt);
#endif

#ifdef NON_MATCHING
// 8/20 words differ
void gfdEPLBehaviorSpawnSubParticleSlot(gfdEPLBehaviorSubParticleSlot *pSlot, u32 index, f32 life)
{
    gfdEPLBehaviorSubParticleSlot *pNext = pSlot + 1;
    gfdEPLBehaviorSubParticle *pParticles = (gfdEPLBehaviorSubParticle *)pNext->pParticles;
    gfdEPLBehaviorSubSpawner *pSpawner = (gfdEPLBehaviorSubSpawner *)pNext->pSubSpawner;
    f32 (*pSlots)[4];

    gfdEPLBehaviorSpawnSubParticle(&pParticles[index], pSpawner, (u32 *)&pSlot->pSubSpawner + 1, pSpawner->spawnRadius);
    pSlots = (f32 (*)[4])pNext->pSlots;
    pSlots[index][3] = life;
}
#else
INCLUDE_ASM(gfdEPLBehaviorSpawnSubParticleSlot);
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

INCLUDE_ASM(gfdEPLBehaviorCreate);
#ifdef NON_MATCHING
// 3/12 words differ
void gfdEPLBehaviorRelease(gfdEPLBehavior *pBehavior)
{
    void *pJobData = pBehavior->jobData;

    if (pJobData != NULL)
    {
        gfdThJobEPLBehaviorReleaseJobData();
    }
    gfdMemFree(pBehavior);
}
#else
INCLUDE_ASM(gfdEPLBehaviorRelease);
#endif

INCLUDE_ASM(gfdEPLBehaviorUpdate);
INCLUDE_ASM(gfdEPLBehaviorSetWholeScale);
void gfdEPLBehaviorGetTypeValue(gfdEPLBehavior *pBehavior, f32 time)
{
    u32 type = pBehavior->type;

    gfdEPLBehaviorTypeTable[(u64)type * 7 + 1](pBehavior, time);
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
    gfdEPLBehaviorCreateParams *pParams = (gfdEPLBehaviorCreateParams *)pBehavior->params;
    s32 mode;
    if (pParams->flags & 4) {
        mode = gfdRand();
    } else {
        mode = pParams->mode;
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
    return (char *)gfdEPLBehaviorTypeTable[(u64)type * 7];
}

void gfdEPLBehaviorSetDirty(gfdEPLBehavior * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}

u32 gfdEPLBehaviorTypeGetParamsSize(u32 type)
{
    return ((u32 *)gfdEPLBehaviorTypeTable)[(u64)type * 14 + 13];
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
INCLUDE_ASM(gfdEPLBehaviorGetMaxGenerateCount);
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
INCLUDE_ASM(gfdEPLParticlePosition);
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
INCLUDE_ASM(gfdEPLBehaviorCalcSubPosition);
#endif

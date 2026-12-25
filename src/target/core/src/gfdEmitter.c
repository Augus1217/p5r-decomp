#include "include_asm.h"
#include "target/core/src/gfdEmitter.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLRandom.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"

void gfdEmitterDataRead(gfdStream *a0, gfdEmitterData *a1)
{
    a1->startTime = gfdStreamReadFloat(a0);
    gfdEPLRangeStreamRead(a0, &a1->rateRange);
    if (a0->header.version >= 0x1104161)
    {
        gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->rateBase);
    }
    else
    {
        a1->rateBase = gfdStreamReadFloat(a0);
        a1->rateMode = 0;
    }
    gfdEPLRangeStreamRead(a0, (gfdRange *)(a1 + 1));
    gfdEPLRangeStreamRead(a0, (gfdRange *)(a1 + 1) + 1);
    gfdEPLRangeStreamRead(a0, (gfdRange *)(a1 + 1) + 2);
}

s64 gfdEmitterDataWrite(gfdStream *a1, gfdEmitterDataSave *a2)
{
    s32 size = gfdStreamWriteFloat(a1, a2->startTime);
    size = gfdEPLRangeStreamWrite(a1, (gfdRange *)(a2 + 1)) + size;
    size += gfdEPLRangeStreamWrite(a1, (gfdRange *)(a2 + 1) + 1);
    size += gfdEPLRangeStreamWrite(a1, (gfdRange *)(a2 + 1) + 2);
    size += gfdEPLRangeStreamWrite(a1, (gfdRange *)(a2 + 1) + 3);
    return (u32)(size + gfdEPLRangeStreamWrite(a1, (gfdRange *)(a2 + 1) + 4));
}

INCLUDE_ASM(gfdEmitterSpawnUpdate);
#ifdef NON_MATCHING
// 12/13 words differ
f32 gfdEmitterSizeScaleParams(gfdEmitterScale *a0, f32 a1)
{
    gfdEmitterParams *pDst = (gfdEmitterParams *)a0->pDst;
    gfdEmitterParams *pSrc = (gfdEmitterParams *)a0->pSrc;
    pDst->initSpeed = pSrc->initSpeed * a1;
    pDst->speedMin = pSrc->speedMin * a1;
    pDst->angleRand = pSrc->angleRand * a1;
    pDst->dampCoef = pSrc->dampCoef * a1;
    pDst->scaleMin = pSrc->scaleMin * a1;
    pDst->scaleRand = pSrc->scaleRand * a1;
    f32 result = pSrc->alphaMin * a1;
    pDst->alphaMin = result;
    return result;
}
#else
INCLUDE_ASM(gfdEmitterSizeScaleParams);
#endif

#ifdef NON_MATCHING
// 4/19 words differ
void gfdEmitterSpawnSet(gfdEmitterSpawnState *a1, u32 index, f32 a3)
{
    f32 (*pParticles)[8] = (f32 (*)[8])a1->pParticles;
    gfdEmitterTransform *pSpawners = (gfdEmitterTransform *)a1->pSpawners;
    f32 (*pItems)[4] = (f32 (*)[4])a1->pItemArray;
    gfdParticleInitPose(pParticles[index], pSpawners, &a1->spawnCount);
    pItems[index][3] = a3;
}

#else
INCLUDE_ASM(gfdEmitterSpawnSet);
#endif

INCLUDE_ASM(gfdParticleInitPose);
#ifdef NON_MATCHING
// 6/38 words differ
void gfdEmitterDataExtRead(gfdStream *a0, gfdEmitterDataExt *a1)
{
    gfdEPLRangeStreamRead(a0, &a1->scaleRange);
    gfdEPLRangeStreamRead(a0, &a1->rotRange);
    if (a0->header.version >= 0x1104161)
    {
        gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->posRange);
        gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->velRange);
        gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->rotBase);
    }
    else
    {
        gfdRange *pPos = (gfdRange *)&a1->posRange;
        gfdRange *pVel = (gfdRange *)&a1->velRange;
        pPos->datums = -1.0f;
        pPos->range = 2.0f;
        pVel->datums = -1.0f;
        pVel->range = 2.0f;
        a1->rotBase = gfdStreamReadFloat(a0);
        a1->mode = 0;
    }
    a1->rotSpeed = gfdStreamReadFloat(a0);
}

#else
INCLUDE_ASM(gfdEmitterDataExtRead);
#endif

INCLUDE_ASM(gfdEmitterDataExtWrite);
#ifdef NON_MATCHING
// 10/106 words differ
void gfdEmitterParticlesUpdate(gfdEmitterState *a0, f32 a1)
{
    gfdParticle *pParticle = (gfdParticle *)a0->pParticle;
    gfdEmitterParams *pParams = (gfdEmitterParams *)a0->pParams;
    f32 (*pSlot)[4] = (f32 (*)[4])a0->pSlot;
    u32 seed = (u32)a0->seed;
    f32 spawnBase = pParams->spawnBase;
    f32 rnd = gfdEPLRandFloat(&seed);
    f32 accum = a0->spawnAccum + (spawnBase + rnd * pParams->spawnRate) * a1 / 0.016666668f;
    u32 spawnNum = (u32)__builtin_fabsf(accum);
    s32 particleCount;
    f32 deadTime;
    a0->spawnAccum = accum - (f32)spawnNum;
    if (pParams->lifeTime > 0.0f)
    {
        deadTime = -2.0f;
    }
    else
    {
        deadTime = -1.0f;
    }
    particleCount = a0->particleCount;
    if (particleCount != 0)
    {
        f32 timeScale = pParams->timeScale;
        do
        {
            f32 startTime;
            f32 newTime;
            if (pSlot[0][3] + a1 <= timeScale)
            {
                startTime = pSlot[0][3];
            }
            else
            {
                startTime = deadTime;
            }
            if (startTime == -1.0f)
            {
                if (spawnNum != 0)
                {
                    gfdParticleInit(pParticle, pParams, (u32 *)&a0->nextParticle, timeScale);
                    gfdParticleUpdatePose(&pParticle->posX, pSlot[0], pParams, 0.0f, 0.0f);
                    a0->spawnCount++;
                    spawnNum--;
                    newTime = 0.0f;
                }
                else
                {
                    newTime = -1.0f;
                }
            }
            else if (startTime != -2.0f)
            {
                gfdParticleUpdatePose(&pParticle->posX, pSlot[0], pParams, startTime, a1);
                newTime = startTime + a1;
                a0->spawnCount++;
            }
            else
            {
                newTime = -2.0f;
            }
            pSlot[0][3] = newTime;
            pParticle++;
            pSlot++;
            particleCount--;
        } while (particleCount != 0);
    }
    a0->flags &= ~1;
}

#else
INCLUDE_ASM(gfdEmitterParticlesUpdate);
#endif

#ifdef NON_MATCHING
// 11/12 words differ
f32 gfdEmitterColorScaleParams(gfdEmitterScale *a0, f32 a1)
{
    gfdEmitterParams *pDst = (gfdEmitterParams *)a0->pDst;
    gfdEmitterParams *pSrc = (gfdEmitterParams *)a0->pSrc;
    pDst->initSpeed = pSrc->initSpeed * a1;
    pDst->speedMin = pSrc->speedMin * a1;
    pDst->speedRand = pSrc->speedRand * a1;
    pDst->targetMin = pSrc->targetMin * a1;
    pDst->targetRand = pSrc->targetRand * a1;
    pDst->scaleMin = pSrc->scaleMin * a1;
    pDst->scaleRand = pSrc->scaleRand * a1;
    pDst->alphaMin = pSrc->alphaMin * a1;
    f32 result = pSrc->alphaRand * a1;
    pDst->alphaRand = result;
    return result;
}
#else
INCLUDE_ASM(gfdEmitterColorScaleParams);
#endif

#ifdef NON_MATCHING
// 4/20 words differ
void gfdEmitterBatchSpawn(gfdEmitterBatch *a1, u32 a2, f32 a3)
{
    gfdEmitterSpawnState *pState = (gfdEmitterSpawnState *)a1;
    gfdParticle *pParticles = (gfdParticle *)pState->pParticles;
    gfdEmitterParams *pParams = (gfdEmitterParams *)pState->pSpawners;
    f32 timeScale = pParams->timeScale;
    f32 (*pItems)[4] = (f32 (*)[4])pState->pItemArray;
    gfdParticleInit(&pParticles[a2], pParams, &pState->spawnCount, timeScale);
    pItems[a2][3] = a3;
}

#else
INCLUDE_ASM(gfdEmitterBatchSpawn);
#endif

INCLUDE_ASM(gfdParticleInit);
void gfdEmitterDataFullRead(gfdStream *a0, gfdEmitterDataFull *a1)
{
    a1->startTime = gfdStreamReadFloat(a0);
    gfdEPLRangeStreamRead(a0, &a1->posRange);
    gfdEPLRangeStreamRead(a0, &a1->velRange);
    gfdEPLRangeStreamRead(a0, &a1->scaleRange);
    a1->endTime = gfdStreamReadFloat(a0);
    gfdEPLRangeStreamRead(a0, &a1->rotRange);
    if (a0->header.version >= 0x1104161)
    {
        gfdEPLRangeStreamRead(a0, (gfdRange *)&a1->lifeRange);
    }
    else
    {
        a1->lifeRange = gfdStreamReadFloat(a0);
        a1->lifeMode = 0;
    }
}

s64 gfdEmitterDataFullWrite(gfdStream *a1, gfdEmitterDataFullSave *a2)
{
    s32 size = gfdStreamWriteFloat(a1, a2->startTime);
    size = gfdEPLRangeStreamWrite(a1, &a2->posRange) + size;
    size += gfdEPLRangeStreamWrite(a1, &a2->velRange);
    size += gfdEPLRangeStreamWrite(a1, &a2->rotRange);
    size += gfdStreamWriteFloat(a1, a2->endTime);
    size += gfdEPLRangeStreamWrite(a1, (gfdRange *)(a2 + 1));
    return (u32)(size + gfdEPLRangeStreamWrite(a1, (gfdRange *)(a2 + 1) + 1));
}

#ifdef NON_MATCHING
// 10/106 words differ
void gfdEmitterRotParticlesUpdate(gfdEmitterState *a0, f32 a1)
{
    gfdParticleRot *pParticle = (gfdParticleRot *)a0->pParticle;
    gfdEmitterParamsRot *pParams = (gfdEmitterParamsRot *)a0->pParams;
    f32 (*pSlot)[4] = (f32 (*)[4])a0->pSlot;
    u32 seed = (u32)a0->seed;
    f32 spawnBase = pParams->spawnBase;
    f32 rnd = gfdEPLRandFloat(&seed);
    f32 accum = a0->spawnAccum + (spawnBase + rnd * pParams->spawnRate) * a1 / 0.016666668f;
    u32 spawnNum = (u32)__builtin_fabsf(accum);
    s32 particleCount;
    f32 deadTime;
    a0->spawnAccum = accum - (f32)spawnNum;
    if (pParams->lifeTime > 0.0f)
    {
        deadTime = -2.0f;
    }
    else
    {
        deadTime = -1.0f;
    }
    particleCount = a0->particleCount;
    if (particleCount != 0)
    {
        f32 timeScale = pParams->timeScale;
        do
        {
            f32 startTime;
            f32 newTime;
            if (pSlot[0][3] + a1 <= timeScale)
            {
                startTime = pSlot[0][3];
            }
            else
            {
                startTime = deadTime;
            }
            if (startTime == -1.0f)
            {
                if (spawnNum != 0)
                {
                    gfdParticleRotInit(pParticle, pParams, (u32 *)&a0->nextParticle, timeScale);
                    gfdParticleRotUpdatePose((f32 *)&pParticle->posXY, pSlot[0], pParams, 0.0f, 0.0f);
                    a0->spawnCount++;
                    spawnNum--;
                    newTime = 0.0f;
                }
                else
                {
                    newTime = -1.0f;
                }
            }
            else if (startTime != -2.0f)
            {
                gfdParticleRotUpdatePose((f32 *)&pParticle->posXY, pSlot[0], pParams, startTime, a1);
                newTime = startTime + a1;
                a0->spawnCount++;
            }
            else
            {
                newTime = -2.0f;
            }
            pSlot[0][3] = newTime;
            pParticle++;
            pSlot++;
            particleCount--;
        } while (particleCount != 0);
    }
    a0->flags &= ~1;
}

#else
INCLUDE_ASM(gfdEmitterRotParticlesUpdate);
#endif

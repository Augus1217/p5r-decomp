#include "include_asm.h"
#include "target/core/src/gfdEmitter.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLRandom.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"

void gfdEmitterDataRead(gfdStream *pStream, gfdEmitterData *pData)
{
    pData->startTime = gfdStreamReadFloat(pStream);
    gfdEPLRangeStreamRead(pStream, &pData->rateRange);
    if (pStream->header.version >= 0x1104161)
    {
        gfdEPLRangeStreamRead(pStream, (gfdRange *)&pData->rateBase);
    }
    else
    {
        pData->rateBase = gfdStreamReadFloat(pStream);
        pData->rateMode = 0;
    }
    gfdEPLRangeStreamRead(pStream, (gfdRange *)(pData + 1));
    gfdEPLRangeStreamRead(pStream, (gfdRange *)(pData + 1) + 1);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)(pData + 1) + 2);
}

s64 gfdEmitterDataWrite(gfdStream *pStream, gfdEmitterDataSave *pData)
{
    s32 size = gfdStreamWriteFloat(pStream, pData->startTime);
    size = gfdEPLRangeStreamWrite(pStream, (gfdRange *)(pData + 1)) + size;
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)(pData + 1) + 1);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)(pData + 1) + 2);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)(pData + 1) + 3);
    return (u32)(size + gfdEPLRangeStreamWrite(pStream, (gfdRange *)(pData + 1) + 4));
}

INCLUDE_ASM(gfdEmitterSpawnUpdate);
#ifdef NON_MATCHING
// 12/13 words differ
f32 gfdEmitterSizeScaleParams(gfdEmitterScale *pScale, f32 scale)
{
    gfdEmitterParams *pDst = (gfdEmitterParams *)pScale->pDst;
    gfdEmitterParams *pSrc = (gfdEmitterParams *)pScale->pSrc;
    pDst->initSpeed = pSrc->initSpeed * scale;
    pDst->speedMin = pSrc->speedMin * scale;
    pDst->angleRand = pSrc->angleRand * scale;
    pDst->dampCoef = pSrc->dampCoef * scale;
    pDst->scaleMin = pSrc->scaleMin * scale;
    pDst->scaleRand = pSrc->scaleRand * scale;
    f32 result = pSrc->alphaMin * scale;
    pDst->alphaMin = result;
    return result;
}
#else
INCLUDE_ASM(gfdEmitterSizeScaleParams);
#endif

#ifdef NON_MATCHING
// 4/19 words differ
void gfdEmitterSpawnSet(gfdEmitterSpawnState *pState, u32 index, f32 time)
{
    f32 (*pParticles)[8] = (f32 (*)[8])pState->pParticles;
    gfdEmitterTransform *pSpawners = (gfdEmitterTransform *)pState->pSpawners;
    f32 (*pItems)[4] = (f32 (*)[4])pState->pItemArray;
    gfdParticleInitPose(pParticles[index], pSpawners, &pState->spawnCount);
    pItems[index][3] = time;
}

#else
INCLUDE_ASM(gfdEmitterSpawnSet);
#endif

INCLUDE_ASM(gfdParticleInitPose);
#ifdef NON_MATCHING
// 6/38 words differ
void gfdEmitterDataExtRead(gfdStream *pStream, gfdEmitterDataExt *pData)
{
    gfdEPLRangeStreamRead(pStream, &pData->scaleRange);
    gfdEPLRangeStreamRead(pStream, &pData->rotRange);
    if (pStream->header.version >= 0x1104161)
    {
        gfdEPLRangeStreamRead(pStream, (gfdRange *)&pData->posRange);
        gfdEPLRangeStreamRead(pStream, (gfdRange *)&pData->velRange);
        gfdEPLRangeStreamRead(pStream, (gfdRange *)&pData->rotBase);
    }
    else
    {
        gfdRange *pPos = (gfdRange *)&pData->posRange;
        gfdRange *pVel = (gfdRange *)&pData->velRange;
        pPos->datums = -1.0f;
        pPos->range = 2.0f;
        pVel->datums = -1.0f;
        pVel->range = 2.0f;
        pData->rotBase = gfdStreamReadFloat(pStream);
        pData->mode = 0;
    }
    pData->rotSpeed = gfdStreamReadFloat(pStream);
}

#else
INCLUDE_ASM(gfdEmitterDataExtRead);
#endif

INCLUDE_ASM(gfdEmitterDataExtWrite);
#ifdef NON_MATCHING
// 10/106 words differ
void gfdEmitterParticlesUpdate(gfdEmitterState *pState, f32 deltaTime)
{
    gfdParticle *pParticle = (gfdParticle *)pState->pParticle;
    gfdEmitterParams *pParams = (gfdEmitterParams *)pState->pParams;
    f32 (*pSlot)[4] = (f32 (*)[4])pState->pSlot;
    u32 seed = (u32)pState->seed;
    f32 spawnBase = pParams->spawnBase;
    f32 rnd = gfdEPLRandFloat(&seed);
    f32 accum = pState->spawnAccum + (spawnBase + rnd * pParams->spawnRate) * deltaTime / 0.016666668f;
    u32 spawnNum = (u32)__builtin_fabsf(accum);
    s32 particleCount;
    f32 deadTime;
    pState->spawnAccum = accum - (f32)spawnNum;
    if (pParams->lifeTime > 0.0f)
    {
        deadTime = -2.0f;
    }
    else
    {
        deadTime = -1.0f;
    }
    particleCount = pState->particleCount;
    if (particleCount != 0)
    {
        f32 timeScale = pParams->timeScale;
        do
        {
            f32 startTime;
            f32 newTime;
            if (pSlot[0][3] + deltaTime <= timeScale)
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
                    gfdParticleInit(pParticle, pParams, (u32 *)&pState->nextParticle, timeScale);
                    gfdParticleUpdatePose(&pParticle->posX, pSlot[0], pParams, 0.0f, 0.0f);
                    pState->spawnCount++;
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
                gfdParticleUpdatePose(&pParticle->posX, pSlot[0], pParams, startTime, deltaTime);
                newTime = startTime + deltaTime;
                pState->spawnCount++;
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
    pState->flags &= ~1;
}

#else
INCLUDE_ASM(gfdEmitterParticlesUpdate);
#endif

#ifdef NON_MATCHING
// 11/12 words differ
f32 gfdEmitterColorScaleParams(gfdEmitterScale *pScale, f32 scale)
{
    gfdEmitterParams *pDst = (gfdEmitterParams *)pScale->pDst;
    gfdEmitterParams *pSrc = (gfdEmitterParams *)pScale->pSrc;
    pDst->initSpeed = pSrc->initSpeed * scale;
    pDst->speedMin = pSrc->speedMin * scale;
    pDst->speedRand = pSrc->speedRand * scale;
    pDst->targetMin = pSrc->targetMin * scale;
    pDst->targetRand = pSrc->targetRand * scale;
    pDst->scaleMin = pSrc->scaleMin * scale;
    pDst->scaleRand = pSrc->scaleRand * scale;
    pDst->alphaMin = pSrc->alphaMin * scale;
    f32 result = pSrc->alphaRand * scale;
    pDst->alphaRand = result;
    return result;
}
#else
INCLUDE_ASM(gfdEmitterColorScaleParams);
#endif

#ifdef NON_MATCHING
// 4/20 words differ
void gfdEmitterBatchSpawn(gfdEmitterBatch *pBatch, u32 index, f32 time)
{
    gfdEmitterSpawnState *pState = (gfdEmitterSpawnState *)pBatch;
    gfdParticle *pParticles = (gfdParticle *)pState->pParticles;
    gfdEmitterParams *pParams = (gfdEmitterParams *)pState->pSpawners;
    f32 timeScale = pParams->timeScale;
    f32 (*pItems)[4] = (f32 (*)[4])pState->pItemArray;
    gfdParticleInit(&pParticles[index], pParams, &pState->spawnCount, timeScale);
    pItems[index][3] = time;
}

#else
INCLUDE_ASM(gfdEmitterBatchSpawn);
#endif

INCLUDE_ASM(gfdParticleInit);
void gfdEmitterDataFullRead(gfdStream *pStream, gfdEmitterDataFull *pData)
{
    pData->startTime = gfdStreamReadFloat(pStream);
    gfdEPLRangeStreamRead(pStream, &pData->posRange);
    gfdEPLRangeStreamRead(pStream, &pData->velRange);
    gfdEPLRangeStreamRead(pStream, &pData->scaleRange);
    pData->endTime = gfdStreamReadFloat(pStream);
    gfdEPLRangeStreamRead(pStream, &pData->rotRange);
    if (pStream->header.version >= 0x1104161)
    {
        gfdEPLRangeStreamRead(pStream, (gfdRange *)&pData->lifeRange);
    }
    else
    {
        pData->lifeRange = gfdStreamReadFloat(pStream);
        pData->lifeMode = 0;
    }
}

s64 gfdEmitterDataFullWrite(gfdStream *pStream, gfdEmitterDataFullSave *pData)
{
    s32 size = gfdStreamWriteFloat(pStream, pData->startTime);
    size = gfdEPLRangeStreamWrite(pStream, &pData->posRange) + size;
    size += gfdEPLRangeStreamWrite(pStream, &pData->velRange);
    size += gfdEPLRangeStreamWrite(pStream, &pData->rotRange);
    size += gfdStreamWriteFloat(pStream, pData->endTime);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)(pData + 1));
    return (u32)(size + gfdEPLRangeStreamWrite(pStream, (gfdRange *)(pData + 1) + 1));
}

#ifdef NON_MATCHING
// 10/106 words differ
void gfdEmitterRotParticlesUpdate(gfdEmitterState *pState, f32 deltaTime)
{
    gfdParticleRot *pParticle = (gfdParticleRot *)pState->pParticle;
    gfdEmitterParamsRot *pParams = (gfdEmitterParamsRot *)pState->pParams;
    f32 (*pSlot)[4] = (f32 (*)[4])pState->pSlot;
    u32 seed = (u32)pState->seed;
    f32 spawnBase = pParams->spawnBase;
    f32 rnd = gfdEPLRandFloat(&seed);
    f32 accum = pState->spawnAccum + (spawnBase + rnd * pParams->spawnRate) * deltaTime / 0.016666668f;
    u32 spawnNum = (u32)__builtin_fabsf(accum);
    s32 particleCount;
    f32 deadTime;
    pState->spawnAccum = accum - (f32)spawnNum;
    if (pParams->lifeTime > 0.0f)
    {
        deadTime = -2.0f;
    }
    else
    {
        deadTime = -1.0f;
    }
    particleCount = pState->particleCount;
    if (particleCount != 0)
    {
        f32 timeScale = pParams->timeScale;
        do
        {
            f32 startTime;
            f32 newTime;
            if (pSlot[0][3] + deltaTime <= timeScale)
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
                    gfdParticleRotInit(pParticle, pParams, (u32 *)&pState->nextParticle, timeScale);
                    gfdParticleRotUpdatePose((f32 *)&pParticle->posXY, pSlot[0], pParams, 0.0f, 0.0f);
                    pState->spawnCount++;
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
                gfdParticleRotUpdatePose((f32 *)&pParticle->posXY, pSlot[0], pParams, startTime, deltaTime);
                newTime = startTime + deltaTime;
                pState->spawnCount++;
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
    pState->flags &= ~1;
}

#else
INCLUDE_ASM(gfdEmitterRotParticlesUpdate);
#endif

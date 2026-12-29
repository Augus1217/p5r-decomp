#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonWindStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLRandom.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"

#ifdef NON_MATCHING
// 9/60 words differ
f32 gfdEPLPolygonWindSparkEmit(gfdEPLPolygonWindSparkEmitter *pEmitter, f32 *pParam, u32 index, f32 time)
{
    u32 *pSeed = (u32 *)&pEmitter->randSeed;
    s64 pBase = pEmitter->pParticle;
    f32 *pParticle;
    f32 rand;
    f32 posX = pParam[127] + gfdEPLRandFloat(pSeed) * pParam[128];

    pParticle = (f32 *)(pBase + (u64)index * 48);
    pParticle[3] = posX;
    pParticle[4] = pParam[129] + gfdEPLRandFloat(pSeed) * pParam[130];
    pParticle[5] = pParam[131] + gfdEPLRandFloat(pSeed) * pParam[132];
    pParticle[6] = gfdEPLRandFloat(pSeed) * 6.2832f;
    pParticle[8] = pParam[107] + gfdEPLRandFloat(pSeed) * pParam[108];
    rand = gfdEPLRandFloat(pSeed);
    pParticle[0] = time;
    pParticle[9] = pParam[109] + rand * pParam[110];
    return pParticle[9];
}

#else
INCLUDE_ASM(gfdEPLPolygonWindSparkEmit);
#endif

void gfdEPLPolygonWindSparkStreamRead(gfdStream *pStream, gfdEPLPolygonWindSpark *pSpark)
{
    gfdEPLCurveStreamRead(pStream, &pSpark->sparkCurve);
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pSpark->curveType);
    gfdEPLRangeStreamRead(pStream, &pSpark->lifeRange);
    gfdEPLRangeStreamRead(pStream, &pSpark->speedRange);
    gfdEPLRangeStreamRead(pStream, &pSpark->scaleRange);
    pSpark->scale = gfdStreamReadFloat(pStream);
    if (pStream->header.version <= 0x1104280) {
        pSpark->numPart = 0;
        pSpark->numTrail = 0;
        pSpark->curveType = 3;
    }
}

INCLUDE_ASM(gfdEPLPolygonWindSparkStreamWrite);
#ifdef NON_MATCHING
// 65/92 words differ
void gfdEPLBoardAnimInit(gfdEPLBoardAnimEmitter *pEmitter, gfdEPLBoardAnimParam *pParam, u32 index, f32 time)
{
    u32 *pSeed = (u32 *)&pEmitter->randSeed;
    f32 *pBase = pEmitter->userData;
    u64 slot = index;
    f32 *pRecord;
    f32 initA = pParam->spawnBaseA + gfdEPLRandFloat(pSeed) * pParam->spawnRandA;

    pRecord = pBase + (slot << 4);
    pRecord[3] = initA;
    pRecord[4] = pParam->spawnBaseB + gfdEPLRandFloat(pSeed) * pParam->spawnRandB;
    pRecord[5] = pParam->spawnBaseC + gfdEPLRandFloat(pSeed) * pParam->spawnRandC;
    pRecord[6] = gfdEPLRandFloat(pSeed) * 6.2832f;
    pRecord[10] = pParam->posBaseX + gfdEPLRandFloat(pSeed) * pParam->posRandX;
    pRecord[11] = pParam->posBaseY + gfdEPLRandFloat(pSeed) * pParam->posRandY;
    switch (pParam->loopNum)
    {
    case 2:
        goto positive;
    case 1:
    negative:
        pRecord[7] = -(pParam->fadeBase + gfdEPLRandFloat(pSeed) * pParam->fadeRand);
        pRecord[8] = -pParam->fadeSpeed;
        break;
    case 0:
        if ((gfdEPLRandStep(pSeed) & 1) == 0)
        {
            goto negative;
        }
    positive:
        pRecord[7] = pParam->fadeBase + gfdEPLRandFloat(pSeed) * pParam->fadeRand;
        pRecord[8] = pParam->fadeSpeed;
        break;
    }
    pBase[slot << 4] = time;
}

#else
#ifdef NON_MATCHING
// 56/92 words differ
void gfdEPLBoardAnimInit(gfdEPLBoardAnimEmitter *pEmitter, gfdEPLBoardAnimParam *pParam, u32 index, f32 time)
{
    u32 *pSeed = (u32 *)&pEmitter->randSeed;
    f32 *userData = pEmitter->userData;
    f32 spawn = pParam->spawnBaseA;
    f32 *pRecord;
    f32 fadeBase;
    f32 fade;

    spawn += gfdEPLRandFloat(pSeed) * pParam->spawnRandA;
    pRecord = userData + ((u64)index << 4);
    pRecord[3] = spawn;
    spawn = pParam->spawnBaseB;
    pRecord[4] = spawn + gfdEPLRandFloat(pSeed) * pParam->spawnRandB;
    spawn = pParam->spawnBaseC;
    pRecord[5] = spawn + gfdEPLRandFloat(pSeed) * pParam->spawnRandC;
    pRecord[6] = gfdEPLRandFloat(pSeed) * 6.2831855f;
    spawn = pParam->posBaseX;
    pRecord[10] = spawn + gfdEPLRandFloat(pSeed) * pParam->posRandX;
    spawn = pParam->posBaseY;
    pRecord[11] = spawn + gfdEPLRandFloat(pSeed) * pParam->posRandY;
    s32 loopNum = pParam->loopNum;
    if (loopNum == 2 || (loopNum == 0 && (gfdEPLRandStep(pSeed) & 1) != 0)) {
        fadeBase = pParam->fadeBase;
        fade = fadeBase + gfdEPLRandFloat(pSeed) * pParam->fadeRand;
        pRecord[7] = fade;
        pRecord[8] = pParam->fadeSpeed;
    } else if (loopNum == 1 || loopNum == 0) {
        fadeBase = pParam->fadeBase;
        fade = fadeBase + gfdEPLRandFloat(pSeed) * pParam->fadeRand;
        pRecord[7] = -fade;
        pRecord[8] = -pParam->fadeSpeed;
    }
    userData[(u64)index << 4] = time;
}
#else
INCLUDE_ASM(gfdEPLBoardAnimInit);
#endif

#endif

#ifdef NON_MATCHING
// 4/33 words differ
s64 gfdEPLPolygonWindSphereStreamRead(gfdStream *pStream, gfdEPLPolygonWindSphere *pSphere)
{
    s64 result;

    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pSphere->curveX);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pSphere->radiusMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pSphere->radiusMax);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pSphere->heightMin);
    pSphere->heightMax = gfdStreamReadFloat(pStream);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pSphere->speedMin);
    pSphere->speedMax = gfdStreamReadFloat(pStream);
    result = gfdStreamReadUInt32(pStream);
    pSphere->numSeg = result;
    return result;
}

#else
INCLUDE_ASM(gfdEPLPolygonWindSphereStreamRead);
#endif

INCLUDE_ASM(gfdEPLPolygonWindSphereStreamWrite);
INCLUDE_ASM(gfdEPLPolygonWindSpiralEmit);
void gfdEPLPolygonWindTailStreamRead(gfdStream *stream, gfdRange *obj)
{
    gfdEPLCurveStreamRead(stream, (gfdCurve *)&obj[42].range);
    gfdEPLRangeStreamRead(stream, &obj[53]);
    gfdEPLRangeStreamRead(stream, &obj[54]);
    gfdEPLRangeStreamRead(stream, &obj[55]);
    obj[56].datums = gfdStreamReadFloat(stream);
}

INCLUDE_ASM(gfdEPLPolygonWindTailStreamWrite);

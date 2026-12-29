#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygon_2.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLRandom.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"

#ifdef NON_MATCHING
// 38/80 words differ
void gfdEPLSpriteInit(gfdEPLSpriteEmitter *pEmitter, gfdEPLSpriteParam *pParam, u32 index, f32 startTime)
{
    gfdEPLSpriteRecord *pRecords = pEmitter->pParam;
    gfdEPLSpriteRecord *pRecord = &pRecords[index];
    bool bNegative;

    pRecord->posX = pParam->posXMin + gfdEPLRandFloat((u32 *)&pEmitter->randSeed) * pParam->posXRand;
    pRecord->posY = pParam->posYMin + gfdEPLRandFloat((u32 *)&pEmitter->randSeed) * pParam->posYRand;
    pRecord->posZ = pParam->posZMin + gfdEPLRandFloat((u32 *)&pEmitter->randSeed) * pParam->posZRand;
    pRecord->angle = gfdEPLRandFloat((u32 *)&pEmitter->randSeed) * 6.2831855f;
    if (pParam->mode == 2)
    {
        bNegative = false;
    }
    else if (pParam->mode == 1)
    {
        bNegative = true;
    }
    else if (pParam->mode == 0)
    {
        bNegative = !(gfdEPLRandStep((u32 *)&pEmitter->randSeed) & 1);
    }
    else
    {
        goto done;
    }
    if (bNegative)
    {
        pRecord->rot = -(pParam->rotMin + gfdEPLRandFloat((u32 *)&pEmitter->randSeed) * pParam->rotRand);
        pRecord->tilt = -pParam->tilt;
    }
    else
    {
        pRecord->rot = pParam->rotMin + gfdEPLRandFloat((u32 *)&pEmitter->randSeed) * pParam->rotRand;
        pRecord->tilt = pParam->tilt;
    }
done:
    *(f32 *)pRecords[index].unk0 = startTime;
}
#else
INCLUDE_ASM(gfdEPLSpriteInit);
#endif

s32 gfdEPLPolygonRangeStreamRead(gfdStream *pStream, gfdEPLPolygonRangeParams *pParams)
{
    pParams->numKeys = gfdStreamReadUInt32(pStream);
    pParams->blendMode = gfdStreamReadUInt32(pStream);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->lifeMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->speedMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->scaleMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->rotMin);
    pParams->alpha = gfdStreamReadFloat(pStream);
    pParams->priority = gfdStreamReadUInt32(pStream);
    return pParams->priority;
}

s64 gfdEPLPolygonRangeStreamWrite(gfdStream *pStream, gfdEPLPolygonRangeParams *pParams)
{
    s32 size = gfdStreamWriteUInt32(pStream, pParams->numKeys);

    size += gfdStreamWriteUInt32(pStream, pParams->blendMode);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->lifeMin);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->speedMin);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->scaleMin);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->rotMin);
    size += gfdStreamWriteFloat(pStream, pParams->alpha);
    return (u32)(size + gfdStreamWriteUInt32(pStream, pParams->priority));
}

#ifdef NON_MATCHING
// 43/80 words differ
f32 gfdEPLPolygonSpawnInit(gfdEPLPolygonSpawnCtx *pCtx, f32 *pParams, u32 index, f32 angle)
{
    gfdEPLPolygonSpawn *pSpawn = &pCtx->pSpawns[index];

    pSpawn->scaleStart = pParams[34] + gfdEPLRandFloat((u32 *)&pCtx->randSeed) * pParams[35];
    pSpawn->posStart = pParams[38] + gfdEPLRandFloat((u32 *)&pCtx->randSeed) * pParams[39];
    pSpawn->posEnd = pParams[40] + gfdEPLRandFloat((u32 *)&pCtx->randSeed) * pParams[41];
    pSpawn->posCur = pParams[42] + gfdEPLRandFloat((u32 *)&pCtx->randSeed) * pParams[43];
    pSpawn->scaleCur = gfdEPLRandFloat((u32 *)&pCtx->randSeed) * 6.2831855f;
    pSpawn->angle = angle;
    return pSpawn->scaleCur;
}
#else
INCLUDE_ASM(gfdEPLPolygonSpawnInit);
#endif

void gfdEPLPolygonParamStreamRead(gfdStream *pStream, gfdEPLPolygonParams *pParams)
{
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->lifeMin);
    pParams->numFrames = gfdStreamReadUInt32(pStream);
    pParams->numKeys = gfdStreamReadUInt32(pStream);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->speedMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->scaleMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->rotMin);
    pParams->alpha = gfdStreamReadFloat(pStream);
}

s64 gfdEPLPolygonParamStreamWrite(gfdStream *pStream, gfdEPLPolygonParams *pParams)
{
    s32 size = gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->lifeMin);

    size += gfdStreamWriteUInt32(pStream, pParams->numFrames);
    size += gfdStreamWriteUInt32(pStream, pParams->numKeys);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->speedMin);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->scaleMin);
    size += gfdEPLRangeStreamWrite(pStream, (gfdRange *)&pParams->rotMin);
    return (u32)(size + gfdStreamWriteFloat(pStream, pParams->alpha));
}

INCLUDE_ASM(gfdEPLSpriteAnimInit);
#ifdef NON_MATCHING
// 4/47 words differ
s64 gfdEPLPolygonCircleParamsStreamRead(gfdStream *pStream, gfdEPLPolygonCircleParams *pParams)
{
    gfdEPLCurveStreamRead(pStream, &pParams->pointCurve);
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pParams->curve);
    pParams->numPoints = gfdStreamReadUInt32(pStream);
    pParams->numSegs = gfdStreamReadUInt32(pStream);
    gfdEPLRangeStreamRead(pStream, &pParams->posRange);
    gfdEPLRangeStreamRead(pStream, &pParams->sizeRange);
    gfdEPLRangeStreamRead(pStream, &pParams->angleRange);
    gfdEPLRangeStreamRead(pStream, &pParams->alphaRange);
    pParams->scale = gfdStreamReadFloat(pStream);
    pParams->shapeId = gfdStreamReadUInt32(pStream);
    if (pStream->header.version <= 0x1104280) {
        pParams->mode = 0;
        pParams->flags = 0;
        pParams->curve = 3;
    }
    return pParams->shapeId;
}

#else
INCLUDE_ASM(gfdEPLPolygonCircleParamsStreamRead);
#endif

INCLUDE_ASM(gfdEPLPolygonCircleParamsStreamWrite);
#ifdef NON_MATCHING
// 1/68 words differ
f32 gfdEPLPolygonEntryInit(gfdEPLPolygonEntryCtx *pCtx, f32 *pParams, u32 index, f32 startTime)
{
    gfdEPLPolygonEntry *pEntry = &pCtx->pEntries[index];

    pEntry->posX = pParams[78] + gfdEPLRandFloat((u32 *)&pCtx->randSeed) * pParams[79];
    pEntry->posY = pParams[80] + gfdEPLRandFloat((u32 *)&pCtx->randSeed) * pParams[81];
    pEntry->posZ = pParams[82] + gfdEPLRandFloat((u32 *)&pCtx->randSeed) * pParams[83];
    pEntry->speed = pParams[84] + gfdEPLRandFloat((u32 *)&pCtx->randSeed) * pParams[85];
    pEntry->angle = gfdEPLRandFloat((u32 *)&pCtx->randSeed) * 6.2831855f;
    pEntry->scale = pParams[56] + gfdEPLRandFloat((u32 *)&pCtx->randSeed) * pParams[57];
    pEntry->lifeTime = pParams[58] + gfdEPLRandFloat((u32 *)&pCtx->randSeed) * pParams[59];
    pEntry->startTime = startTime;
    return pEntry->lifeTime;
}
#else
INCLUDE_ASM(gfdEPLPolygonEntryInit);
#endif

#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBoard.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLRandom.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"

#ifdef NON_MATCHING
// 2/56 words differ
f32 gfdEPLAngleSet(gfdEPLAngleState *pState, gfdEPLAngleParam *pParam, f32 time)
{
    f32 *pRecord = (f32 *)pState->pRecord;
    u32 *pSeed = (u32 *)&pState->randSeed;
    f32 yaw;

    switch (pParam->flags)
    {
    case 0:
        if (gfdEPLRandStep(pSeed) & 1)
        {
            goto positive;
        }
        /* fallthrough */
    case 1:
        pRecord[2] = -(pParam->pitchBase + gfdEPLRandFloat(pSeed) * pParam->pitchRange);
        pRecord[3] = -pParam->rollAngle;
        break;
    case 2:
    positive:
        pRecord[2] = pParam->pitchBase + gfdEPLRandFloat(pSeed) * pParam->pitchRange;
        pRecord[3] = pParam->rollAngle;
        break;
    }
    yaw = pParam->yawBase + gfdEPLRandFloat(pSeed) * pParam->yawRange;
    pRecord[1] = yaw * 0.017453292f;
    pRecord[0] = time;
    return yaw;
}

#else
#ifdef NON_MATCHING
// 14/56 words differ
f32 gfdEPLAngleSet(gfdEPLAngleState *pState, gfdEPLAngleParam *pParam, f32 time)
{
    f32 *pRecord = (f32 *)pState->pRecord;
    u32 *pSeed = (u32 *)&pState->randSeed;
    f32 yaw;

    switch (pParam->flags)
    {
    case 0:
        if (gfdEPLRandStep(pSeed) & 1)
        {
            goto positive;
        }
        /* fallthrough */
    case 1:
        pRecord[2] = -(pParam->pitchBase + gfdEPLRandFloat(pSeed) * pParam->pitchRange);
        pRecord[3] = -pParam->rollAngle;
        break;
    case 2:
    positive:
        pRecord[2] = pParam->pitchBase + gfdEPLRandFloat(pSeed) * pParam->pitchRange;
        pRecord[3] = pParam->rollAngle;
        break;
    }
    yaw = pParam->yawBase + gfdEPLRandFloat(pSeed) * pParam->yawRange;
    pRecord[1] = yaw * 0.017453292f;
    pRecord[0] = time;
    return yaw;
}
#else
INCLUDE_ASM(gfdEPLAngleSet);
#endif

#endif

#ifdef NON_MATCHING
// 20/56 words differ
void gfdEPLSpriteParamRead(gfdStream *pStream, gfdEPLSpriteFile *pParams)
{
    gfdEPLSpriteFileSave *pSave = (gfdEPLSpriteFileSave *)pParams;
    gfdEPLCurve4StreamRead(pStream, &pSave->scaleCurve);
    gfdEPLCurve4StreamRead(pStream, &pSave->speedCurve);
    gfdEPLRangeStreamRead(pStream, &pSave->alphaRange);
    pSave->speed = gfdStreamReadFloat(pStream);
    pSave->alpha = gfdStreamReadFloat(pStream);
    pSave->flags = gfdStreamReadUInt32(pStream);
    if (pStream->header.version > 0x1104280)
    {
        gfdEPLRangeStreamRead(pStream, &pSave->speedRange);
    }
    else
    {
        pSave->speedRange.datums = 0.0f;
        pSave->speedRange.range = 0.0f;
    }
    f32 scaleY = 0.0f;
    pSave->scaleX = 0.0f;
    if (pStream->header.version > 0x1104290)
    {
        pSave->scaleX = gfdStreamReadFloat(pStream);
        scaleY = gfdStreamReadFloat(pStream);
    }
    pSave->scaleY = scaleY;
}
#else
INCLUDE_ASM(gfdEPLSpriteParamRead);
#endif

INCLUDE_ASM(gfdEPLSpriteParamWrite);
#ifdef NON_MATCHING
// 2/56 words differ
f32 gfdEPLSpinSet(gfdEPLSpinState *pState, gfdEPLSpinParam *pParam, f32 time)
{
    f32 *pAngle = (f32 *)pState->pAngle;
    u32 *pSeed = (u32 *)&pState->randSeed;
    f32 angle;

    switch (pParam->mode)
    {
    case 0:
        if (gfdEPLRandStep(pSeed) & 1)
        {
            goto positive;
        }
        /* fallthrough */
    case 1:
        pAngle[2] = -(pParam->speedMin + gfdEPLRandFloat(pSeed) * pParam->speedRand);
        pAngle[3] = -pParam->accel;
        break;
    case 2:
    positive:
        pAngle[2] = pParam->speedMin + gfdEPLRandFloat(pSeed) * pParam->speedRand;
        pAngle[3] = pParam->accel;
        break;
    }
    angle = pParam->angleMin + gfdEPLRandFloat(pSeed) * pParam->angleRand;
    pAngle[1] = angle * 0.017453292f;
    pAngle[0] = time;
    return angle;
}

#else
#ifdef NON_MATCHING
// 2/56 words differ
f32 gfdEPLSpinSet(gfdEPLSpinState *pState, gfdEPLSpinParam *pParam, f32 time)
{
    f32 *pAngle = (f32 *)pState->pAngle;
    u32 *pSeed = (u32 *)&pState->randSeed;
    f32 angle;

    switch (pParam->mode)
    {
    case 0:
        if (gfdEPLRandStep(pSeed) & 1)
        {
            goto positive;
        }
        /* fallthrough */
    case 1:
        pAngle[2] = -(pParam->speedMin + gfdEPLRandFloat(pSeed) * pParam->speedRand);
        pAngle[3] = -pParam->accel;
        break;
    case 2:
    positive:
        pAngle[2] = pParam->speedMin + gfdEPLRandFloat(pSeed) * pParam->speedRand;
        pAngle[3] = pParam->accel;
        break;
    }
    angle = pParam->angleMin + gfdEPLRandFloat(pSeed) * pParam->angleRand;
    f32 angleRad = angle * 0.017453292f;
    pAngle[0] = time;
    pAngle[1] = angleRad;
    return angle;
}
#else
INCLUDE_ASM(gfdEPLSpinSet);
#endif

#endif

void gfdEPLBoardParamRead(gfdStream *pStream, gfdEPLBoardFile *pParams)
{
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pParams->curveX);
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pParams->curveY);
    gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pParams->curveZ);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->sizeRange);
    pParams->lifeTime = gfdStreamReadFloat(pStream);
    pParams->fadeTime = gfdStreamReadFloat(pStream);
    pParams->flags = gfdStreamReadUInt32(pStream);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pParams->posRange);
    pParams->offsetX = gfdStreamReadFloat(pStream);
    pParams->offsetY = gfdStreamReadFloat(pStream);
}

INCLUDE_ASM(gfdEPLBoardParamWrite);

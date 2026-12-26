#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/gfdTh.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParticle.h"

INCLUDE_ASM(gfdEPLBehaviorScaleState);
INCLUDE_ASM(gfdEmitterBatchRotSpawn);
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
INCLUDE_ASM(gfdEPLBehaviorScaleStateAlt);
INCLUDE_ASM(gfdEPLBehaviorSpawnSubParticleSlot);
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
INCLUDE_ASM(gfdEPLBehaviorRelease);
INCLUDE_ASM(gfdEPLBehaviorUpdate);
INCLUDE_ASM(gfdEPLBehaviorSetWholeScale);
INCLUDE_ASM(gfdEPLBehaviorGetTypeValue);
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

INCLUDE_ASM(gfdEPLBehaviorGetName);
void gfdEPLBehaviorSetDirty(gfdEPLBehavior * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}

INCLUDE_ASM(gfdEPLBehaviorTypeGetParamsSize);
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
INCLUDE_ASM(gfdEPLBehaviorGetMaxGenerateCount);
#endif

INCLUDE_ASM(gfdEPLBehaviorParamsStreamRead);
INCLUDE_ASM(gfdEPLBehaviorParamsStreamWrite);
INCLUDE_ASM(gfdEPLParticlePosition);
INCLUDE_ASM(gfdParticleUpdatePose);
INCLUDE_ASM(gfdParticleRotUpdatePose);
INCLUDE_ASM(gfdEPLBehaviorCalcPosition);
INCLUDE_ASM(gfdEPLBehaviorCalcSubPosition);

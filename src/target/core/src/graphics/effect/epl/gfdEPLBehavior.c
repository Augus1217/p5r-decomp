#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/gfdTh.h"

INCLUDE_ASM(gfdEPLBehaviorScaleState);
INCLUDE_ASM(gfdEmitterBatchRotSpawn);
INCLUDE_ASM(gfdParticleRotInit);
INCLUDE_ASM(gfdEPLBehaviorReadRangeParams);
INCLUDE_ASM(gfdEPLBehaviorWriteRangeParams);
INCLUDE_ASM(gfdEPLBehaviorUpdateEmitter);
INCLUDE_ASM(gfdEPLBehaviorScaleStateWide);
INCLUDE_ASM(gfdEPLBehaviorSpawnParticleSlot);
INCLUDE_ASM(gfdEPLBehaviorSpawnParticle);
INCLUDE_ASM(gfdEPLBehaviorReadPairParams);
INCLUDE_ASM(gfdEPLBehaviorWritePairParams);
INCLUDE_ASM(gfdEPLBehaviorUpdateSubEmitter);
INCLUDE_ASM(gfdEPLBehaviorScaleStateAlt);
INCLUDE_ASM(gfdEPLBehaviorSpawnSubParticleSlot);
INCLUDE_ASM(gfdEPLBehaviorSpawnSubParticle);
INCLUDE_ASM(gfdEPLBehaviorReadFloatRanges);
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
INCLUDE_ASM(gfdEPLBehaviorGetEmitterTransform);
INCLUDE_ASM(gfdEPLBehaviorReset);
s64 gfdEPLBehaviorGetTypeMax(void)
{
    return 7;
}

INCLUDE_ASM(gfdEPLBehaviorGetName);
void gfdEPLBehaviorSetDirty(gfdEPLBehavior * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}

INCLUDE_ASM(gfdEPLBehaviorTypeGetParamsSize);
INCLUDE_ASM(gfdEPLBehaviorGetMaxGenerateCount);
INCLUDE_ASM(gfdEPLBehaviorParamsStreamRead);
INCLUDE_ASM(gfdEPLBehaviorParamsStreamWrite);
INCLUDE_ASM(gfdEPLParticlePosition);
INCLUDE_ASM(gfdParticleUpdatePose);
INCLUDE_ASM(gfdParticleRotUpdatePose);
INCLUDE_ASM(gfdEPLBehaviorCalcPosition);
INCLUDE_ASM(gfdEPLBehaviorCalcSubPosition);

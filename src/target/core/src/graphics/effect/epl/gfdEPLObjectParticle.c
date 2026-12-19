#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLObjectParticle.h"

INCLUDE_ASM(gfdEPLObjectParticleCreate);
INCLUDE_ASM(gfdEPLObjectParticleAlloc);
INCLUDE_ASM(gfdEPLObjectParticleRelease);
INCLUDE_ASM(gfdEPLObjectParticleReleasePartsHandle);
INCLUDE_ASM(gfdEPLObjectParticleClone);
INCLUDE_ASM(gfdEPLObjectParticleCreatePartsHandle);
INCLUDE_ASM(gfdEPLObjectParticleUpdate);
INCLUDE_ASM(gfdEPLObjectParticleCalcColor);
INCLUDE_ASM(gfdEPLObjectParticleRender);
INCLUDE_ASM(gfdEPLObjectParticleSetTransform);
INCLUDE_ASM(gfdEPLObjectParticleSetScale);
void gfdEPLObjectParticleSetColor(gfdEPLObjectParticle * pParticle, u32 color)
{
    pParticle->rgba = color;
}

INCLUDE_ASM(gfdEPLObjectParticleReset);
u32 gfdEPLObjectParticleGetTypeMax()
{
    return 7;
}

INCLUDE_ASM(gfdEPLObjectParticleGetName);
INCLUDE_ASM(gfdEPLObjectParticleSetAsset);
INCLUDE_ASM(gfdEPLObjectParticleGetAsset);
INCLUDE_ASM(gfdEPLObjectParticleStreamRead);
INCLUDE_ASM(gfdEPLObjectParticleStreamWrite);
INCLUDE_ASM(gfdEPLObjectParticleSetParameter);
INCLUDE_ASM(gfdEPLObjectParticleGetParamWord);
INCLUDE_ASM(gfdEPLObjectParticleApplyKey);
void gfdEPLObjectParticleSetDirty(gfdEPLObjectParticle * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}

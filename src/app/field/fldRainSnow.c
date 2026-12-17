#include "include_asm.h"
#include "app/field/fldRainSnow.h"

INCLUDE_ASM(fldRainBoundsCollect); // void fldRainBoundsCollect(_QWORD *, fldRainBounds *)
INCLUDE_ASM(fldRainGetCameraMatrix); // gfdNode *fldRainGetCameraMatrix(fldCameraMatrix *)
INCLUDE_ASM(fldRainTextureGet); // void fldRainTextureGet(gameRainTexture_t *)
INCLUDE_ASM(fldNodeBoundsExpand); // void fldNodeBoundsExpand(fldBoxPropNode *, float *)
INCLUDE_ASM(fldStateRelease); // void fldStateRelease(gameRainTexture_t *)
INCLUDE_ASM(fldRainUpdateParticles); // void fldRainUpdateParticles(fldRainParticleBlock *)
INCLUDE_ASM(fldRainTestParticleCollision); // void fldRainTestParticleCollision(fldRainHandle *, __int64)
INCLUDE_ASM(fldRainParticleDraw); // void fldRainParticleDraw(__int64, fldRainParticleWork *)
INCLUDE_ASM(fldSnowUpdate2); // void fldSnowUpdate2(gameRainTexture_t *, __n128, double)
INCLUDE_ASM(fldSnowUpdateParticles); // void fldSnowUpdateParticles(fldRainBlockPtr *)
INCLUDE_ASM(fldSnowTestParticleCollision); // void fldSnowTestParticleCollision(fldRainBlockPtr *, __int64)
INCLUDE_ASM(fldSnowDraw); // void fldSnowDraw(__int64, fldSnowWork *)
INCLUDE_ASM(fldCheckAutoRecover); // __int64 fldCheckAutoRecover()
INCLUDE_ASM(datAutoRecoverSelect); // __int64 datAutoRecoverSelect(__int64 a1)
INCLUDE_ASM(fldAutoRecoverCalcResult); // __int64 fldAutoRecoverCalcResult(__int64 a1)

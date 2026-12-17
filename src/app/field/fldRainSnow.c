#include "include_asm.h"
#include "app/field/fldRainSnow.h"

INCLUDE_ASM(fldRainBoundsCollect); // void fldRainBoundsCollect(_QWORD *, fldRainBounds_tag *)
INCLUDE_ASM(fldRainGetCameraMatrix); // gfdNode_tag *fldRainGetCameraMatrix(fldCameraMatrix_tag *)
INCLUDE_ASM(fldRainTextureGet); // void fldRainTextureGet(gameRainTexture_tag *)
INCLUDE_ASM(fldNodeBoundsExpand); // void fldNodeBoundsExpand(fldBoxPropNode_tag *, float *)
INCLUDE_ASM(fldStateRelease); // void fldStateRelease(gameRainTexture_tag *)
INCLUDE_ASM(fldRainUpdateParticles); // void fldRainUpdateParticles(fldRainParticleBlock_tag *)
INCLUDE_ASM(fldRainTestParticleCollision); // void fldRainTestParticleCollision(fldRainHandle_tag *, __int64)
INCLUDE_ASM(fldRainParticleDraw); // void fldRainParticleDraw(__int64, fldRainParticleWork_tag *)
INCLUDE_ASM(fldSnowUpdate2); // void fldSnowUpdate2(gameRainTexture_tag *, __n128, double)
INCLUDE_ASM(fldSnowUpdateParticles); // void fldSnowUpdateParticles(fldRainBlockPtr_tag *)
INCLUDE_ASM(fldSnowTestParticleCollision); // void fldSnowTestParticleCollision(fldRainBlockPtr_tag *, __int64)
INCLUDE_ASM(fldSnowDraw); // void fldSnowDraw(__int64, fldSnowWork_tag *)
INCLUDE_ASM(fldCheckAutoRecover); // __int64 fldCheckAutoRecover()
INCLUDE_ASM(datAutoRecoverSelect); // __int64 datAutoRecoverSelect(__int64 a1)
INCLUDE_ASM(fldAutoRecoverCalcResult); // __int64 fldAutoRecoverCalcResult(__int64 a1)

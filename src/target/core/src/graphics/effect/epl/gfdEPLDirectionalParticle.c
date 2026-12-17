#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLDirectionalParticle.h"

INCLUDE_ASM(gfdEPLDirectionalParticleCreate); // gfdEPLParticle_tag *gfdEPLDirectionalParticleCreate(unsigned int type, gfdEPLDirectionalParticleParams_tag *)
INCLUDE_ASM(gfdEPLDirectionalParticleRelease); // __int64 gfdEPLDirectionalParticleRelease(gfdEPLParticle_tag *)
INCLUDE_ASM(gfdEPLDirectionalParticleClone); // gfdEPLParticle_tag *gfdEPLDirectionalParticleClone(gfdEPLParticle_tag *pSrc)
INCLUDE_ASM(gfdEPLDirectionalParticleCreateResource); // __int64 gfdEPLDirectionalParticleCreateResource(gfdEPLParticle_tag *)
INCLUDE_ASM(gfdEPLDirectionalParticleRender); // void gfdEPLDirectionalParticleRender(unsigned int prioGrp, gfdEPLParticle_tag *pParticle)
INCLUDE_ASM(gfdEPLDirectionalParticleSetAsset); // void gfdEPLDirectionalParticleSetAsset(gfdEPLParticle_tag *pParticle, gfdAsset_tag *pAsset, unsigned int slot)
INCLUDE_ASM(gfdEPLDirectionalParticleStreamRead); // gfdEPLParticle_tag *gfdEPLDirectionalParticleStreamRead(gfdStream_tag *)

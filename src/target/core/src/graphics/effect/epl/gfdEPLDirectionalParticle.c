#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLDirectionalParticle.h"

INCLUDE_ASM(gfdEPLDirectionalParticleCreate); // gfdEPLParticle *gfdEPLDirectionalParticleCreate(unsigned int type, gfdEPLDirectionalParticleParams *)
INCLUDE_ASM(gfdEPLDirectionalParticleRelease); // __int64 gfdEPLDirectionalParticleRelease(gfdEPLParticle *)
INCLUDE_ASM(gfdEPLDirectionalParticleClone); // gfdEPLParticle *gfdEPLDirectionalParticleClone(gfdEPLParticle *pSrc)
INCLUDE_ASM(gfdEPLDirectionalParticleCreateResource); // __int64 gfdEPLDirectionalParticleCreateResource(gfdEPLParticle *)
INCLUDE_ASM(gfdEPLDirectionalParticleRender); // void gfdEPLDirectionalParticleRender(unsigned int prioGrp, gfdEPLParticle *pParticle)
INCLUDE_ASM(gfdEPLDirectionalParticleSetAsset); // void gfdEPLDirectionalParticleSetAsset(gfdEPLParticle *pParticle, gfdAsset *pAsset, unsigned int slot)
INCLUDE_ASM(gfdEPLDirectionalParticleStreamRead); // gfdEPLParticle *gfdEPLDirectionalParticleStreamRead(gfdStream *)

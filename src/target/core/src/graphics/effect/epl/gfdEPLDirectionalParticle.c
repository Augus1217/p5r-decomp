#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLDirectionalParticle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParticle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"

INCLUDE_ASM(gfdEPLDirectionalParticleCreate);
INCLUDE_ASM(gfdEPLDirectionalParticleRelease);
INCLUDE_ASM(gfdEPLDirectionalParticleClone);
INCLUDE_ASM(gfdEPLDirectionalParticleCreateResource);
INCLUDE_ASM(gfdEPLDirectionalParticleRender);
void gfdEPLDirectionalParticleSetAsset(gfdEPLParticle *pParticle, gfdAsset *pAsset, u32 slot)
{
    if (pParticle->material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)pParticle->material);
        pParticle->material = NULL;
    }
    if (pAsset != NULL) {
        pParticle->material = (gfdEPLParticle_tag_18_t *)gfdEPLMaterialCreate(pAsset);
        gfdEPLDirectionalParticleCreateResource(pParticle);
    }
}

INCLUDE_ASM(gfdEPLDirectionalParticleStreamRead);

#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParticle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"

INCLUDE_ASM(gfdEPLParticleRelease);
INCLUDE_ASM(gfdEPLParticleClone);
INCLUDE_ASM(gfdEPLParticleCreateResource);
void gfdEPLParticleUpdate(gfdEPLParticle *pParticle, f32 deltaTime)
{
    gfdEPLBehaviorUpdate((gfdEPLBehavior *)pParticle->behavior, deltaTime, 1);
}

INCLUDE_ASM(gfdEPLParticleRender);
INCLUDE_ASM(gfdEPLParticleSetTransform);
INCLUDE_ASM(gfdEPLParticleSetScale);
void gfdEPLParticleSetColor(gfdEPLParticle *pParticle, u32 color)
{
    pParticle->rgba = color;
}

INCLUDE_ASM(gfdEPLParticleReset);
INCLUDE_ASM(gfdEPLParticleGetTypeMax);
INCLUDE_ASM(gfdEPLParticleGetName);
void gfdEPLParticleSetAsset(gfdEPLParticle *pParticle, gfdAsset *pAsset, u32 slot)
{
    if (pParticle->material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)pParticle->material);
        pParticle->material = NULL;
    }
    if (pAsset != NULL) {
        pParticle->material = (gfdEPLParticle_tag_18_t *)gfdEPLMaterialCreate(pAsset);
        gfdEPLParticleCreateResource(pParticle);
    }
}

INCLUDE_ASM(gfdEPLParticleGetAsset);
INCLUDE_ASM(gfdEPLParticleStreamRead);
INCLUDE_ASM(gfdEPLParticleStreamWrite);
void gfdEPLParticleSetParameter(gfdEPLParticle *pParticle, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pParticle->params);

    gfdEPLParameterRelease((gfdEPLParameter *)pParticle->params);
    pParticle->params = (gfdEPLParticle_tag_40_t *)gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLParticleGetParameter);
INCLUDE_ASM(gfdEPLParticleApplyKey);
INCLUDE_ASM(gfdEPLParticleSetDirty);
INCLUDE_ASM(gfdEPLEmitterUpdateSpawn);
INCLUDE_ASM(gfdEmitterScaleParams);
INCLUDE_ASM(gfdEPLBehaviorInitParticle);
INCLUDE_ASM(gfdEPLParticleInit);

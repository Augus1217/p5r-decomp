#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLObjectParticle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/kernel/gfdMemory.h"

#ifdef NON_MATCHING
// 1/19 words differ
s64 gfdEPLObjectParticleCreate(s64 behaviorType, s64 pArgs)
{
    u32 type = (u32)behaviorType;
    gfdEPLObjectParticle *pObjParticle = gfdEPLObjectParticleAlloc(type, (gfdEPLObjectParticleCreateArgs *)pArgs);
    u32 size = gfdEPLBehaviorTypeGetParamsSize(type);

    pObjParticle->params = (gfdEPLObjectParticle_tag_28_t *)gfdEPLParameterCreate((void *)pArgs, size + 32);
    return (s64)pObjParticle;
}
#else
INCLUDE_ASM(gfdEPLObjectParticleCreate);
#endif

INCLUDE_ASM(gfdEPLObjectParticleAlloc);
void gfdEPLObjectParticleRelease(gfdEPLObjectParticle *pObjParticle)
{
    gfdAsset **material;

    gfdEPLObjectParticleReleasePartsHandle(pObjParticle);
    gfdEPLBehaviorRelease((gfdEPLBehavior *)pObjParticle->behavior);
    material = (gfdAsset **)pObjParticle->material;
    if (material)
    {
        gfdEPLMaterialRelease(material);
    }
    gfdEPLParameterRelease((gfdEPLParameter *)pObjParticle->params);
    gfdMemFree(pObjParticle);
}

INCLUDE_ASM(gfdEPLObjectParticleReleasePartsHandle);
INCLUDE_ASM(gfdEPLObjectParticleClone);
INCLUDE_ASM(gfdEPLObjectParticleCreatePartsHandle);
INCLUDE_ASM(gfdEPLObjectParticleUpdate);
INCLUDE_ASM(gfdEPLObjectParticleCalcColor);
INCLUDE_ASM(gfdEPLObjectParticleRender);
INCLUDE_ASM(gfdEPLObjectParticleSetTransform);
#ifdef NON_MATCHING
// 1/19 words differ
void gfdEPLObjectParticleSetScale(gfdEPLObjectParticle *pObjParticle, _VmathVector3 *pScl)
{
    f32 *v = &pScl->x;
    f32 scale = (v[0] + v[1] + v[2]) / 3.0f;

    gfdEPLBehaviorSetWholeScale((gfdEPLBehavior *)pObjParticle->behavior, scale);
    pObjParticle->scale = scale;
}
#else
INCLUDE_ASM(gfdEPLObjectParticleSetScale);
#endif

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
void gfdEPLObjectParticleSetAsset(gfdEPLObjectParticle *pObjParticle, gfdAsset *pAsset, u32 slot)
{
    gfdAsset **material;

    gfdEPLObjectParticleReleasePartsHandle(pObjParticle);
    material = (gfdAsset **)pObjParticle->material;
    if (material)
    {
        gfdEPLMaterialRelease(material);
        pObjParticle->material = NULL;
    }
    if (pAsset)
    {
        pObjParticle->material = (gfdEPLObjectParticle_tag_18_t *)gfdEPLMaterialCreate(pAsset);
        gfdEPLObjectParticleCreatePartsHandle(pObjParticle);
    }
}

INCLUDE_ASM(gfdEPLObjectParticleGetAsset);
INCLUDE_ASM(gfdEPLObjectParticleStreamRead);
INCLUDE_ASM(gfdEPLObjectParticleStreamWrite);
void gfdEPLObjectParticleSetParameter(gfdEPLObjectParticle *pObjParticle, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pObjParticle->params);

    gfdEPLParameterRelease((gfdEPLParameter *)pObjParticle->params);
    pObjParticle->params = (gfdEPLObjectParticle_tag_28_t *)gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLObjectParticleGetParamWord);
INCLUDE_ASM(gfdEPLObjectParticleApplyKey);
void gfdEPLObjectParticleSetDirty(gfdEPLObjectParticle * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}

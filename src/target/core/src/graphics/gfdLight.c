#include "include_asm.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdLightCreate);
void gfdLightSetAmbientFromElems(gfdLight *pLight, f32 r, f32 g, f32 b, f32 a)
{
    pLight->ambient.r = r;
    pLight->ambient.g = g;
    pLight->ambient.b = b;
    pLight->ambient.a = a;
}

INCLUDE_ASM(gfdLightSetDiffuseFromElems);
INCLUDE_ASM(gfdLightSetSpecularFromElems);
INCLUDE_ASM(gfdLightReleaseDelayed);
INCLUDE_ASM(gfdLightRelease);
INCLUDE_ASM(gfdLightClone);
s64 gfdLightGetState(gfdLightSlot *a0)
{
    return a0->slotKey;
}

INCLUDE_ASM(gfdLightSetNode);
void gfdLightEnable(gfdLight *pLight, char enable)
{
    pLight->flags = (pLight->flags & ~1) | (enable & 1);
}

INCLUDE_ASM(gfdLightGetEnable);
INCLUDE_ASM(gfdLightBind);
INCLUDE_ASM(gfdLightCopy);
INCLUDE_ASM(gfdLightUploadConstant);
INCLUDE_ASM(gfdLightSetCulled);
#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetAmbient(gfdLight *a0, gfdRGBAFloat *a1)
{
    a0->ambient.r = a1->r;
    a0->ambient.g = a1->g;
    a0->ambient.b = a1->b;
    a0->ambient.a = a1->a;
    return (s64)a0;
}

#else
INCLUDE_ASM(gfdLightSetAmbient);
#endif

#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetDirection_0(gfdLight *a0, _VmathVector3 *a1)
{
    a0->specular = *(gfdRGBAFloat *)a1;
    return (s64)a0;
}

#else
INCLUDE_ASM(gfdLightSetDirection_0);
#endif

#ifdef NON_MATCHING
// 3/3 words differ
s64 gfdLightSetDiffuse(gfdLight *a0, gfdRGBAFloat *a1)
{
    a0->diffuse = *a1;
    return (s64)a0;
}

#else
INCLUDE_ASM(gfdLightSetDiffuse);
#endif

INCLUDE_ASM(gfdLightSetSpecular);
INCLUDE_ASM(gfdLightSetDirectionFromElems);
void gfdLightSetRange(gfdLightState *a0, f32 a1)
{
    a0->range = a1;
}

void gfdLightSetAlpha(gfdLightObject *a0, f32 a1)
{
    a0->range = a1;
}

INCLUDE_ASM(gfdLightStreamRead);
INCLUDE_ASM(gfdLightStreamWrite);
INCLUDE_ASM(gfdLightInvertMatrix);
INCLUDE_ASM(gfdLightMultiplyMatrix);
INCLUDE_ASM(gfdLightMakeShadowMapLiSPSM);
INCLUDE_ASM(gfdLightComputeFrustumCorners);
u32 gfdLightAddRef(gfdLight *pLight)
{
    return gfdAtomicIncrement(&pLight->ref.count);
}

INCLUDE_ASM(gfdLightContainerCreate);
INCLUDE_ASM(gfdLightContainerRelease);
INCLUDE_ASM(gfdLightContainerSet);
INCLUDE_ASM(gfdLightContainerGet);
s32 gfdLightContainerAddRef(gfdMeshLightContainer_t *pContainer)
{
    return gfdAtomicIncrement(&pContainer->ref.count);
}

INCLUDE_ASM(gfdLightDestroy);

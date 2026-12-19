#include "include_asm.h"
#include "target/core/src/graphics/gfdMaterial.h"

INCLUDE_ASM(gfdMaterialCreate);
INCLUDE_ASM(gfdMaterialRelease);
INCLUDE_ASM(gfdMaterialClone);
#ifdef NON_MATCHING
// 6/6 words differ
void gfdMaterialSetAmbient(gfdMaterial *pMaterial, gfdRGBAFloat *pColor)
{
    pMaterial->ambient.r = pColor->r;
    pMaterial->ambient.g = pColor->g;
    pMaterial->ambient.b = pColor->b;
    pMaterial->ambient.a = pColor->a;
    pMaterial->flags |= 1;
}
#else
INCLUDE_ASM(gfdMaterialSetAmbient);
#endif

INCLUDE_ASM(gfdMaterialSetDiffuse);
INCLUDE_ASM(gfdMaterialSetEmissive);
void gfdMaterialUpdate(gfdMaterial *pMaterial)
{
    pMaterial->dirty &= 0xFFF3;
}

INCLUDE_ASM(gfdMaterialBind);
INCLUDE_ASM(gfdMaterialCheckShadowCaster);
INCLUDE_ASM(gfdMaterialUnbind);
void gfdMaterialSetVector4(gfdMaterialParams *a0, f32 a1, f32 a2, f32 a3, f32 a4)
{
    s32 flags = a0->flags | 1;
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
    a0->w = a4;
    a0->flags = flags;
}

INCLUDE_ASM(gfdMaterialSetLodAlpha);
void gfdMaterialSetEmissiveFromElems(gfdMaterial *pMaterial, f32 r, f32 g, f32 b, f32 a)
{
    s32 flags = pMaterial->flags;
    pMaterial->emissive.r = r;
    pMaterial->emissive.g = g;
    pMaterial->emissive.b = b;
    pMaterial->emissive.a = a;
    if ((flags & 0x100) == 0) {
        pMaterial->flags = flags | 0x100;
        pMaterial->dirty |= 1;
    }
}

void gfdMaterialSetConstantColor(gfdMaterial *pMaterial, u32 rgba)
{
    pMaterial->constant = rgba;
}

INCLUDE_ASM(gfdMaterialSetTexture);
INCLUDE_ASM(gfdMaterialGetTexture);
INCLUDE_ASM(gfdMaterialSetAlphaTestEnable);
void gfdMaterialSetColorOp(gfdMaterialObject *a0, char a1)
{
    a0->flags = (a0->flags & 0xFF7F) | ((a1 == 1) << 7);
}

void gfdMaterialSetFlag(gfdMaterial *pMaterial, u32 flags)
{
    pMaterial->flags = flags;
}

void gfdMaterialSetFlag2(gfdMaterial *pMaterial, u16 flags2)
{
    pMaterial->flags2 = flags2;
}

INCLUDE_ASM(gfdMaterialGetFlag);
s32 gfdMaterialGetFlag2(gfdMaterialCore *pMaterial)
{
    return (u16)pMaterial->matType;
}

INCLUDE_ASM(gfdMaterialGetShaderFlags);
INCLUDE_ASM(gfdMaterialCheckDeferred);
INCLUDE_ASM(gfdMaterialCheckRenderable);
INCLUDE_ASM(gfdMaterialUpdateShader);
INCLUDE_ASM(gfdMaterialCreateShader);
void gfdMaterialUpdateReflectionShader(gfdMaterial *pMaterial, gfdMeshLightContainer_t *pLightContainer)
{
    pMaterial->flags |= 0x80000;
    gfdMaterialUpdateShader((gfdMaterialShaderInstance *)pMaterial, (s64)pLightContainer);
}

INCLUDE_ASM(gfdMaterialCheckInvisible);
INCLUDE_ASM(gfdMaterialCheckAlphaTest);
INCLUDE_ASM(gfdDeferredMaterialCreate);
INCLUDE_ASM(gfdDeferredMaterialUpdate);
INCLUDE_ASM(gfdMaterialStreamRead);
INCLUDE_ASM(gfdMaterialStreamWrite);
INCLUDE_ASM(gfdMaterialPushArray);
INCLUDE_ASM(gfdMaterialPopArray);
INCLUDE_ASM(gfdMaterialGetArray);
INCLUDE_ASM(gfdMaterialFindArray);

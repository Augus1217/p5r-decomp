#include "include_asm.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdSystem.h"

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

#ifdef NON_MATCHING
// 13/13 words differ
void gfdMaterialSetDiffuse(gfdMaterial *pMaterial, gfdRGBAFloat *pColor)
{
    pMaterial->diffuse.r = pColor->r;
    pMaterial->diffuse.g = pColor->g;
    pMaterial->diffuse.b = pColor->b;
    pMaterial->diffuse.a = pColor->a;
    s32 flags = pMaterial->flags;
    pMaterial->flags = flags | 2;
    if (pColor->a < 1.0f)
    {
        pMaterial->flags = flags | 0xA;
    }
}
#else
INCLUDE_ASM(gfdMaterialSetDiffuse);
#endif

void gfdMaterialSetEmissive(gfdMaterialSetup *a0, u32 *a1)
{
    a0->vecX = a1[0];
    a0->vecY = a1[1];
    a0->vecZ = a1[2];
    a0->vecW = a1[3];
    s32 stateFlags = a0->stateFlags;
    if ((stateFlags & 0x100) == 0)
    {
        a0->stateFlags = stateFlags | 0x100;
        a0->flags |= 1;
    }
}

void gfdMaterialUpdate(gfdMaterial *pMaterial)
{
    pMaterial->dirty &= 0xFFF3;
}

INCLUDE_ASM(gfdMaterialBind);
char gfdMaterialCheckShadowCaster(gfdMaterial *pMaterial)
{
    if (pMaterial->blend.type != 0)
    {
        return 1;
    }
    if (pMaterial->diffuse.a < 1.0f)
    {
        return 1;
    }
    if ((u8)pMaterial->constant != 0xFF && (pMaterial->flags2 & 0x80) == 0)
    {
        return 1;
    }
    if ((pMaterial->flags2 & 0x1000) != 0)
    {
        return pMaterial->emissive.a < 1.0f;
    }
    return 0;
}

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

#ifdef NON_MATCHING
// 6/13 words differ
void gfdMaterialSetLodAlpha(resrcLODMaterial *a0, f32 a1, f32 a2, f32 a3, f32 a4)
{
    s32 add = 2;
    a0->colorR = a1;
    s32 flags = a0->flags;
    if (a4 < 1.0f)
    {
        add = 10;
    }
    a0->colorG = a2;
    a0->colorB = a3;
    a0->colorA = a4;
    a0->flags = flags | add;
}
#else
INCLUDE_ASM(gfdMaterialSetLodAlpha);
#endif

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
gfdTexture *gfdMaterialGetTexture(gfdMaterial *pMaterial, s32 stage)
{
    if ((((u32)pMaterial->flags >> stage) & 0x100000) != 0)
    {
        return *(gfdTexture **)&pMaterial->textures->unk0[80 * stage + 64];
    }
    else
    {
        return NULL;
    }
}

#ifdef NON_MATCHING
// 5/12 words differ
void gfdMaterialSetAlphaTestEnable(gfdMaterialState *a0, char a1)
{
    s32 value = a0->stateValue;
    if ((a1 & 1) != 0)
    {
        if ((value & 0x1000) == 0)
        {
            a0->stateValue = value | 0x1000;
            a0->flags |= 1;
        }
    }
    else if ((value & 0x1000) != 0)
    {
        a0->stateValue = value & ~0x1000;
        a0->flags |= 1;
    }
}
#else
INCLUDE_ASM(gfdMaterialSetAlphaTestEnable);
#endif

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
#ifdef NON_MATCHING
// 27/44 words differ
char gfdMaterialCheckDeferred(gfdMaterial *pMaterial)
{
    bool result = (gfdDeviceAvailableDeferredRendering() & 1) != 0
        && pMaterial->blend.type == 0
        && pMaterial->diffuse.a >= 1.0f
        && ((u8)pMaterial->constant == 0xFF || (pMaterial->flags2 & 0x80) != 0)
        && ((pMaterial->flags2 & 0x1000) == 0 || pMaterial->emissive.a >= 1.0f);
    return result;
}
#else
INCLUDE_ASM(gfdMaterialCheckDeferred);
#endif

bool gfdMaterialCheckRenderable(gfdMaterialRender *a0)
{
    if ((appResrcSysBase->flags.byte[0] & 0x40) == 0)
    {
        return false;
    }
    if ((a0->renderFlags & 2) == 0)
    {
        return false;
    }
    s16 flags = a0->flags;
    if ((flags & 0x20) != 0 || a0->disabled != 0)
    {
        return false;
    }
    if (a0->speed < 1.0f)
    {
        return false;
    }
    if ((flags & 0x80) == 0 && a0->mask != 0xFF)
    {
        return false;
    }
    if ((flags & 0x1000) != 0 && a0->speedMax < 1.0f)
    {
        return false;
    }
    return true;
}

INCLUDE_ASM(gfdMaterialUpdateShader);
INCLUDE_ASM(gfdMaterialCreateShader);
void gfdMaterialUpdateReflectionShader(gfdMaterial *pMaterial, gfdMeshLightContainer_t *pLightContainer)
{
    pMaterial->flags |= 0x80000;
    gfdMaterialUpdateShader((gfdMaterialShaderInstance *)pMaterial, (s64)pLightContainer);
}

s32 gfdMaterialCheckInvisible(gfdMaterialJobData *a0)
{
    if (a0->speed <= 0.0f)
    {
        return 1;
    }
    s16 flags = a0->flags;
    if (a0->mask == 0 && (flags & 0x80) == 0)
    {
        return 1;
    }
    if ((flags & 0x1000) != 0)
    {
        return a0->speedMax == 0.0f;
    }
    return 0;
}

INCLUDE_ASM(gfdMaterialCheckAlphaTest);
INCLUDE_ASM(gfdDeferredMaterialCreate);
INCLUDE_ASM(gfdDeferredMaterialUpdate);
INCLUDE_ASM(gfdMaterialStreamRead);
INCLUDE_ASM(gfdMaterialStreamWrite);
#ifdef NON_MATCHING
// 18/24 words differ
void gfdMaterialPushArray(gfdItemArray *pItemArray)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    gfdRecursiveMutexLock((u32 *)&pGlobal->pad11C[4]);
    pGlobal->gfdMaterialStackSlotG = pGlobal->gfdMaterialStackSlotF;
    pGlobal->gfdMaterialStackSlotF = pGlobal->gfdMaterialStackSlotE;
    pGlobal->gfdMaterialStackSlotE = pGlobal->gfdMaterialStackSlotD;
    pGlobal->gfdMaterialStackSlotD = pGlobal->gfdMaterialStackSlotC;
    pGlobal->gfdMaterialStackSlotC = pGlobal->gfdMaterialStackSlotB;
    pGlobal->gfdMaterialStackSlotB = pGlobal->gfdMaterialStackSlotA;
    pGlobal->gfdMaterialStackSlotA = pGlobal->gfdMaterialArray;
    pGlobal->gfdMaterialArray = pItemArray;
    pGlobal->gfdMaterialStackDepth++;
}
#else
INCLUDE_ASM(gfdMaterialPushArray);
#endif

#ifdef NON_MATCHING
// 12/14 words differ
void gfdMaterialPopArray(void)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    pGlobal->gfdMaterialArray = pGlobal->gfdMaterialStackSlotA;
    pGlobal->gfdMaterialStackSlotA = pGlobal->gfdMaterialStackSlotB;
    pGlobal->gfdMaterialStackSlotB = pGlobal->gfdMaterialStackSlotC;
    pGlobal->gfdMaterialStackSlotC = pGlobal->gfdMaterialStackSlotD;
    pGlobal->gfdMaterialStackSlotD = pGlobal->gfdMaterialStackSlotE;
    pGlobal->gfdMaterialStackSlotE = pGlobal->gfdMaterialStackSlotF;
    pGlobal->gfdMaterialStackSlotF = pGlobal->gfdMaterialStackSlotG;
    pGlobal->gfdMaterialStackDepth--;
    gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
}
#else
INCLUDE_ASM(gfdMaterialPopArray);
#endif

void *gfdMaterialGetArray(void)
{
    return appResrcSysBase->gfdMaterialArray;
}

INCLUDE_ASM(gfdMaterialFindArray);

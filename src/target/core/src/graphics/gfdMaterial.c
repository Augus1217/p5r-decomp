#include "include_asm.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "target/ps3/src/device/gfdDeviceCommand.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/utility/gfdHash.h"
#include "target/core/src/utility/gfdName.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldProperty.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/core/src/graphics/extension/gfdExtension.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdResources.h"

INCLUDE_ASM(gfdMaterialCreate);
#ifdef NON_MATCHING
// 1/80 words differ
void gfdMaterialRelease(gfdMaterial *pMaterial)
{
    if (gfdAtomicDecrement(&pMaterial->ref.count) != 0)
    {
        return;
    }
    if (pMaterial->shader.vertex != NULL)
    {
        gfdShaderVertexRelease((gfdShaderVertexEntry *)pMaterial->shader.vertex);
    }
    if (pMaterial->shader.fragment[0] != NULL)
    {
        gfdShaderInstanceRelease((gfdShaderInstance *)pMaterial->shader.fragment[0]);
    }
    if (pMaterial->shader.fragment[1] != NULL)
    {
        gfdShaderInstanceRelease((gfdShaderInstance *)pMaterial->shader.fragment[1]);
    }
    if (pMaterial->command_bind != NULL)
    {
        gfdResourcesFree(pMaterial->command_bind);
    }
    if (pMaterial->command_unbind != NULL)
    {
        gfdResourcesFree(pMaterial->command_unbind);
    }
    gfdMaterial_tag_58_t *pTextures = pMaterial->textures;
    if (pTextures->slot[0].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[0].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[1].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[1].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[2].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[2].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[3].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[3].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[4].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[4].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[5].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[5].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[6].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[6].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[7].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[7].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[8].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[8].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[9].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[9].pTexture);
    }
    gfdNameClear(&pMaterial->name);
    if (pMaterial->jobData != NULL)
    {
        j_gfdMemFree_27((s64)pMaterial->jobData);
    }
    if (pMaterial->extension != NULL)
    {
        gfdExtensionRelease((gfdExtension *)pMaterial->extension);
    }
    gfdMemFree(pMaterial);
}

#else
void gfdMaterialRelease(gfdMaterial *pMaterial)
{
    gfdMaterial_tag_58_t *pTextures;

    if (gfdAtomicDecrement(&((gfdReference *)(pMaterial + 1))->count) != 0)
    {
        return;
    }
    if (pMaterial->shader.vertex != NULL)
    {
        gfdShaderVertexRelease((gfdShaderVertexEntry *)pMaterial->shader.vertex);
    }
    if (pMaterial->shader.fragment[0] != NULL)
    {
        gfdShaderInstanceRelease((gfdShaderInstance *)pMaterial->shader.fragment[0]);
    }
    if (pMaterial->shader.fragment[1] != NULL)
    {
        gfdShaderInstanceRelease((gfdShaderInstance *)pMaterial->shader.fragment[1]);
    }
    if (pMaterial->command_bind != NULL)
    {
        gfdResourcesFree(pMaterial->command_bind);
    }
    if (pMaterial->command_unbind != NULL)
    {
        gfdResourcesFree(pMaterial->command_unbind);
    }
    pTextures = pMaterial->textures;
    if (pTextures->slot[0].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[0].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[1].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[1].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[2].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[2].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[3].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[3].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[4].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[4].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[5].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[5].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[6].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[6].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[7].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[7].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[8].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[8].pTexture);
        pTextures = pMaterial->textures;
    }
    if (pTextures->slot[9].pTexture != NULL)
    {
        gfdTextureRelease(pTextures->slot[9].pTexture);
    }
    gfdNameClear(&pMaterial->name);
    if (pMaterial->jobData != NULL)
    {
        j_gfdMemFree_27((s64)pMaterial->jobData);
    }
    if (pMaterial->extension != NULL)
    {
        gfdExtensionRelease((gfdExtension *)pMaterial->extension);
    }
    gfdMemFree(pMaterial);
}

#endif

INCLUDE_ASM(gfdMaterialClone);
void gfdMaterialSetAmbient(gfdMaterial *pMaterial, gfdRGBAFloat *pColor)
{
    pMaterial->ambient.r = pColor->r;
    pMaterial->ambient.g = pColor->g;
    pMaterial->ambient.b = pColor->b;
    pMaterial->ambient.a = pColor->a;
    pMaterial->flags |= 1;
}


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


void gfdMaterialSetEmissive(gfdMaterialSetup *pMaterial, u32 *pColor)
{
    pMaterial->vecX = pColor[0];
    pMaterial->vecY = pColor[1];
    pMaterial->vecZ = pColor[2];
    pMaterial->vecW = pColor[3];
    s32 stateFlags = pMaterial->stateFlags;
    if ((stateFlags & 0x100) == 0)
    {
        pMaterial->stateFlags = stateFlags | 0x100;
        pMaterial->flags |= 1;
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

#ifdef NON_MATCHING
// 14/84 words differ
void gfdMaterialUnbind(u32 prio, gfdMaterial *pMaterial, gfdMeshLightContainer_t *pLightContainer)
{
    if (pMaterial->command_unbind != NULL)
    {
        gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
        gfdRenderCmdInit(pPacket);
        pPacket->pNext = pMaterial->command_unbind->cmdArg;
        gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
    }
    if (pLightContainer == NULL)
    {
        return;
    }
    gfdGlobal *pGlobal = &gfdGlb;
    gfdLight *pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 0);
    if (pLight != NULL && gfdLightContainerGet((s64)pLightContainer, 0) != pLight && (gfdLightGetEnable(pLight) & 1) != 0)
    {
        gfdLightBind(prio, 0, pLight);
    }
    pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 1);
    if (pLight != NULL && gfdLightContainerGet((s64)pLightContainer, 1) != pLight && (gfdLightGetEnable(pLight) & 1) != 0)
    {
        gfdLightBind(prio, 1, pLight);
    }
    pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 2);
    if (pLight != NULL && gfdLightContainerGet((s64)pLightContainer, 2) != pLight && (gfdLightGetEnable(pLight) & 1) != 0)
    {
        gfdLightBind(prio, 2, pLight);
    }
}

#else
#ifdef NON_MATCHING
// 14/84 words differ
void gfdMaterialUnbind(u32 prio, gfdMaterial *pMaterial, gfdMeshLightContainer_t *pLightContainer)
{
    if (pMaterial->command_unbind != NULL)
    {
        gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
        gfdRenderCmdInit(pPacket);
        pPacket->pNext = pMaterial->command_unbind->cmdArg;
        gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
    }
    if (pLightContainer == NULL)
    {
        return;
    }
    gfdGlobal *pGlobal = &gfdGlb;
    for (u32 i = 0; i < 3; i++)
    {
        gfdLight *pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, i);
        if (pLight != NULL && gfdLightContainerGet((s64)pLightContainer, i) != pLight && (gfdLightGetEnable(pLight) & 1) != 0)
        {
            gfdLightBind(prio, i, pLight);
        }
    }
}

#else
#ifdef NON_MATCHING
// 14/84 words differ
void gfdMaterialUnbind(u32 prio, gfdMaterial *pMaterial, gfdMeshLightContainer_t *pLightContainer)
{
    gfdGlobal *pGlobal;
    gfdLight *pLight;

    if (pMaterial->command_unbind != NULL)
    {
        gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);

        gfdRenderCmdInit(pPacket);
        pPacket->pNext = pMaterial->command_unbind->cmdArg;
        gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
    }
    if (pLightContainer == NULL)
    {
        return;
    }
    pGlobal = &gfdGlb;
    pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 0);
    if (pLight != NULL && gfdLightContainerGet((s64)pLightContainer, 0) != pLight && (gfdLightGetEnable(pLight) & 1))
    {
        gfdLightBind(prio, 0, pLight);
    }
    pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 1);
    if (pLight != NULL && gfdLightContainerGet((s64)pLightContainer, 1) != pLight && (gfdLightGetEnable(pLight) & 1))
    {
        gfdLightBind(prio, 1, pLight);
    }
    pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 2);
    if (pLight == NULL || gfdLightContainerGet((s64)pLightContainer, 2) == pLight || !(gfdLightGetEnable(pLight) & 1))
    {
        return;
    }
    gfdLightBind(prio, 2, pLight);
}

#else
#ifdef NON_MATCHING
// 14/84 words differ
void gfdMaterialUnbind(u32 prio, gfdMaterial *pMaterial, gfdMeshLightContainer_t *pLightContainer)
{
    gfdGlobal *pGlobal;
    gfdLight *pLight;

    if (pMaterial->command_unbind != NULL)
    {
        gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
        gfdRenderCmdInit(pPacket);
        pPacket->pNext = pMaterial->command_unbind->cmdArg;
        gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
    }
    if (pLightContainer != NULL)
    {
        pGlobal = &gfdGlb;
        pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 0);
        if (pLight != NULL)
        {
            if (gfdLightContainerGet((s64)pLightContainer, 0) != pLight && (gfdLightGetEnable(pLight) & 1) != 0)
            {
                gfdLightBind(prio, 0, pLight);
            }
        }
        pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 1);
        if (pLight != NULL)
        {
            if (gfdLightContainerGet((s64)pLightContainer, 1) != pLight && (gfdLightGetEnable(pLight) & 1) != 0)
            {
                gfdLightBind(prio, 1, pLight);
            }
        }
        pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 2);
        if (pLight != NULL)
        {
            if (gfdLightContainerGet((s64)pLightContainer, 2) != pLight && (gfdLightGetEnable(pLight) & 1) != 0)
            {
                gfdLightBind(prio, 2, pLight);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 14/84 words differ
void gfdMaterialUnbind(u32 prio, gfdMaterial *pMaterial, gfdMeshLightContainer_t *pLightContainer)
{
    if (pMaterial->command_unbind != NULL)
    {
        gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
        gfdRenderCmdInit(pPacket);
        pPacket->pNext = pMaterial->command_unbind->cmdArg;
        gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
    }
    if (pLightContainer != NULL)
    {
        gfdGlobal *pGlobal = &gfdGlb;
        gfdLight *pLight;
        if ((pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 0)) != NULL
            && gfdLightContainerGet((s64)pLightContainer, 0) != pLight && (gfdLightGetEnable(pLight) & 1))
        {
            gfdLightBind(prio, 0, pLight);
        }
        if ((pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 1)) != NULL
            && gfdLightContainerGet((s64)pLightContainer, 1) != pLight && (gfdLightGetEnable(pLight) & 1))
        {
            gfdLightBind(prio, 1, pLight);
        }
        if ((pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 2)) != NULL
            && gfdLightContainerGet((s64)pLightContainer, 2) != pLight && (gfdLightGetEnable(pLight) & 1))
        {
            gfdLightBind(prio, 2, pLight);
        }
    }
}

#else
#ifdef NON_MATCHING
// 14/84 words differ
void gfdMaterialUnbind(u32 prio, gfdMaterial *pMaterial, gfdMeshLightContainer_t *pLightContainer)
{
    gfdGlobal *pGlobal;
    gfdLight *pLight;

    if (pMaterial->command_unbind != NULL) {
        gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);

        gfdRenderCmdInit(pPacket);
        pPacket->pNext = pMaterial->command_unbind->cmdArg;
        gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
    }
    if (pLightContainer == NULL) {
        return;
    }
    pGlobal = appResrcSysBase;
    pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 0);
    if (pLight != NULL && gfdLightContainerGet((s64)pLightContainer, 0) != pLight && (gfdLightGetEnable(pLight) & 1)) {
        gfdLightBind(prio, 0, pLight);
    }
    pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 1);
    if (pLight != NULL && gfdLightContainerGet((s64)pLightContainer, 1) != pLight && (gfdLightGetEnable(pLight) & 1)) {
        gfdLightBind(prio, 1, pLight);
    }
    pLight = gfdRenderGetSceneLight(pGlobal->gfdJobDefaultId, 2);
    if (pLight == NULL || gfdLightContainerGet((s64)pLightContainer, 2) == pLight || !(gfdLightGetEnable(pLight) & 1)) {
        return;
    }
    gfdLightBind(prio, 2, pLight);
}
#else
INCLUDE_ASM(gfdMaterialUnbind);
#endif

#endif

#endif

#endif

#endif

#endif

void gfdMaterialSetVector4(gfdMaterialParams *pParams, f32 x, f32 y, f32 z, f32 w)
{
    s32 flags = pParams->flags | 1;
    pParams->x = x;
    pParams->y = y;
    pParams->z = z;
    pParams->w = w;
    pParams->flags = flags;
}

#ifdef NON_MATCHING
// 6/13 words differ
void gfdMaterialSetLodAlpha(resrcLODMaterial *pMaterial, f32 r, f32 g, f32 b, f32 a)
{
    s32 add = 2;
    pMaterial->colorR = r;
    s32 flags = pMaterial->flags;
    if (a < 1.0f)
    {
        add = 10;
    }
    pMaterial->colorG = g;
    pMaterial->colorB = b;
    pMaterial->colorA = a;
    pMaterial->flags = flags | add;
}

#else
#ifdef NON_MATCHING
// 6/16 words differ
void gfdMaterialSetLodAlpha(resrcLODMaterial *pMaterial, f32 r, f32 g, f32 b, f32 a)
{
    pMaterial->colorR = r;
    s32 flags = pMaterial->flags;
    s32 add = a < 1.0f ? 10 : 2;
    pMaterial->colorG = g;
    pMaterial->colorB = b;
    pMaterial->colorA = a;
    pMaterial->flags = flags | add;
}

#else
#ifdef NON_MATCHING
// 6/16 words differ
void gfdMaterialSetLodAlpha(resrcLODMaterial *pMaterial, f32 r, f32 g, f32 b, f32 a)
{
    s32 flags;

    pMaterial->colorR = r;
    flags = pMaterial->flags | (a < 1.0f ? 10 : 2);
    pMaterial->colorG = g;
    pMaterial->colorB = b;
    pMaterial->colorA = a;
    pMaterial->flags = flags;
}

#else
#ifdef NON_MATCHING
// 6/16 words differ
void gfdMaterialSetLodAlpha(resrcLODMaterial *pMaterial, f32 r, f32 g, f32 b, f32 a)
{
    s32 flags;
    s32 alphaFlag;

    pMaterial->colorR = r;
    flags = pMaterial->flags;
    if (a < 1.0f)
    {
        alphaFlag = 10;
    }
    else
    {
        alphaFlag = 2;
    }
    pMaterial->colorG = g;
    pMaterial->colorB = b;
    pMaterial->colorA = a;
    pMaterial->flags = flags | alphaFlag;
}

#else
#ifdef NON_MATCHING
// 5/16 words differ
void gfdMaterialSetLodAlpha(resrcLODMaterial *pMaterial, f32 r, f32 g, f32 b, f32 a)
{
    pMaterial->colorR = r;
    s32 flags = pMaterial->flags;
    pMaterial->colorG = g;
    pMaterial->colorB = b;
    pMaterial->colorA = a;
    pMaterial->flags = flags | (a < 1.0f ? 10 : 2);
}

#else
void gfdMaterialSetLodAlpha(resrcLODMaterial *pMaterial, f32 r, f32 g, f32 b, f32 a)
{
    pMaterial->colorR = r;
    pMaterial->colorG = g;
    pMaterial->colorB = b;
    pMaterial->colorA = a;
    if (a < 1.0f) {
        pMaterial->flags |= 10;
    } else {
        pMaterial->flags |= 2;
    }
}

#endif

#endif

#endif

#endif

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

void gfdMaterialSetTexture(gfdMaterial *pMaterial, s32 stage, gfdTexture *pTexture)
{
    gfdMaterial_tag_58_t *pTextures = pMaterial->textures;
    gfdTexture *pOld = pTextures->slot[stage].pTexture;
    if (pOld != pTexture)
    {
        s64 index = stage;
        if (pOld != NULL)
        {
            gfdTextureReleaseInside((gfdName *)pOld);
            pTextures = pMaterial->textures;
        }
        pTextures->slot[index].pTexture = pTexture;
        if (pTexture != NULL)
        {
            gfdAtomicIncrement(&pTexture->ref.count);
            pMaterial->flags |= 0x100000 << stage;
        }
        else
        {
            pMaterial->flags &= ~(0x100000 << stage);
        }
        pMaterial->dirty |= 1;
    }
}

gfdTexture *gfdMaterialGetTexture(gfdMaterial *pMaterial, s32 stage)
{
    if ((((u32)pMaterial->flags >> stage) & 0x100000) != 0)
    {
        return pMaterial->textures->slot[stage].pTexture;
    }
    else
    {
        return NULL;
    }
}

#ifdef NON_MATCHING
// 5/12 words differ
void gfdMaterialSetAlphaTestEnable(gfdMaterialState *pMaterial, char bEnable)
{
    s32 value = pMaterial->stateValue;
    if ((bEnable & 1) != 0)
    {
        if ((value & 0x1000) == 0)
        {
            pMaterial->stateValue = value | 0x1000;
            pMaterial->flags |= 1;
        }
    }
    else if ((value & 0x1000) != 0)
    {
        pMaterial->stateValue = value & ~0x1000;
        pMaterial->flags |= 1;
    }
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
void gfdMaterialSetAlphaTestEnable(gfdMaterialState *pMaterial, char bEnable)
{
    s32 value = pMaterial->stateValue;
    if (!(bEnable & 1))
    {
        if (!(value & 0x1000))
        {
            return;
        }
        value &= ~0x1000;
    }
    else
    {
        if (value & 0x1000)
        {
            return;
        }
        value |= 0x1000;
    }
    pMaterial->stateValue = value;
    pMaterial->flags |= 1;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
void gfdMaterialSetAlphaTestEnable(gfdMaterialState *pMaterial, char bEnable)
{
    s32 value = pMaterial->stateValue;

    if (bEnable & 1)
    {
        if (value & 0x1000)
        {
            return;
        }
        pMaterial->stateValue = value | 0x1000;
    }
    else
    {
        if (!(value & 0x1000))
        {
            return;
        }
        pMaterial->stateValue = value & ~0x1000;
    }
    pMaterial->flags |= 1;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
void gfdMaterialSetAlphaTestEnable(gfdMaterialState *pMaterial, char bEnable)
{
    s32 stateValue = pMaterial->stateValue;

    if (bEnable & 1)
    {
        if (!(stateValue & 0x1000))
        {
            pMaterial->stateValue = stateValue | 0x1000;
            pMaterial->flags |= 1;
        }
    }
    else
    {
        if (stateValue & 0x1000)
        {
            pMaterial->stateValue = stateValue & ~0x1000;
            pMaterial->flags |= 1;
        }
    }
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
void gfdMaterialSetAlphaTestEnable(gfdMaterialState *pMaterial, char bEnable)
{
    s32 value = pMaterial->stateValue;
    bool bSet = (value & 0x1000) != 0;
    if (bEnable & 1)
    {
        if (bSet)
        {
            return;
        }
        value |= 0x1000;
    }
    else
    {
        if (!bSet)
        {
            return;
        }
        value &= ~0x1000;
    }
    pMaterial->stateValue = value;
    pMaterial->flags |= 1;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
void gfdMaterialSetAlphaTestEnable(gfdMaterialState *pMaterial, char bEnable)
{
    s32 value = pMaterial->stateValue;

    if (bEnable & 1) {
        if (value & 0x1000) {
            return;
        }
        value |= 0x1000;
    } else if (value & 0x1000) {
        value &= ~0x1000;
    } else {
        return;
    }
    pMaterial->stateValue = value;
    pMaterial->flags |= 1;
}
#else
INCLUDE_ASM(gfdMaterialSetAlphaTestEnable);
#endif

#endif

#endif

#endif

#endif

#endif

void gfdMaterialSetColorOp(gfdMaterialObject *pMaterial, char colorOp)
{
    pMaterial->flags = (pMaterial->flags & 0xFF7F) | ((colorOp == 1) << 7);
}

void gfdMaterialSetFlag(gfdMaterial *pMaterial, u32 flags)
{
    pMaterial->flags = flags;
}

void gfdMaterialSetFlag2(gfdMaterial *pMaterial, u16 flags2)
{
    pMaterial->flags2 = flags2;
}

u32 gfdMaterialGetFlag(gfdMaterial *pMaterial)
{
    return pMaterial->flags;
}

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
#ifdef NON_MATCHING
// 28/60 words differ
char gfdMaterialCheckDeferred(gfdMaterial *pMaterial)
{
    bool bResult = false;
    if (gfdDeviceAvailableDeferredRendering() & 1)
    {
        bResult = pMaterial->blend.type == 0
            && pMaterial->diffuse.a >= 1.0f
            && ((u8)pMaterial->constant == 0xFF || (pMaterial->flags2 & 0x80) != 0)
            && ((pMaterial->flags2 & 0x1000) == 0 || pMaterial->emissive.a >= 1.0f);
    }
    return bResult;
}

#else
#ifdef NON_MATCHING
// 28/60 words differ
char gfdMaterialCheckDeferred(gfdMaterial *pMaterial)
{
    if (!(gfdDeviceAvailableDeferredRendering() & 1))
    {
        return false;
    }
    if (pMaterial->blend.type != 0)
    {
        return false;
    }
    if (pMaterial->diffuse.a < 1.0f)
    {
        return false;
    }
    if ((u8)pMaterial->constant != 0xFF && !(pMaterial->flags2 & 0x80))
    {
        return false;
    }
    if ((pMaterial->flags2 & 0x1000) && pMaterial->emissive.a < 1.0f)
    {
        return false;
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
char gfdMaterialCheckDeferred(gfdMaterial *pMaterial)
{
    if ((gfdDeviceAvailableDeferredRendering() & 1) && pMaterial->blend.type == 0 && pMaterial->diffuse.a >= 1.0f
        && ((u8)pMaterial->constant == 0xFF || (pMaterial->flags2 & 0x80))
        && (!(pMaterial->flags2 & 0x1000) || pMaterial->emissive.a >= 1.0f))
    {
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 28/60 words differ
char gfdMaterialCheckDeferred(gfdMaterial *pMaterial)
{
    char result = 0;

    if (gfdDeviceAvailableDeferredRendering() & 1)
    {
        if (pMaterial->blend.type == 0 && pMaterial->diffuse.a >= 1.0f)
        {
            if ((u8)pMaterial->constant == 0xFF || (pMaterial->flags2 & 0x80))
            {
                if (!(pMaterial->flags2 & 0x1000) || pMaterial->emissive.a >= 1.0f)
                {
                    result = 1;
                }
            }
        }
    }
    return result;
}

#else
char gfdMaterialCheckDeferred(gfdMaterial *pMaterial)
{
    if ((gfdDeviceAvailableDeferredRendering() & 1) && pMaterial->blend.type == 0 && !(pMaterial->diffuse.a < 1.0f)
        && ((u8)pMaterial->constant == 0xFF || (pMaterial->flags2 & 0x80))
        && (!(pMaterial->flags2 & 0x1000) || !(pMaterial->emissive.a < 1.0f)))
    {
        return true;
    }
    return false;
}

#endif

#endif

#endif

#endif

#endif

bool gfdMaterialCheckRenderable(gfdMaterialRender *pMaterial)
{
    if ((gfdGlb.flags.byte[0] & 0x40) == 0)
    {
        return false;
    }
    if ((pMaterial->renderFlags & 2) == 0)
    {
        return false;
    }
    s16 flags = pMaterial->flags;
    if ((flags & 0x20) != 0 || pMaterial->disabled != 0)
    {
        return false;
    }
    if (pMaterial->speed < 1.0f)
    {
        return false;
    }
    if ((flags & 0x80) == 0 && pMaterial->mask != 0xFF)
    {
        return false;
    }
    if ((flags & 0x1000) != 0 && pMaterial->speedMax < 1.0f)
    {
        return false;
    }
    return true;
}

INCLUDE_ASM(gfdMaterialUpdateShader);
#ifdef NON_MATCHING
// 11/32 words differ
void gfdMaterialCreateShader(gfdMaterial *pMaterial, gfdShaderID *pShaderID)
{
    gfdMaterialShader *pShader = &pMaterial->shader;
    if (&pShader->id != pShaderID)
    {
        gfdDevMemCopy(pShader, pShaderID, sizeof(gfdShaderID));
    }
    if (pShader->vertex != NULL)
    {
        gfdShaderVertexReleaseDelayed((gfdShaderVertex *)pShader->vertex);
    }
    pShader->vertex = gfdShaderVertexCreateFromID(&pShader->id);
    if (pShader->fragment[0] != NULL)
    {
        gfdMaterialShaderRelease((gfdMaterialShaderHash *)pShader->fragment[0]);
    }
    pShader->fragment[0] = gfdShaderFragmentCreateFromID(&pShader->id);
    void *pOld = pShader->fragment[1];
    if (pOld != NULL)
    {
        gfdMaterialShaderRelease((gfdMaterialShaderHash *)pOld);
    }
    pShader->fragment[1] = gfdShaderEntryCreate((gfdShaderRequest *)pShader->fragment[0]);
}

#else
#ifdef NON_MATCHING
// 11/32 words differ
void gfdMaterialCreateShader(gfdMaterial *pMaterial, gfdShaderID *pShaderID)
{
    gfdMaterialShader *pShader = &pMaterial->shader;
    if (&pShader->id != pShaderID)
    {
        gfdDevMemCopy(&pShader->id, pShaderID, sizeof(gfdShaderID));
    }
    if (pMaterial->shader.vertex != NULL)
    {
        gfdShaderVertexReleaseDelayed((gfdShaderVertex *)pMaterial->shader.vertex);
    }
    pMaterial->shader.vertex = gfdShaderVertexCreateFromID(&pShader->id);
    if (pMaterial->shader.fragment[0] != NULL)
    {
        gfdMaterialShaderRelease((gfdMaterialShaderHash *)pMaterial->shader.fragment[0]);
    }
    pMaterial->shader.fragment[0] = gfdShaderFragmentCreateFromID(&pShader->id);
    if (pMaterial->shader.fragment[1] != NULL)
    {
        gfdMaterialShaderRelease((gfdMaterialShaderHash *)pMaterial->shader.fragment[1]);
    }
    pMaterial->shader.fragment[1] = gfdShaderEntryCreate((gfdShaderRequest *)pMaterial->shader.fragment[0]);
}

#else
#ifdef NON_MATCHING
// 11/32 words differ
void gfdMaterialCreateShader(gfdMaterial *pMaterial, gfdShaderID *pShaderID)
{
    gfdMaterialShader *pShader = &pMaterial->shader;

    if (&pShader->id != pShaderID)
    {
        gfdDevMemCopy(&pShader->id, pShaderID, sizeof(gfdShaderID));
    }
    if (pMaterial->shader.vertex != NULL)
    {
        gfdShaderVertexReleaseDelayed((gfdShaderVertex *)pMaterial->shader.vertex);
    }
    pMaterial->shader.vertex = gfdShaderVertexCreateFromID(&pShader->id);
    if (pMaterial->shader.fragment[0] != NULL)
    {
        gfdMaterialShaderRelease((gfdMaterialShaderHash *)pMaterial->shader.fragment[0]);
    }
    pMaterial->shader.fragment[0] = gfdShaderFragmentCreateFromID(&pShader->id);
    if (pMaterial->shader.fragment[1] != NULL)
    {
        gfdMaterialShaderRelease((gfdMaterialShaderHash *)pMaterial->shader.fragment[1]);
    }
    pMaterial->shader.fragment[1] = gfdShaderEntryCreate((gfdShaderRequest *)pMaterial->shader.fragment[0]);
}

#else
#ifdef NON_MATCHING
// 11/32 words differ
void gfdMaterialCreateShader(gfdMaterial *pMaterial, gfdShaderID *pShaderID)
{
    gfdMaterialShader *pShader = &pMaterial->shader;

    if ((gfdShaderID *)pShader != pShaderID)
    {
        gfdDevMemCopy(pShader, pShaderID, 28);
    }
    if (pShader->vertex != NULL)
    {
        gfdShaderVertexReleaseDelayed((gfdShaderVertex *)pShader->vertex);
    }
    pShader->vertex = gfdShaderVertexCreateFromID(&pShader->id);
    if (pShader->fragment[0] != NULL)
    {
        gfdMaterialShaderRelease((gfdMaterialShaderHash *)pShader->fragment[0]);
    }
    s64 *pFragment = gfdShaderFragmentCreateFromID(&pShader->id);
    pShader->fragment[0] = pFragment;
    if (pShader->fragment[1] != NULL)
    {
        gfdMaterialShaderRelease((gfdMaterialShaderHash *)pShader->fragment[1]);
    }
    pShader->fragment[1] = gfdShaderEntryCreate((gfdShaderRequest *)pShader->fragment[0]);
}

#else
#ifdef NON_MATCHING
// 11/32 words differ
void gfdMaterialCreateShader(gfdMaterial *pMaterial, gfdShaderID *pShaderID)
{
    gfdShaderID *pID = &pMaterial->shader.id;
    if (pID != pShaderID)
    {
        gfdDevMemCopy(pID, pShaderID, sizeof(gfdShaderID));
    }
    if (pMaterial->shader.vertex != NULL)
    {
        gfdShaderVertexReleaseDelayed((gfdShaderVertex *)pMaterial->shader.vertex);
    }
    pMaterial->shader.vertex = gfdShaderVertexCreateFromID(pID);
    if (pMaterial->shader.fragment[0] != NULL)
    {
        gfdMaterialShaderRelease((gfdMaterialShaderHash *)pMaterial->shader.fragment[0]);
    }
    pMaterial->shader.fragment[0] = gfdShaderFragmentCreateFromID(pID);
    gfdMaterialShaderHash *pEntry = (gfdMaterialShaderHash *)pMaterial->shader.fragment[1];
    if (pEntry != NULL)
    {
        gfdMaterialShaderRelease(pEntry);
    }
    pMaterial->shader.fragment[1] = gfdShaderEntryCreate((gfdShaderRequest *)pMaterial->shader.fragment[0]);
}

#else
#ifdef NON_MATCHING
// 11/32 words differ
void gfdMaterialCreateShader(gfdMaterial *pMaterial, gfdShaderID *pShaderID)
{
    gfdMaterialShader *pShader = &pMaterial->shader;

    if (&pShader->id != pShaderID) {
        gfdDevMemCopy(&pShader->id, pShaderID, sizeof(gfdShaderID));
    }
    if (pShader->vertex != NULL) {
        gfdShaderVertexReleaseDelayed((gfdShaderVertex *)pShader->vertex);
    }
    pShader->vertex = gfdShaderVertexCreateFromID(&pShader->id);
    if (pShader->fragment[0] != NULL) {
        gfdMaterialShaderRelease((gfdMaterialShaderHash *)pShader->fragment[0]);
    }
    pShader->fragment[0] = gfdShaderFragmentCreateFromID(&pShader->id);
    if (pMaterial->shader.fragment[1] != NULL) {
        gfdMaterialShaderRelease((gfdMaterialShaderHash *)pMaterial->shader.fragment[1]);
    }
    pMaterial->shader.fragment[1] = gfdShaderEntryCreate((gfdShaderRequest *)pMaterial->shader.fragment[0]);
}
#else
INCLUDE_ASM(gfdMaterialCreateShader);
#endif

#endif

#endif

#endif

#endif

#endif

void gfdMaterialUpdateReflectionShader(gfdMaterial *pMaterial, gfdMeshLightContainer_t *pLightContainer)
{
    pMaterial->flags |= 0x80000;
    gfdMaterialUpdateShader((gfdMaterialShaderInstance *)pMaterial, (s64)pLightContainer);
}

s32 gfdMaterialCheckInvisible(gfdMaterialJobData *pData)
{
    if (pData->speed <= 0.0f)
    {
        return 1;
    }
    s16 flags = pData->flags;
    if (pData->mask == 0 && (flags & 0x80) == 0)
    {
        return 1;
    }
    if ((flags & 0x1000) != 0)
    {
        return pData->speedMax == 0.0f;
    }
    return 0;
}

s32 gfdMaterialCheckAlphaTest(gfdMaterialAlphaState *pMaterial)
{
    return (pMaterial->alphaTest >> 5) & 1;
}

INCLUDE_ASM(gfdDeferredMaterialCreate);
INCLUDE_ASM(gfdDeferredMaterialUpdate);
INCLUDE_ASM(gfdMaterialStreamRead);
INCLUDE_ASM(gfdMaterialStreamWrite);
#ifdef NON_MATCHING
// 18/24 words differ
void gfdMaterialPushArray(gfdItemArray *pItemArray)
{
    gfdGlobal *pGlobal = &gfdGlb;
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
#ifdef NON_MATCHING
// 13/24 words differ
void gfdMaterialPushArray(gfdItemArray *pItemArray)
{
    gfdGlobal *pGlobal = &gfdGlb;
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
#ifdef NON_MATCHING
// 13/24 words differ
void gfdMaterialPushArray(gfdItemArray *pItemArray)
{
    gfdGlobal *pGlobal = &gfdGlb;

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
#ifdef NON_MATCHING
// 13/24 words differ
void gfdMaterialPushArray(gfdItemArray *pItemArray)
{
    gfdGlobal *pGlobal = &gfdGlb;
    void *pSlotF;
    void *pSlotD;
    void *pSlotB;
    void *pArray;

    gfdRecursiveMutexLock((u32 *)&pGlobal->pad11C[4]);
    pSlotF = pGlobal->gfdMaterialStackSlotF;
    pSlotD = pGlobal->gfdMaterialStackSlotD;
    pSlotB = pGlobal->gfdMaterialStackSlotB;
    pArray = pGlobal->gfdMaterialArray;
    pGlobal->gfdMaterialStackSlotF = pGlobal->gfdMaterialStackSlotE;
    pGlobal->gfdMaterialStackSlotG = pSlotF;
    pGlobal->gfdMaterialStackSlotD = pGlobal->gfdMaterialStackSlotC;
    pGlobal->gfdMaterialStackSlotE = pSlotD;
    pGlobal->gfdMaterialStackSlotB = pGlobal->gfdMaterialStackSlotA;
    pGlobal->gfdMaterialStackSlotC = pSlotB;
    pGlobal->gfdMaterialStackSlotA = pArray;
    pGlobal->gfdMaterialArray = pItemArray;
    pGlobal->gfdMaterialStackDepth++;
}

#else
#ifdef NON_MATCHING
// 13/24 words differ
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

#endif

#endif

#endif

#endif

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


void *gfdMaterialGetArray(void)
{
    return gfdGlb.gfdMaterialArray;
}

#ifdef NON_MATCHING
// 29/48 words differ
gfdMaterial *gfdMaterialFindArray(char *pStr)
{
    gfdGlobal *pGlobal = &gfdGlb;
    gfdRecursiveMutexLock((u32 *)&pGlobal->pad11C[4]);
    gfdItemArray *pArray = (gfdItemArray *)pGlobal->gfdMaterialArray;
    gfdMaterial *pResult = NULL;
    if (pArray != NULL)
    {
        s32 count = pArray->count;
        if (count != 0)
        {
            u32 hash = gfdHash32CRCCalc(pStr, j_strlen_got(pStr));
            gfdMaterial **ppMaterial = (gfdMaterial **)((gfdItemArray *)pGlobal->gfdMaterialArray)->buffer;
            while ((gfdNameEqualStringHash(&(*ppMaterial)->name, pStr, hash) & 1) == 0)
            {
                ppMaterial++;
                if (--count == 0)
                {
                    break;
                }
            }
            if (count != 0)
            {
                pResult = *ppMaterial;
            }
        }
    }
    gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
    return pResult;
}

#else
#ifdef NON_MATCHING
// 27/48 words differ
gfdMaterial *gfdMaterialFindArray(char *pStr)
{
    gfdGlobal *pGlobal = &gfdGlb;
    gfdRecursiveMutexLock((u32 *)&pGlobal->pad11C[4]);
    gfdItemArray *pArray = (gfdItemArray *)pGlobal->gfdMaterialArray;
    if (pArray == NULL)
    {
        gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
        return NULL;
    }
    s32 count = pArray->count;
    if (count != 0)
    {
        u32 hash = gfdHash32CRCCalc(pStr, j_strlen_got(pStr));
        gfdMaterial **ppMaterial = (gfdMaterial **)((gfdItemArray *)pGlobal->gfdMaterialArray)->buffer;
        do
        {
            if (gfdNameEqualStringHash(&(*ppMaterial)->name, pStr, hash) & 1)
            {
                gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
                return *ppMaterial;
            }
            ppMaterial++;
        } while (--count != 0);
    }
    gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
    return NULL;
}

#else
#ifdef NON_MATCHING
// 27/48 words differ
gfdMaterial *gfdMaterialFindArray(char *pStr)
{
    gfdGlobal *pGlobal = &gfdGlb;
    u32 *pMutex = (u32 *)&pGlobal->pad11C[4];
    gfdItemArray *pArray;
    gfdMaterial **ppMaterial;
    u32 hash;
    s32 count;

    gfdRecursiveMutexLock(pMutex);
    pArray = (gfdItemArray *)pGlobal->gfdMaterialArray;
    if (pArray == NULL)
    {
        gfdRecursiveMutexUnlock(pMutex);
        return NULL;
    }
    count = pArray->count;
    if (count != 0)
    {
        hash = gfdHash32CRCCalc(pStr, j_strlen_got(pStr));
        ppMaterial = (gfdMaterial **)((gfdItemArray *)pGlobal->gfdMaterialArray)->buffer;
        do
        {
            if (gfdNameEqualStringHash(&(*ppMaterial)->name, pStr, hash) & 1)
            {
                gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
                return *ppMaterial;
            }
            ppMaterial++;
        } while (--count != 0);
    }
    gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
    return NULL;
}

#else
#ifdef NON_MATCHING
// 27/48 words differ
gfdMaterial *gfdMaterialFindArray(char *pStr)
{
    gfdGlobal *pGlobal = &gfdGlb;
    u32 *pMutex = (u32 *)&pGlobal->pad11C[4];
    gfdItemArray *pArray;
    s32 count;
    u32 hash;
    gfdMaterial **ppMaterial;

    gfdRecursiveMutexLock(pMutex);
    pArray = (gfdItemArray *)pGlobal->gfdMaterialArray;
    if (pArray == NULL)
    {
        gfdRecursiveMutexUnlock(pMutex);
        return NULL;
    }
    count = pArray->count;
    if (count != 0)
    {
        hash = gfdHash32CRCCalc(pStr, j_strlen_got(pStr));
        ppMaterial = (gfdMaterial **)((gfdItemArray *)pGlobal->gfdMaterialArray)->buffer;
        while (!gfdNameEqualStringHash(&(*ppMaterial)->name, pStr, hash))
        {
            ppMaterial++;
            if (--count == 0)
            {
                goto notFound;
            }
        }
        gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
        return *ppMaterial;
    }
notFound:
    gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
    return NULL;
}

#else
#ifdef NON_MATCHING
// 27/48 words differ
gfdMaterial *gfdMaterialFindArray(char *pStr)
{
    gfdGlobal *pGlobal = &gfdGlb;
    gfdItemArray *pArray;
    gfdMaterial **ppMaterial;
    s32 count;
    u32 hash;

    gfdRecursiveMutexLock((u32 *)&pGlobal->pad11C[4]);
    pArray = (gfdItemArray *)pGlobal->gfdMaterialArray;
    if (pArray == NULL)
    {
        gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
        return NULL;
    }
    count = pArray->count;
    if (count != 0)
    {
        hash = gfdHash32CRCCalc(pStr, j_strlen_got(pStr));
        ppMaterial = (gfdMaterial **)((gfdItemArray *)pGlobal->gfdMaterialArray)->buffer;
        do
        {
            if (gfdNameEqualStringHash(&(*ppMaterial)->name, pStr, hash) & 1)
            {
                gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
                return *ppMaterial;
            }
            ppMaterial++;
        } while (--count != 0);
    }
    gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
    return NULL;
}

#else
#ifdef NON_MATCHING
// 27/48 words differ
gfdMaterial *gfdMaterialFindArray(char *pStr)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    gfdItemArray *pArray;
    gfdMaterial **ppMaterial;
    s32 count;
    u32 hash;

    gfdRecursiveMutexLock((u32 *)&pGlobal->pad11C[4]);
    pArray = (gfdItemArray *)pGlobal->gfdMaterialArray;
    if (pArray == NULL) {
        gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
        return NULL;
    }
    count = pArray->count;
    if (count != 0) {
        hash = gfdHash32CRCCalc(pStr, j_strlen_got(pStr));
        for (ppMaterial = (gfdMaterial **)((gfdItemArray *)pGlobal->gfdMaterialArray)->buffer; count != 0; count--) {
            if (gfdNameEqualStringHash(&(*ppMaterial)->name, pStr, hash)) {
                gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
                return *ppMaterial;
            }
            ppMaterial++;
        }
    }
    gfdRecursiveMutexUnlock((u32 *)&pGlobal->pad11C[4]);
    return NULL;
}
#else
INCLUDE_ASM(gfdMaterialFindArray);
#endif

#endif

#endif

#endif

#endif

#endif

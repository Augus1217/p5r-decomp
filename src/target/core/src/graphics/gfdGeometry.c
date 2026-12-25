#include "include_asm.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "target/ps3/src/job/gfdThreadJob.h"

INCLUDE_ASM(gfdGeometryCreate);
INCLUDE_ASM(gfdGeometryReleaseDelayed);
INCLUDE_ASM(gfdGeometryRelease);
INCLUDE_ASM(gfdGeometryClone);
INCLUDE_ASM(gfdCullLocalOBBInitialize);
gfdMaterial *gfdGeometryGetMaterial(gfdGeometry *pGeometry)
{
    if (pGeometry->flags & 2) {
        return (gfdMaterial *)pGeometry->material;
    }
    return NULL;
}

void gfdGeometrySetColorMask(gfdGeometryColor *a0, s32 a1)
{
    a0->colorMask = a1;
}

void gfdGeometrySetStencilTestEnable(gfdGeometryWork *a0, char a1)
{
    a0->enabled = a1 & 1;
}

void gfdGeometrySetStencilOp(gfdGeometryStencilOp *geom, s32 fail, s32 zfail, s32 zpass)
{
    geom->failOp = fail;
    geom->zfailOp = zfail;
    geom->zpassOp = zpass;
}

void gfdGeometrySetStencilFunc(gfdGeometryStencilFunc *a0, s32 a1, char a2, char a3)
{
    a0->compareFunc = a1;
    a0->refValue = a2;
    a0->readMask = a3;
}

void gfdGeometrySetBlendEnable(gfdGeometryBlendEnable *a0, char a1)
{
    a0->blendEnable = a1 & 1;
    a0->flags |= 0x1000000;
}

void gfdGeometrySetBlendFunc(gfdGeometryBlendFunc *a0, s16 a1, s16 a2, s16 a3, s16 a4)
{
    s32 flags = a0->flags | 0x1000000;
    a0->blendSrcRgb = a1;
    a0->blendDstRgb = a2;
    a0->blendSrcAlpha = a3;
    a0->blendDstAlpha = a4;
    a0->flags = flags;
}

void gfdGeometrySetBlendOp(gfdGeometryBlendOp *a0, s16 a1, s16 a2)
{
    s32 flags = a0->flags | 0x1000000;
    a0->blendOpRgb = a1;
    a0->blendOpAlpha = a2;
    a0->flags = flags;
}

void gfdGeometrySetDepth(gfdGeometry *pGeometry, char test, char write)
{
    pGeometry->depth.test = test & 1;
    s32 flags = pGeometry->flags;
    pGeometry->depth.write = write & 1;
    pGeometry->flags = flags | 0x2000000;
}

void gfdGeometrySetDepthFunc(gfdGeometryRenderState *a0, s16 a1)
{
    u32 flags;

    flags = a0->flags | 0x2000000;
    a0->depthFunc = a1;
    a0->flags = flags;
}

s64 gfdGeometryGetNode(gfdLmapGeometryView *a0)
{
    return a0->pGeometry;
}

INCLUDE_ASM(gfdGeometryCreateCommandBuffer);
void gfdGeometryPrepare(gfdGeometry *pGeometry)
{
    gfdGeometrySetup(pGeometry);
    if (pGeometry->material) {
        gfdMaterialUpdate((gfdMaterial *)pGeometry->material);
        if (pGeometry->flags & 0x80) {
            if (pGeometry->reflection.material) {
                gfdMaterialUpdate((gfdMaterial *)pGeometry->reflection.material);
            }
        }
        if (gfdMaterialCheckDeferred((gfdMaterial *)pGeometry->material) & 1) {
            if (pGeometry->deferred.material) {
                gfdDeferredMaterialUpdate((gfdMaterial *)pGeometry->deferred.material, (gfdMaterial *)pGeometry->material);
            }
        }
    }
}

#ifdef NON_MATCHING
// 18/69 words differ
void gfdGeometrySetup(gfdGeometry *pGeometry)
{
    gfdGeometry_tag_60_t *material;
    if (pGeometry->jobData == NULL) {
        pGeometry->jobData = gfdThJobGeometryCreateJobData(pGeometry);
    }
    material = pGeometry->material;
    if (material) {
        gfdMeshLightContainer_t *lightContainer = (gfdMeshLightContainer_t *)pGeometry->lightContainer;
        gfdMaterialUpdateShader((gfdMaterialShaderInstance *)material, (s64)lightContainer);
        if (material->matFlags & 4) {
            pGeometry->flags &= 0x7FFFFFFF;
        }
        if (pGeometry->flags & 0x80) {
            if (pGeometry->reflection.material == NULL) {
                pGeometry->reflection.material = (gfdGeometryReflection_tag_0_t *)gfdMaterialClone((gfdMaterial *)material);
            }
            gfdMaterialUpdateReflectionShader((gfdMaterial *)pGeometry->reflection.material, lightContainer);
            if (((gfdGeometry_tag_60_t *)pGeometry->reflection.material)->matFlags & 4) {
                pGeometry->flags &= 0x7FFFFFFF;
            }
        }
        if (gfdMaterialCheckDeferred((gfdMaterial *)material) & 1) {
            gfdMaterial *deferred = (gfdMaterial *)pGeometry->deferred.material;
            if (deferred == NULL) {
                if (pGeometry->flags & 1) {
                    material->dirtyFlags |= 4;
                }
                deferred = gfdDeferredMaterialCreate((gfdMaterial *)material);
                pGeometry->deferred.material = deferred;
                if (pGeometry->flags & 1) {
                    material->dirtyFlags &= ~4;
                    deferred = (gfdMaterial *)pGeometry->deferred.material;
                }
            }
            gfdDeferredMaterialUpdate(deferred, (gfdMaterial *)material);
        }
    }
    if ((pGeometry->flags & 0x80000000) == 0) {
        gfdGeometryCreateCommandBuffer(pGeometry);
        pGeometry->flags |= 0x80000000;
    }
}
#else
INCLUDE_ASM(gfdGeometrySetup);
#endif

INCLUDE_ASM(gfdGeometryRender);
INCLUDE_ASM(gfdGeometryRenderStateSimple);
INCLUDE_ASM(gfdGeometryRenderStateSet);
#ifdef NON_MATCHING
// 7/7 words differ
void gfdGeometrySetVisible(gfdGeometry *pGeometry, char visible)
{
    s32 flags = pGeometry->flags;
    pGeometry->flags = (flags & 0xFFFFFFDF) | (visible & 1 ? 0 : 32);
}
#else
INCLUDE_ASM(gfdGeometrySetVisible);
#endif

bool gfdGeometryIsVisible(appResrcGeometry *a0)
{
    return (a0->drawFlags & 0x20) == 0;
}

INCLUDE_ASM(gfdGeometrySetCulled);
INCLUDE_ASM(gfdGeometryLock);
INCLUDE_ASM(gfdGeometryUnlock);
void *gfdGeometryGetVertices(gfdGeometry *pGeometry, u32 numStream)
{
    return pGeometry->vertices[numStream];
}

s64 gfdGeometryGetIndices(gfdGeometryState *a0)
{
    return a0->pUserData;
}

void gfdGeometrySetLightContainer(gfdGeometry *pGeometry, gfdMeshLightContainer_t *pContainer)
{
    gfdMeshLightContainer_t *lightContainer;

    lightContainer = (gfdMeshLightContainer_t *)pGeometry->lightContainer;
    if (lightContainer) {
        gfdLightContainerRelease(lightContainer);
    }
    pGeometry->lightContainer = pContainer;
    if (pContainer) {
        gfdLightContainerAddRef(pContainer);
    }
}

INCLUDE_ASM(gfdGeometryStreamRead);
INCLUDE_ASM(gfdGeometryStreamWrite);
INCLUDE_ASM(gfdGeometryAddRef);
INCLUDE_ASM(gfdGeometryDestroy);

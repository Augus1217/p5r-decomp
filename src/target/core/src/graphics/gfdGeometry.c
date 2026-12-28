#include "include_asm.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdGeometryCreate);
void gfdGeometryReleaseDelayed(gfdGeometry *pGeometry)
{
    s32 delayFrame = gfdDelayedProcGetDelayFrame();
    if (gfdAtomicDecrement(&pGeometry->ref.count) == 0)
    {
        if (delayFrame != 0)
        {
            gfdDelayedProcQueue(pGeometry, (void (*)(void *))gfdGeometryDestroy, delayFrame);
        }
        else
        {
            gfdGeometryDestroy(pGeometry);
        }
    }
}

void gfdGeometryRelease(gfdGeometry *pGeometry)
{
    s32 delayFrame = gfdDelayedProcGetDelayForceFrame();
    if (gfdAtomicDecrement(&pGeometry->ref.count) == 0)
    {
        if (delayFrame != 0)
        {
            gfdDelayedProcQueue(pGeometry, (void (*)(void *))gfdGeometryDestroy, delayFrame);
        }
        else
        {
            gfdGeometryDestroy(pGeometry);
        }
    }
}

INCLUDE_ASM(gfdGeometryClone);
INCLUDE_ASM(gfdCullLocalOBBInitialize);
gfdMaterial *gfdGeometryGetMaterial(gfdGeometry *pGeometry)
{
    if (pGeometry->flags & 2) {
        return (gfdMaterial *)pGeometry->material;
    }
    return NULL;
}

void gfdGeometrySetColorMask(gfdGeometryColor *pGeometry, s32 colorMask)
{
    pGeometry->colorMask = colorMask;
}

void gfdGeometrySetStencilTestEnable(gfdGeometryWork *pGeometry, char bEnable)
{
    pGeometry->enabled = bEnable & 1;
}

void gfdGeometrySetStencilOp(gfdGeometryStencilOp *geom, s32 fail, s32 zfail, s32 zpass)
{
    geom->failOp = fail;
    geom->zfailOp = zfail;
    geom->zpassOp = zpass;
}

void gfdGeometrySetStencilFunc(gfdGeometryStencilFunc *pGeometry, s32 compareFunc, char refValue, char readMask)
{
    pGeometry->compareFunc = compareFunc;
    pGeometry->refValue = refValue;
    pGeometry->readMask = readMask;
}

void gfdGeometrySetBlendEnable(gfdGeometryBlendEnable *pGeometry, char bEnable)
{
    pGeometry->blendEnable = bEnable & 1;
    pGeometry->flags |= 0x1000000;
}

void gfdGeometrySetBlendFunc(gfdGeometryBlendFunc *pGeometry, s16 srcRgb, s16 dstRgb, s16 srcAlpha, s16 dstAlpha)
{
    s32 flags = pGeometry->flags | 0x1000000;
    pGeometry->blendSrcRgb = srcRgb;
    pGeometry->blendDstRgb = dstRgb;
    pGeometry->blendSrcAlpha = srcAlpha;
    pGeometry->blendDstAlpha = dstAlpha;
    pGeometry->flags = flags;
}

void gfdGeometrySetBlendOp(gfdGeometryBlendOp *pGeometry, s16 opRgb, s16 opAlpha)
{
    s32 flags = pGeometry->flags | 0x1000000;
    pGeometry->blendOpRgb = opRgb;
    pGeometry->blendOpAlpha = opAlpha;
    pGeometry->flags = flags;
}

void gfdGeometrySetDepth(gfdGeometry *pGeometry, char test, char write)
{
    pGeometry->depth.test = test & 1;
    s32 flags = pGeometry->flags;
    pGeometry->depth.write = write & 1;
    pGeometry->flags = flags | 0x2000000;
}

void gfdGeometrySetDepthFunc(gfdGeometryRenderState *pGeometry, s16 depthFunc)
{
    u32 flags;

    flags = pGeometry->flags | 0x2000000;
    pGeometry->depthFunc = depthFunc;
    pGeometry->flags = flags;
}

s64 gfdGeometryGetNode(gfdLmapGeometryView *pView)
{
    return pView->pGeometry;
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

bool gfdGeometryIsVisible(appResrcGeometry *pGeometry)
{
    return (pGeometry->drawFlags & 0x20) == 0;
}

#ifdef NON_MATCHING
// 6/8 words differ
void gfdGeometrySetCulled(gfdGeometry *pGeometry, char cull)
{
    s32 flags = pGeometry->flags;
    s32 bit = (cull & 1) ? 0x4000 : 0;

    pGeometry->flags = (flags & 0xFFFFBFFF) | bit;
}
#else
INCLUDE_ASM(gfdGeometrySetCulled);
#endif

INCLUDE_ASM(gfdGeometryLock);
INCLUDE_ASM(gfdGeometryUnlock);
void *gfdGeometryGetVertices(gfdGeometry *pGeometry, u32 numStream)
{
    return pGeometry->vertices[numStream];
}

s64 gfdGeometryGetIndices(gfdGeometryState *pGeometry)
{
    return pGeometry->pUserData;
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
u32 gfdGeometryAddRef(gfdGeometry * pCamera)
{
    return gfdAtomicIncrement(&pCamera->ref.count);
}

INCLUDE_ASM(gfdGeometryDestroy);

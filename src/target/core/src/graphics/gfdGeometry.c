#include "include_asm.h"
#include "target/core/src/graphics/gfdGeometry.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdLight.h"

INCLUDE_ASM(gfdGeometryCreate);
INCLUDE_ASM(gfdGeometryReleaseDelayed);
INCLUDE_ASM(gfdGeometryRelease);
INCLUDE_ASM(gfdGeometryClone);
INCLUDE_ASM(gfdCullLocalOBBInitialize);
INCLUDE_ASM(gfdGeometryGetMaterial);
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

INCLUDE_ASM(gfdGeometrySetBlendEnable);
INCLUDE_ASM(gfdGeometrySetBlendFunc);
INCLUDE_ASM(gfdGeometrySetBlendOp);
INCLUDE_ASM(gfdGeometrySetDepth);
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
INCLUDE_ASM(gfdGeometryPrepare);
INCLUDE_ASM(gfdGeometrySetup);
INCLUDE_ASM(gfdGeometryRender);
INCLUDE_ASM(gfdGeometryRenderStateSimple);
INCLUDE_ASM(gfdGeometryRenderStateSet);
INCLUDE_ASM(gfdGeometrySetVisible);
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

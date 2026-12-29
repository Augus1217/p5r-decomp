#include "include_asm.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/camp/cmpPersonaFront.h"
#include "target/core/src/graphics/gfdIm3D.h"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void gfdPrimRectangle2D(u32 prio, gfdRGBA *pRGBA, gfdRect *pRect, f32 z)
{
    gfdIm2DVertexG4 *pVertices = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);
    f32 x = pRect->x;
    f32 y = pRect->y;
    f32 w = pRect->w;
    f32 bottom = y + pRect->h;
    u32 color = (pRGBA->r << 24) | (pRGBA->g << 16) | (pRGBA->b << 8) | pRGBA->a;
    f32 right;

    pVertices[0].z = z;
    pVertices[1].z = z;
    pVertices[2].z = z;
    pVertices[0].x = x;
    pVertices[1].x = x;
    right = x + w;
    pVertices[0].y = y;
    pVertices[2].y = y;
    pVertices[0].rgba = color;
    pVertices[1].y = bottom;
    pVertices[2].x = right;
    pVertices[3].x = right;
    pVertices[3].y = bottom;
    pVertices[3].z = z;
    pVertices[1].rgba = color;
    pVertices[2].rgba = color;
    pVertices[3].rgba = color;
    gfdIm2DRenderPrimitiveG4(prio, 4, pVertices, 4, 1);
}


void gfdPrimRectangle2DVC(u32 layer, gfdPrimVertexColors *colors, gfdPrimRect *rect, f32 z)
{
    gfdIm2DVertexG4 *pVertices = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);
    f32 x = *(f32 *)&rect->posX;
    f32 y = *(f32 *)&rect->posY;
    f32 w = rect->width;
    f32 h = rect->height;
    f32 bottom;
    f32 right;

    pVertices[0].z = z;
    pVertices[1].z = z;
    pVertices[2].z = z;
    bottom = y + h;
    pVertices[3].z = z;
    pVertices[0].x = x;
    right = x + w;
    pVertices[0].y = y;
    pVertices[1].x = x;
    pVertices[2].y = y;
    pVertices[1].y = bottom;
    pVertices[2].x = right;
    pVertices[3].x = right;
    pVertices[3].y = bottom;
    pVertices[0].rgba = (colors->alpha << 24) | (colors->red << 16) | ((u8)colors->green << 8) | (u8)colors->blue;
    pVertices[1].rgba = __builtin_bswap32(colors->colorA);
    pVertices[2].rgba = __builtin_bswap32(colors->colorB);
    pVertices[3].rgba = __builtin_bswap32(colors->colorC);
    gfdIm2DRenderPrimitiveG4(layer, 4, pVertices, 4, 1);
}


#ifdef NON_MATCHING
// 35/66 words differ
void gfdPrimSprite2D(u32 prio, gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture)
{
    gfdIm2DVertex *pVertices = (gfdIm2DVertex *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 96);
    f32 x = pRect->x;
    f32 y = pRect->y;
    f32 bottom = y + pRect->h;
    u32 color = (pRGBA->r << 24) | (pRGBA->g << 16) | (pRGBA->b << 8) | pRGBA->a;
    f32 right = x + pRect->w;
    f32 uvLeft;
    f32 uvTop;
    f32 uvBottom;
    f32 uvRight;

    pVertices[1].z = z;
    pVertices[3].z = z;
    pVertices[0].z = z;
    pVertices[2].z = z;
    pVertices[0].x = x;
    pVertices[1].x = x;
    pVertices[0].y = y;
    pVertices[2].y = y;
    pVertices[0].rgba = color;
    pVertices[1].rgba = color;
    pVertices[2].rgba = color;
    pVertices[3].rgba = color;
    pVertices[1].y = bottom;
    pVertices[2].x = right;
    pVertices[3].x = right;
    pVertices[3].y = bottom;
    uvLeft = pUV->x;
    pVertices[0].u = uvLeft;
    uvTop = pUV->y;
    pVertices[1].u = uvLeft;
    pVertices[0].v = uvTop;
    uvBottom = pUV->y + pUV->h;
    pVertices[1].v = uvBottom;
    uvRight = pUV->x + pUV->w;
    pVertices[2].u = uvRight;
    pVertices[2].v = uvTop;
    pVertices[3].v = uvBottom;
    pVertices[3].u = uvRight;
    gfdRenderSetAlphaFunc(prio, 0, (s64)pTexture);
    gfdIm2DRenderPrimitive(prio, 4, (s64)pVertices, 4, 1, 0);
}

#else
#ifdef NON_MATCHING
// 31/66 words differ
void gfdPrimSprite2D(u32 prio, gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture)
{
    gfdIm2DVertex *pVertices = (gfdIm2DVertex *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 96);
    f32 x = pRect->x;
    f32 y = pRect->y;
    f32 w = pRect->w;
    f32 bottom = y + pRect->h;
    u32 color = (pRGBA->r << 24) | (pRGBA->g << 16) | (pRGBA->b << 8) | pRGBA->a;
    f32 right;

    pVertices[1].z = z;
    pVertices[3].z = z;
    pVertices[0].z = z;
    pVertices[2].z = z;
    pVertices[0].x = x;
    right = x + w;
    pVertices[1].x = x;
    pVertices[0].y = y;
    pVertices[2].y = y;
    pVertices[0].rgba = color;
    pVertices[1].rgba = color;
    pVertices[2].rgba = color;
    pVertices[3].rgba = color;
    pVertices[1].y = bottom;
    pVertices[2].x = right;
    pVertices[3].x = right;
    pVertices[3].y = bottom;
    pVertices[0].u = pUV->x;
    pVertices[1].u = pUV->x;
    pVertices[0].v = pUV->y;
    pVertices[1].v = pUV->y + pUV->h;
    pVertices[2].u = pUV->x + pUV->w;
    pVertices[2].v = pUV->y;
    pVertices[3].v = pUV->y + pUV->h;
    pVertices[3].u = pUV->x + pUV->w;
    gfdRenderSetAlphaFunc(prio, 0, (s64)pTexture);
    gfdIm2DRenderPrimitive(prio, 4, (s64)pVertices, 4, 1, 0);
}

#else
INCLUDE_ASM(gfdPrimSprite2D);
#endif

#endif

#ifdef NON_MATCHING
// 54/77 words differ
void gfdPrimDrawQuad(u32 prio, u32 *pColor, f32 *pRect, gfdPrimRect *pUVRect, s64 pTexture0, s64 pTexture1, f32 z)
{
    gfdIm2DVertex *pVertices = (gfdIm2DVertex *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 96);
    f32 x = pRect[0];
    f32 y = pRect[1];
    f32 bottom = y + pRect[3];
    u32 color = __builtin_bswap32(*pColor);
    f32 right = x + pRect[2];
    f32 u;
    f32 v;

    pVertices[1].z = z;
    pVertices[3].z = z;
    pVertices[0].z = z;
    pVertices[2].z = z;
    pVertices[0].x = x;
    pVertices[1].x = x;
    pVertices[0].y = y;
    pVertices[2].y = y;
    pVertices[0].rgba = color;
    pVertices[1].rgba = color;
    pVertices[2].rgba = color;
    pVertices[3].rgba = color;
    pVertices[1].y = bottom;
    pVertices[2].x = right;
    pVertices[3].x = right;
    pVertices[3].y = bottom;
    pVertices[0].u = pUVRect->posX;
    pVertices[1].u = pUVRect->posX;
    pVertices[0].v = pUVRect->posY;
    pVertices[1].v = pUVRect->posY + pUVRect->height;
    pVertices[2].v = pUVRect->posY;
    pVertices[3].v = pUVRect->posY + pUVRect->height;
    u = pUVRect->posX + pUVRect->width;
    pVertices[2].u = u;
    pVertices[3].u = u;
    gfdRenderSetAlphaFunc(prio, 0, pTexture0);
    gfdRenderSetAlphaFunc(prio, 1, pTexture1);
    gfdIm2DRenderVertices(prio, 4, (s64)pVertices, 4, 1);
}

#else
#ifdef NON_MATCHING
// 45/72 words differ
void gfdPrimDrawQuad(u32 prio, u32 *pColor, f32 *pRect, gfdPrimRect *pUVRect, s64 pTexture0, s64 pTexture1, f32 z)
{
    gfdIm2DVertex *pVertices = (gfdIm2DVertex *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 96);
    gfdRect *pUV = (gfdRect *)pUVRect;
    f32 x = pRect[0];
    f32 y = pRect[1];
    f32 w = pRect[2];
    f32 bottom = y + pRect[3];
    u32 color = __builtin_bswap32(*pColor);
    f32 right = x + w;

    pVertices[1].z = z;
    pVertices[3].z = z;
    pVertices[0].z = z;
    pVertices[2].z = z;
    pVertices[0].x = x;
    pVertices[1].x = x;
    pVertices[0].y = y;
    pVertices[2].y = y;
    pVertices[0].rgba = color;
    pVertices[1].rgba = color;
    pVertices[2].rgba = color;
    pVertices[3].rgba = color;
    pVertices[1].y = bottom;
    pVertices[2].x = right;
    pVertices[3].x = right;
    pVertices[3].y = bottom;
    pVertices[0].u = pUV->x;
    pVertices[1].u = pUV->x;
    pVertices[0].v = pUV->y;
    pVertices[1].v = pUV->y + pUV->h;
    pVertices[2].v = pUV->y;
    pVertices[3].v = pUV->y + pUV->h;
    pVertices[2].u = pUV->x + pUV->w;
    pVertices[3].u = pUV->x + pUV->w;
    gfdRenderSetAlphaFunc(prio, 0, pTexture0);
    gfdRenderSetAlphaFunc(prio, 1, pTexture1);
    gfdIm2DRenderVertices(prio, 4, (s64)pVertices, 4, 1);
}

#else
INCLUDE_ASM(gfdPrimDrawQuad);
#endif

#endif

#ifdef NON_MATCHING
// 50/77 words differ
void gfdPrimDrawQuadExt(u32 prio, u32 *pColor, f32 *pRect, gfdPrimRect *pUVRect, s64 pTexture0, s64 pTexture1, s64 pTexture2, f32 z)
{
    gfdIm2DVertex *pVertices = (gfdIm2DVertex *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 96);
    gfdRect *pUV = (gfdRect *)pUVRect;
    f32 x = pRect[0];
    f32 y = pRect[1];
    f32 w = pRect[2];
    f32 bottom = y + pRect[3];
    u32 color = __builtin_bswap32(*pColor);
    f32 right = x + w;

    pVertices[1].z = z;
    pVertices[3].z = z;
    pVertices[0].z = z;
    pVertices[2].z = z;
    pVertices[0].x = x;
    pVertices[1].x = x;
    pVertices[0].y = y;
    pVertices[2].y = y;
    pVertices[0].rgba = color;
    pVertices[1].rgba = color;
    pVertices[2].rgba = color;
    pVertices[3].rgba = color;
    pVertices[1].y = bottom;
    pVertices[2].x = right;
    pVertices[3].x = right;
    pVertices[3].y = bottom;
    pVertices[0].u = pUV->x;
    pVertices[1].u = pUV->x;
    pVertices[0].v = pUV->y;
    pVertices[1].v = pUV->y + pUV->h;
    pVertices[2].v = pUV->y;
    pVertices[3].v = pUV->y + pUV->h;
    pVertices[2].u = pUV->x + pUV->w;
    pVertices[3].u = pUV->x + pUV->w;
    gfdRenderSetAlphaFunc(prio, 0, pTexture0);
    gfdRenderSetAlphaFunc(prio, 1, pTexture1);
    gfdRenderSetAlphaFunc(prio, 2, pTexture2);
    gfdIm2DRenderVerticesAlt(prio, 4, (s64)pVertices, 4, 1);
}

#else
INCLUDE_ASM(gfdPrimDrawQuadExt);
#endif

void gfdPrimLine2D(u32 prio, gfdRGBA *pRGBA, f32 x0, f32 y0, f32 x1, f32 y1, f32 z)
{
    gfdIm2DVertexG4 *pVertices = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 32);
    u32 color = (pRGBA->r << 24) | (pRGBA->g << 16) | (pRGBA->b << 8) | pRGBA->a;

    pVertices[0].x = x0;
    pVertices[0].y = y0;
    pVertices[0].z = z;
    pVertices[1].x = x1;
    pVertices[1].y = y1;
    pVertices[1].z = z;
    pVertices[0].rgba = color;
    pVertices[1].rgba = color;
    gfdIm2DRenderPrimitiveG4(prio, 1, pVertices, 2, 1);
}


#ifdef NON_MATCHING
// 15/44 words differ
void gfdPrimLine3D(u32 prio, gfdRGBA *pRGBA, _VmathPoint3 *p0, _VmathPoint3 *p1)
{
    f32 *pVertices = (f32 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 32);
    _VmathMatrix4 *pWorld = fldIdentityMatrix;
    u32 color = (pRGBA->r << 24) | (pRGBA->g << 16) | (pRGBA->b << 8) | pRGBA->a;

    pVertices[0] = p0->x;
    pVertices[1] = p0->y;
    pVertices[2] = p0->z;
    ((u32 *)pVertices)[3] = color;
    pVertices[4] = p1->x;
    pVertices[5] = p1->y;
    pVertices[6] = p1->z;
    ((u32 *)pVertices)[7] = color;
    gfdRenderSetTransformWorld(prio, pWorld);
    gfdIm3DRenderPrimitiveG4(prio, 1, (gfdIm3DVertexG4 *)pVertices, 2, 1);
}
#else
INCLUDE_ASM(gfdPrimLine3D);
#endif

INCLUDE_ASM(gfdPrimCircleLine3D);
#ifdef NON_MATCHING
// 10/88 words differ
void gfdPrimCircleLine3D2(u32 prio, gfdRGBA *pRGBA, f32 radius, _VmathMatrix4 *pMatrix)
{
    f32 *pVertices = (f32 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 784);
    u32 color = (pRGBA->r << 24) | (pRGBA->g << 16) | (pRGBA->b << 8) | pRGBA->a;
    _VmathMatrix4 world;
    f32 angle;
    s32 i;

    if (pMatrix != NULL)
    {
        world.col0.x = pMatrix->col0.x;
        world.col0.y = pMatrix->col0.y;
        world.col0.z = pMatrix->col0.z;
        world.col0.w = pMatrix->col0.w;
        world.col1.x = pMatrix->col1.x;
        world.col1.y = pMatrix->col1.y;
        world.col1.z = pMatrix->col1.z;
        world.col1.w = pMatrix->col1.w;
        world.col2.x = pMatrix->col2.x;
        world.col2.y = pMatrix->col2.y;
        world.col2.z = pMatrix->col2.z;
        world.col2.w = pMatrix->col2.w;
        world.col3.x = pMatrix->col3.x;
        world.col3.y = pMatrix->col3.y;
        world.col3.z = pMatrix->col3.z;
        world.col3.w = pMatrix->col3.w;
    }
    else
    {
        world.col0.y = 0.0f;
        world.col0.z = 0.0f;
        world.col0.w = 0.0f;
        world.col1.x = 0.0f;
        world.col0.x = 1.0f;
        world.col1.y = 1.0f;
        world.col2.z = 1.0f;
        world.col2.w = 0.0f;
        world.col3.x = 0.0f;
        world.col3.y = 0.0f;
        world.col3.z = 0.0f;
        world.col1.z = 0.0f;
        world.col1.w = 0.0f;
        world.col2.x = 0.0f;
        world.col2.y = 0.0f;
        world.col3.w = 1.0f;
    }
    angle = 0.0f;
    for (i = 0; i < 48; i++)
    {
        f32 x = j_cosf_got(angle) * radius;
        f32 y = j_sinf_got(angle);

        angle = angle + 0.13089969f;
        pVertices[i * 4] = x;
        pVertices[i * 4 + 2] = 0.0f;
        ((u32 *)pVertices)[i * 4 + 3] = color;
        pVertices[i * 4 + 1] = y * radius;
    }
    gfdDevMemCopy(pVertices + 192, pVertices, 16);
    gfdRenderSetTransformWorld(prio, &world);
    gfdIm3DRenderPrimitiveG4(prio, 2, (gfdIm3DVertexG4 *)pVertices, 49, 1);
}
#else
INCLUDE_ASM(gfdPrimCircleLine3D2);
#endif

INCLUDE_ASM(gfdPrimFloorLine3D);
INCLUDE_ASM(gfdPrimSphereLine3D);
INCLUDE_ASM(gfdPrimCapsuleLine3D);
INCLUDE_ASM(gfdPrimCuboidLine3D);
INCLUDE_ASM(gfdPrimCylinderLine3D);

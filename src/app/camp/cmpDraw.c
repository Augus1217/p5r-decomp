#include "include_asm.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/camp/cmpPersonaFront.h"

INCLUDE_ASM(cmpDrawParamInit);
INCLUDE_ASM(itmItemGetColor);
INCLUDE_ASM(itmItemPanelDrawEx);
INCLUDE_ASM(itmItemDrawIconEx);
INCLUDE_ASM(shdFontIconDraw);
INCLUDE_ASM(shdItemDrawRegist);
INCLUDE_ASM(shdItemDrawCallback);
INCLUDE_ASM(shdSpriteRotateCalc);
INCLUDE_ASM(shdSpriteBlendDraw);
s64 shdScreenScaleModeSet(s64 mode)
{
    shdScreenScaleMode = mode;
    return mode;
}

INCLUDE_ASM(shdScreenScaleModeGet);
f32 shdScreenScaleApply(f32 value)
{
    if (shdScreenScaleMode != 1) {
        return value * 1.5f;
    }
    return value;
}

f32 shdScreenScaleApplyY(f32 value)
{
    if (shdScreenScaleMode != 1) {
        return value * 1.5f;
    }
    return value;
}

f32 shdScreenScaleAdjust(f32 value)
{
    if (shdScreenScaleMode != 1) {
        return value / 1.5f;
    }
    return value;
}

f32 itfScaleByScreenMode(f32 value)
{
    if (shdScreenScaleMode != 1) {
        return value / 1.5f;
    }
    return value;
}

f32 cmpDrawScaleScreenValue(f32 value)
{
    if (shdScreenScaleMode == 1) {
        return value * 1.5f;
    }
    return value;
}

f32 cmpConvertFrameToSeconds(s32 a_nFrame)
{
    return (f32)a_nFrame / 30.0f;
}

INCLUDE_ASM(cmpDrawResetState);
INCLUDE_ASM(cmpDrawResetStateCurrentPrio);
INCLUDE_ASM(shdPrimScreenFillDraw);
INCLUDE_ASM(shdPrimRenderStateSetFade);
INCLUDE_ASM(shdPrimRenderStateSetMode);
INCLUDE_ASM(cmpDrawRestoreState);
INCLUDE_ASM(shdPrimSetBlendAdd);
INCLUDE_ASM(cmpDrawFillScreenAlpha);
INCLUDE_ASM(shdPrimBlendStateSetAdd);
void cmpDrawSetBlendAddAlphaSrc(void)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 4, 1);
}

INCLUDE_ASM(shdPrimSetBlendAlphaMax);
INCLUDE_ASM(shdPrimSetBlendAlphaAdd);
INCLUDE_ASM(cmpDrawSetBlendAddAlphaDst);
INCLUDE_ASM(shdPrimSetBlendMultiply);
INCLUDE_ASM(cmpDrawSetBlendAdd);
INCLUDE_ASM(cmpDrawSetBlendAlpha);
INCLUDE_ASM(shdPrimRectFill2D);
INCLUDE_ASM(shdPrimRectZMask);
#ifdef NON_MATCHING
// 14/18 words differ
void cmpDrawSet2DVertexG4(gfdIm2DVertexG4 *pVertex, f32 x, f32 y, f32 z, u8 r, u8 g, u8 b, u8 a)
{
    s32 mode = shdScreenScaleMode;
    pVertex->z = z;
    if (mode != 1) {
        x *= 1.5f;
        y *= 1.5f;
    }
    pVertex->rgba = ((u32)r << 24) | ((u32)g << 16) | ((u32)b << 8) | a;
    pVertex->x = x;
    pVertex->y = y;
}
#else
INCLUDE_ASM(cmpDrawSet2DVertexG4);
#endif

INCLUDE_ASM(cmpDrawDepthClear);
#ifdef NON_MATCHING
// 42/42 words differ
u32 cmpDrawLerpColor(u32 colorFrom, u32 colorTo, f32 rate)
{
    s32 fa = (u8)(colorFrom >> 24);
    s32 fr = (u8)(colorFrom >> 16);
    s32 fg = (u8)(colorFrom >> 8);
    s32 fb = (u8)colorFrom;
    s32 ta = (u8)(colorTo >> 24);
    s32 tr = (u8)(colorTo >> 16);
    s32 tg = (u8)(colorTo >> 8);
    s32 tb = (u8)colorTo;
    u32 b = (u8)(s32)((f32)(tb - fb) * rate + (f32)fb);
    u32 a = (u8)(s32)((f32)(ta - fa) * rate + (f32)fa);
    u32 r = (u8)(s32)((f32)(tr - fr) * rate + (f32)fr);
    u32 g = (u8)(s32)((f32)(tg - fg) * rate + (f32)fg);
    return b | (a << 24) | (r << 16) | (g << 8);
}
#else
INCLUDE_ASM(cmpDrawLerpColor);
#endif

#ifdef NON_MATCHING
// 8/18 words differ
void cmpDrawSet2DVertex(gfdIm2DVertex *pVertex, f32 x, f32 y, f32 z, u8 r, u8 g, u8 b, u8 a)
{
    s32 mode = shdScreenScaleMode;
    f32 sy = y * 1.5f;
    f32 sx = x * 1.5f;
    pVertex->z = z;
    pVertex->rgba = (r << 24) | (g << 16) | (b << 8) | a;
    if (mode != 1) {
        x = sx;
        y = sy;
    }
    pVertex->x = x;
    pVertex->y = y;
}
#else
INCLUDE_ASM(cmpDrawSet2DVertex);
#endif

#ifdef NON_MATCHING
// 8/21 words differ
void cmpDrawVertexSet(cmpDrawColoredUvVertex *pVertex, s32 red, u8 green, u8 blue, u8 alpha, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9)
{
    s32 mode = shdScreenScaleMode;
    f32 sy = a6 * 1.5f;
    f32 sx = a5 * 1.5f;
    pVertex->z = a7;
    pVertex->rgba = (red << 24) | (green << 16) | (blue << 8) | alpha;
    if (mode != 1) {
        a5 = sx;
        a6 = sy;
    }
    pVertex->x = a5;
    pVertex->y = a6;
    pVertex->u = a8;
    pVertex->v = a9;
}
#else
INCLUDE_ASM(cmpDrawVertexSet);
#endif

INCLUDE_ASM(cmpDrawProjectPoints);
INCLUDE_ASM(cmpDrawIm2DPrimitive);
INCLUDE_ASM(cmpIm2DRenderIndexedPrimitive);
#ifdef NON_MATCHING
// 28/31 words differ
void fclDrawFillRectZ(u32 color, f32 depth)
{
    gfdIm2DVertexG4 v[4];
    v[0].x = 0.0f;
    v[0].y = 0.0f;
    v[0].z = depth;
    v[0].rgba = color;
    v[1].x = 1920.0f;
    v[1].y = 0.0f;
    v[1].z = depth;
    v[1].rgba = color;
    v[2].x = 0.0f;
    v[2].y = 1080.0f;
    v[2].z = depth;
    v[2].rgba = color;
    v[3].x = 1920.0f;
    v[3].y = 1080.0f;
    v[3].z = depth;
    v[3].rgba = color;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, (s64)v, 4, 0);
}
#else
INCLUDE_ASM(fclDrawFillRectZ);
#endif

INCLUDE_ASM(cmpDrawRectRotatedGradient);
INCLUDE_ASM(cmpDrawEntryFaded);
INCLUDE_ASM(cmpDrawFillRect);
INCLUDE_ASM(cmpDrawPolyRenderVecOffsetEx);
INCLUDE_ASM(cmpDrawQuadRotateScale);
INCLUDE_ASM(cmpDrawQuadColorRender);
INCLUDE_ASM(cmpDrawQuadTemplateRender);
INCLUDE_ASM(cmpDrawRotatedQuadGouraud);
INCLUDE_ASM(cmpDrawQuadBorder);
INCLUDE_ASM(cmpDrawTriangleRenderVecOffsetEx);
INCLUDE_ASM(cmpDrawPolyRenderVecOffsetEx_Inner);
INCLUDE_ASM(cmpDrawPolyOutlineRender);
INCLUDE_ASM(cmpDrawIndexedMesh2D);
INCLUDE_ASM(cmpDrawIndexedPolygon);
INCLUDE_ASM(cmpDrawRotatedRect);
INCLUDE_ASM(cmpDrawCurvedBand);
INCLUDE_ASM(cmpDrawArcStrip);
INCLUDE_ASM(cmpDrawRotatedQuad);
INCLUDE_ASM(cmpDrawRingGradient);
INCLUDE_ASM(cmpDrawRingGradientEx);
INCLUDE_ASM(cmpDrawStrokeRender);
INCLUDE_ASM(cmpDrawEllipse);
INCLUDE_ASM(cmpDrawArcBand);
INCLUDE_ASM(cmpDrawSineEase);
f32 cmpDrawCalcBlend(f32 st, f32 ed, f32 rate)
{
    f32 inv = 1.0f - rate;
    if (st == ed) {
        return st;
    }
    return (ed * rate) + (inv * st);
}

INCLUDE_ASM(cmpDrawPlgPrimitive);
INCLUDE_ASM(cmpDrawPlgRenderEx);
INCLUDE_ASM(cmpDrawTextureDestroy);
INCLUDE_ASM(cmpDrawTextureDestroyTask);
f32 cmpDrawTextureGetWidth(cmpDrawTexture *pTexture)
{
    f32 result = (f32)gfdDeviceRenderGetTextureWidth(pTexture->pTexture);
    if (shdScreenScaleMode != 1) {
        return result / 1.5f;
    }
    return result;
}

f32 cmpDrawTextureGetHeight(cmpDrawTexture *pTexture)
{
    f32 result = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTexture->pTexture);
    if (shdScreenScaleMode != 1) {
        return result / 1.5f;
    }
    return result;
}

INCLUDE_ASM(cmpDrawTextureRotated);
INCLUDE_ASM(cmpDrawTextureScaled);
#ifdef NON_MATCHING
// 50/66 words differ
void cmpDrawTextureCentering(f32 x, f32 y, f32 z, u32 color, f32 scaleX, f32 scaleY, f32 rot, gfdTexture *pTexture)
{
    f32 w = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexture->handle);
    if (shdScreenScaleMode != 1) {
        w = w / 1.5f;
    }
    x = x + ((w * -0.5f) * scaleX);
    f32 h = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTexture->handle);
    if (shdScreenScaleMode != 1) {
        h = h / 1.5f;
    }
    y = y + ((h * -0.5f) * scaleY);
    f32 sw = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexture->handle);
    if (shdScreenScaleMode != 1) {
        sw = sw / 1.5f;
    }
    f32 sh = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTexture->handle);
    if (shdScreenScaleMode != 1) {
        sh = sh / 1.5f;
    }
    cmpDrawTextureRotated(color, (s64)pTexture, x, y, z, sw, sh, scaleX, scaleY, rot);
}
#else
INCLUDE_ASM(cmpDrawTextureCentering);
#endif

INCLUDE_ASM(cmpDrawTexturedQuad);
INCLUDE_ASM(cmpDrawTextureCentered);
INCLUDE_ASM(cmpDrawTextureRegion);
INCLUDE_ASM(cmpTextureDrawRotatedQuad);
INCLUDE_ASM(fclDrawTextureRenderRotated);
INCLUDE_ASM(cmpDrawTextureFillBlend);

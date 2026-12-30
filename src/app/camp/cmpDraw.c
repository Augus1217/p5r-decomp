#include "include_asm.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/camp/cmpPersonaFront.h"
#include "target/core/src/kernel/gfdTask.h"

#ifdef NON_MATCHING
// 12/20 words differ
void cmpDrawParamInit(cmpDrawDefaultParam *pParam)
{
    pParam->itemSub = -1;
    pParam->itemKind = 1;
    pParam->slotId = -1;
    pParam->enabled = 1;
    pParam->stateBits = 1;
    pParam->parentId = -1;
    pParam->lockMode = 0;
    pParam->rank = 0;
    pParam->valueWide = 0;
    pParam->tag = 7798902;
    pParam->weight = 0;
}

#else
#ifdef NON_MATCHING
// 4/20 words differ
void cmpDrawParamInit(cmpDrawDefaultParam *pParam)
{
    pParam->itemKind = 1;
    pParam->itemSub = -1;
    pParam->slotId = -1;
    pParam->parentId = -1;
    pParam->enabled = 1;
    pParam->stateBits = 1;
    pParam->lockMode = 0;
    pParam->rank = 0;
    pParam->valueWide = 0;
    pParam->tag = 7798902;
    pParam->unk2c = 0;
    pParam->weight = 0;
}

#else
#ifdef NON_MATCHING
// 15/20 words differ
void cmpDrawParamInit(cmpDrawDefaultParam *pParam)
{
    pParam->itemSub = -1;
    pParam->itemKind = 1;
    pParam->slotId = -1;
    pParam->enabled = 1;
    pParam->stateBits = 1;
    pParam->parentId = -1;
    pParam->lockMode = 0;
    pParam->rank = 0;
    pParam->valueWide = 0;
    pParam->tag = 7798902;
    pParam->weight = 0;
    pParam->unk2c = 0;
}

#else
#ifdef NON_MATCHING
// 15/20 words differ
void cmpDrawParamInit(cmpDrawDefaultParam *pParam)
{
    pParam->itemSub = -1;
    pParam->itemKind = 1;
    pParam->slotId = -1;
    pParam->enabled = 1;
    pParam->stateBits = 1;
    pParam->parentId = -1;
    pParam->lockMode = 0;
    pParam->rank = 0;
    pParam->valueWide = 0;
    pParam->tag = 7798902;
    pParam->unk2c = 0;
    pParam->weight = 0;
}

#else
#ifdef NON_MATCHING
// 15/20 words differ
void cmpDrawParamInit(cmpDrawDefaultParam *pParam)
{
    pParam->itemSub = -1;
    pParam->itemKind = 1;
    pParam->slotId = -1;
    pParam->enabled = 1;
    pParam->stateBits = 1;
    pParam->parentId = -1;
    pParam->lockMode = 0;
    pParam->rank = 0;
    pParam->valueWide = 0;
    pParam->unk2c = 0;
    pParam->weight = 0;
    pParam->tag = 7798902;
}

#else
#ifdef NON_MATCHING
// 4/20 words differ
void cmpDrawParamInit(cmpDrawDefaultParam *pParam)
{
    pParam->itemKind = 1;
    pParam->itemSub = -1;
    pParam->slotId = -1;
    pParam->parentId = -1;
    pParam->enabled = 1;
    pParam->stateBits = 1;
    pParam->lockMode = 0;
    pParam->rank = 0;
    pParam->valueWide = 0;
    pParam->tag = 7798902;
    pParam->weight = 0;
    pParam->unk2c = 0;
}

#else
#ifdef NON_MATCHING
// 4/20 words differ
void cmpDrawParamInit(cmpDrawDefaultParam *pParam)
{
    pParam->itemKind = 1;
    pParam->itemSub = -1;
    pParam->slotId = -1;
    pParam->parentId = -1;
    pParam->enabled = 1;
    pParam->stateBits = 1;
    pParam->lockMode = 0;
    pParam->rank = 0;
    pParam->valueWide = 0;
    pParam->tag = 7798902;
    pParam->unk2c = 0;
    pParam->weight = 0;
}
#else
INCLUDE_ASM(cmpDrawParamInit);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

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

s32 shdScreenScaleModeGet(void)
{
    return shdScreenScaleMode;
}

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
void shdPrimScreenFillDraw(f32 depth)
{
    gfdRGBA color;
    gfdRect rect;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = 0;
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = 1920.0f;
    rect.h = 1080.0f;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, depth);
}

INCLUDE_ASM(shdPrimRenderStateSetFade);
INCLUDE_ASM(shdPrimRenderStateSetMode);
INCLUDE_ASM(cmpDrawRestoreState);
INCLUDE_ASM(shdPrimSetBlendAdd);
#ifdef NON_MATCHING
// 7/40 words differ
void cmpDrawFillScreenAlpha(char alpha, f32 depth)
{
    gfdRGBA color;
    gfdRect rect;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = alpha;
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = 1920.0f;
    rect.h = 1080.0f;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, depth);
}

#else
void cmpDrawFillScreenAlpha(char alpha, f32 depth)
{
    gfdRGBA color;
    gfdRect rect;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    color.r = 0;
    color.g = 0;
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = 1920.0f;
    rect.h = 1080.0f;
    color.b = 0;
    color.a = alpha;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, depth);
}

#endif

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
#ifdef NON_MATCHING
// 26/92 words differ
void shdPrimRectFill2D(u32 *pColor, f32 x, f32 y, f32 w, f32 h, f32 depth)
{
    gfdIm2DVertexG4 v[4];

    f32 right = x + w;
    if (shdScreenScaleMode != 1) {
        x = x * 1.5f;
    }
    f32 bottom = y + h;
    if (shdScreenScaleMode != 1) {
        y = y * 1.5f;
        right = right * 1.5f;
    }
    u32 color = *pColor;
    v[0].y = y;
    v[0].z = depth;
    v[2].z = depth;
    v[0].x = x;
    v[1].x = right;
    v[1].y = y;
    f32 scaledBottom = bottom * 1.5f;
    if (shdScreenScaleMode == 1) {
        scaledBottom = bottom;
    }
    u32 rgba = __builtin_bswap32(color);
    v[0].rgba = rgba;
    v[1].rgba = rgba;
    v[2].rgba = rgba;
    v[3].rgba = rgba;
    v[3].x = right;
    v[3].y = scaledBottom;
    v[2].x = x;
    v[2].y = scaledBottom;
    v[3].z = depth;
    v[1].z = depth;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, (s64)v, 4, 0);
}

#else
void shdPrimRectFill2D(u32 *pColor, f32 x, f32 y, f32 w, f32 h, f32 depth)
{
    gfdIm2DVertexG4 v[4];
    f32 left = shdScreenScaleMode == 1 ? x : x * 1.5f;
    f32 top = shdScreenScaleMode == 1 ? y : y * 1.5f;
    f32 right = shdScreenScaleMode == 1 ? x + w : (x + w) * 1.5f;
    f32 bottom = shdScreenScaleMode == 1 ? y + h : (y + h) * 1.5f;
    u32 rgba = __builtin_bswap32(*pColor);

    v[0].x = left;
    v[0].y = top;
    v[0].z = depth;
    v[0].rgba = rgba;
    v[1].x = right;
    v[1].y = top;
    v[1].z = depth;
    v[1].rgba = rgba;
    v[2].x = left;
    v[2].y = bottom;
    v[2].z = depth;
    v[2].rgba = rgba;
    v[3].x = right;
    v[3].y = bottom;
    v[3].z = depth;
    v[3].rgba = rgba;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, v, 4, 0);
}

#endif

#ifdef NON_MATCHING
// 22/52 words differ
void shdPrimRectZMask(cmpDrawRect *pRect, f32 depth)
{
    gfdIm2DVertexG4 v[4];

    shdZMask_BeforeMask();
    f32 x = pRect->x;
    f32 y = pRect->y;
    f32 scaledX = x * 1.5f;
    f32 scaledY = y * 1.5f;
    v[0].rgba = -256;
    if (shdScreenScaleMode == 1) {
        scaledX = x;
        scaledY = y;
    }
    v[0].y = scaledY;
    v[0].z = depth;
    v[0].x = scaledX;
    f32 right = x + pRect->width;
    v[1].y = scaledY;
    v[1].z = depth;
    v[1].rgba = -256;
    if (shdScreenScaleMode != 1) {
        right *= 1.5f;
    }
    v[1].x = right;
    f32 bottom = y + pRect->height;
    v[2].rgba = -256;
    v[3].z = depth;
    v[3].rgba = -256;
    v[2].x = scaledX;
    if (shdScreenScaleMode != 1) {
        bottom *= 1.5f;
    }
    v[2].y = bottom;
    v[2].z = depth;
    v[3].x = right;
    v[3].y = bottom;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, (s64)v, 4, 0);
}

#else
void shdPrimRectZMask(cmpDrawRect *pRect, f32 depth)
{
    gfdIm2DVertexG4 v[4];

    shdZMask_BeforeMask();
    f32 x = pRect->x;
    f32 y = pRect->y;
    f32 left = shdScreenScaleMode == 1 ? x : x * 1.5f;
    f32 top = shdScreenScaleMode == 1 ? y : y * 1.5f;
    v[0].x = left;
    v[0].y = top;
    v[0].z = depth;
    v[0].rgba = -256;
    f32 right = x + pRect->width;
    right = shdScreenScaleMode == 1 ? right : right * 1.5f;
    v[1].x = right;
    v[1].y = top;
    v[1].z = depth;
    v[1].rgba = -256;
    f32 bottom = y + pRect->height;
    bottom = shdScreenScaleMode == 1 ? bottom : bottom * 1.5f;
    v[2].x = left;
    v[2].y = bottom;
    v[2].z = depth;
    v[2].rgba = -256;
    v[3].x = right;
    v[3].y = bottom;
    v[3].z = depth;
    v[3].rgba = -256;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, v, 4, 0);
}

#endif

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
void cmpDrawSet2DVertexG4(gfdIm2DVertexG4 *pVertex, f32 x, f32 y, f32 z, u8 r, u8 g, u8 b, u8 a)
{
    f32 scaledY = y * 1.5f;
    f32 scaledX = x * 1.5f;
    s32 mode = shdScreenScaleMode;
    pVertex->z = z;
    s32 rgba = (r << 24) | (g << 16) | (b << 8) | a;
    pVertex->x = mode != 1 ? scaledX : x;
    pVertex->y = mode != 1 ? scaledY : y;
    pVertex->rgba = rgba;
}

#endif

#ifdef NON_MATCHING
// 23/52 words differ
void cmpDrawDepthClear(f32 depth)
{
    gfdIm2DVertexG4 v[4];

    s32 mode = shdScreenScaleMode;
    shdZMask_BeforeMask();
    f32 w = 1280.0f;
    f32 h;
    v[1].y = 0.0f;
    if (mode == 1) {
        w = 1920.0f;
        h = 1080.0f;
    } else {
        h = 720.0f;
    }
    if (shdScreenScaleMode != 1) {
        w = w * 1.5f;
        h = h * 1.5f;
    }
    v[0].x = 0.0f;
    v[0].y = 0.0f;
    v[0].z = depth;
    v[0].rgba = -256;
    v[1].x = w;
    v[1].z = depth;
    v[1].rgba = -256;
    v[2].x = 0.0f;
    v[2].y = h;
    v[2].z = depth;
    v[2].rgba = -256;
    v[3].x = w;
    v[3].y = h;
    v[3].z = depth;
    v[3].rgba = -256;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, v, 4, 0);
}

#else
#ifdef NON_MATCHING
// 23/52 words differ
void cmpDrawDepthClear(f32 depth)
{
    gfdIm2DVertexG4 v[4];
    s32 mode;
    f32 w;
    f32 h;

    mode = shdScreenScaleMode;
    shdZMask_BeforeMask();
    v[1].y = 0.0f;
    w = 1280.0f;
    if (mode == 1)
    {
        w = 1920.0f;
        h = 1080.0f;
    }
    else
    {
        h = 720.0f;
    }
    if (shdScreenScaleMode != 1)
    {
        h = h * 1.5f;
        w = w * 1.5f;
    }
    v[0].x = 0.0f;
    v[0].y = 0.0f;
    v[0].z = depth;
    v[0].rgba = -256;
    v[1].x = w;
    v[1].z = depth;
    v[1].rgba = -256;
    v[2].x = 0.0f;
    v[2].y = h;
    v[2].z = depth;
    v[2].rgba = -256;
    v[3].x = w;
    v[3].y = h;
    v[3].z = depth;
    v[3].rgba = -256;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, v, 4, 0);
}

#else
#ifdef NON_MATCHING
// 22/52 words differ
void cmpDrawDepthClear(f32 depth)
{
    gfdIm2DVertexG4 vertices[4];
    s32 scaleMode = shdScreenScaleMode;
    f32 width;
    f32 height;

    shdZMask_BeforeMask();
    width = 1280.0f;
    vertices[1].y = 0.0f;
    if (scaleMode == 1)
    {
        width = 1920.0f;
        height = 1080.0f;
    }
    else
    {
        height = 720.0f;
    }
    if (shdScreenScaleMode != 1)
    {
        width = width * 1.5f;
        height = height * 1.5f;
    }
    vertices[0].x = 0.0f;
    vertices[0].y = 0.0f;
    vertices[0].z = depth;
    vertices[2].z = depth;
    vertices[0].rgba = -256;
    vertices[1].rgba = -256;
    vertices[2].x = 0.0f;
    vertices[2].rgba = -256;
    vertices[1].x = width;
    vertices[3].z = depth;
    vertices[2].y = height;
    vertices[1].z = depth;
    vertices[3].x = width;
    vertices[3].y = height;
    vertices[3].rgba = -256;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, vertices, 4, 0);
}

#else
#ifdef NON_MATCHING
// 21/52 words differ
void cmpDrawDepthClear(f32 depth)
{
    gfdIm2DVertexG4 v[4];
    s32 mode = shdScreenScaleMode;
    f32 w;
    f32 h;

    shdZMask_BeforeMask();
    w = 1280.0f;
    v[1].y = 0.0f;
    if (mode == 1) {
        w = 1920.0f;
        h = 1080.0f;
    } else {
        h = 720.0f;
    }
    if (shdScreenScaleMode != 1) {
        w = w * 1.5f;
        h = h * 1.5f;
    }
    v[0].x = 0.0f;
    v[0].y = 0.0f;
    v[0].z = depth;
    v[2].z = depth;
    v[0].rgba = -256;
    v[1].rgba = -256;
    v[2].x = 0.0f;
    v[2].rgba = -256;
    v[1].x = w;
    v[3].z = depth;
    v[2].y = h;
    v[1].z = depth;
    v[3].x = w;
    v[3].y = h;
    v[3].rgba = -256;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, v, 4, 0);
}

#else
#ifdef NON_MATCHING
// 23/52 words differ
void cmpDrawDepthClear(f32 depth)
{
    gfdIm2DVertexG4 v[4];
    s32 mode = shdScreenScaleMode;
    f32 w;
    f32 h;

    shdZMask_BeforeMask();
    v[1].y = 0.0f;
    w = mode == 1 ? 1920.0f : 1280.0f;
    h = mode == 1 ? 1080.0f : 720.0f;
    w = shdScreenScaleMode == 1 ? w : w * 1.5f;
    h = shdScreenScaleMode == 1 ? h : h * 1.5f;
    v[0].x = 0.0f;
    v[0].y = 0.0f;
    v[0].z = depth;
    v[0].rgba = -256;
    v[1].x = w;
    v[1].z = depth;
    v[1].rgba = -256;
    v[2].x = 0.0f;
    v[2].y = h;
    v[2].z = depth;
    v[2].rgba = -256;
    v[3].x = w;
    v[3].y = h;
    v[3].z = depth;
    v[3].rgba = -256;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, v, 4, 0);
}

#else
#ifdef NON_MATCHING
// 21/52 words differ
void cmpDrawDepthClear(f32 depth)
{
    gfdIm2DVertexG4 v[4];
    s32 mode = shdScreenScaleMode;
    f32 w;
    f32 h;

    shdZMask_BeforeMask();
    w = 1280.0f;
    v[1].y = 0.0f;
    if (mode == 1) {
        w = 1920.0f;
        h = 1080.0f;
    } else {
        h = 720.0f;
    }
    if (shdScreenScaleMode != 1) {
        w = w * 1.5f;
        h = h * 1.5f;
    }
    v[0].x = 0.0f;
    v[0].y = 0.0f;
    v[0].z = depth;
    v[2].z = depth;
    v[0].rgba = -256;
    v[1].rgba = -256;
    v[2].rgba = -256;
    v[1].x = w;
    v[3].z = depth;
    v[2].x = 0.0f;
    v[2].y = h;
    v[1].z = depth;
    v[3].x = w;
    v[3].y = h;
    v[3].rgba = -256;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, v, 4, 0);
}
#else
INCLUDE_ASM(cmpDrawDepthClear);
#endif

#endif

#endif

#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 37/56 words differ
u32 cmpDrawLerpColor(u32 colorFrom, u32 colorTo, f32 rate)
{
    u8 fromA = colorFrom >> 24;
    u8 toA = colorTo >> 24;
    u8 fromR = colorFrom >> 16;
    u8 toR = colorTo >> 16;
    u8 fromG = colorFrom >> 8;
    u8 toG = colorTo >> 8;
    u8 fromB = colorFrom;
    u8 toB = colorTo;
    u32 a = (u8)(s32)((f32)(toA - fromA) * rate + (f32)fromA);
    u32 r = (u8)(s32)((f32)(toR - fromR) * rate + (f32)fromR);
    u32 g = (u8)(s32)((f32)(toG - fromG) * rate + (f32)fromG);
    u32 b = (u8)(s32)((f32)(toB - fromB) * rate + (f32)fromB);
    return b | (a << 24) | (r << 16) | (g << 8);
}

#else
#ifdef NON_MATCHING
// 37/56 words differ
u32 cmpDrawLerpColor(u32 colorFrom, u32 colorTo, f32 rate)
{
    s32 fromA = colorFrom >> 24;
    s32 fromB = (colorFrom >> 16) & 0xFF;
    s32 fromG = (colorFrom >> 8) & 0xFF;
    s32 fromR = colorFrom & 0xFF;
    u8 a = (s32)((f32)((s32)(colorTo >> 24) - fromA) * rate + (f32)fromA);
    u8 b = (s32)((f32)((s32)((colorTo >> 16) & 0xFF) - fromB) * rate + (f32)fromB);
    u8 g = (s32)((f32)((s32)((colorTo >> 8) & 0xFF) - fromG) * rate + (f32)fromG);
    u8 r = (s32)((f32)((s32)(colorTo & 0xFF) - fromR) * rate + (f32)fromR);

    return ((u32)a << 24) | ((u32)b << 16) | ((u32)g << 8) | r;
}

#else
#ifdef NON_MATCHING
// 6/56 words differ
u32 cmpDrawLerpColor(u32 colorFrom, u32 colorTo, f32 rate)
{
    u8 fromA = colorFrom >> 24;
    u8 fromR = colorFrom >> 16;
    u8 fromG = colorFrom >> 8;
    u8 fromB = colorFrom;
    u8 toA = colorTo >> 24;
    u8 toR = colorTo >> 16;
    u8 toG = colorTo >> 8;
    u8 toB = colorTo;
    u32 a = (u8)(s32)((f32)(toA - fromA) * rate + (f32)(s32)fromA);
    u32 r = (u8)(s32)((f32)(toR - fromR) * rate + (f32)(s32)fromR);
    u32 g = (u8)(s32)((f32)(toG - fromG) * rate + (f32)(s32)fromG);
    u32 b = (u8)(s32)((f32)(toB - fromB) * rate + (f32)(s32)fromB);
    return b | (a << 24) | (r << 16) | (g << 8);
}

#else
#ifdef NON_MATCHING
// 24/56 words differ
u32 cmpDrawLerpColor(u32 colorFrom, u32 colorTo, f32 rate)
{
    u8 fromA = colorFrom >> 24;
    u8 toA = colorTo >> 24;
    u8 fromB = colorFrom >> 16;
    u8 toB = colorTo >> 16;
    u8 fromG = colorFrom >> 8;
    u8 toG = colorTo >> 8;
    u8 fromR = colorFrom;
    u8 toR = colorTo;
    u8 a = (s32)((f32)(toA - fromA) * rate + (f32)fromA);
    u8 b = (s32)((f32)(toB - fromB) * rate + (f32)fromB);
    u8 g = (s32)((f32)(toG - fromG) * rate + (f32)fromG);
    u8 r = (s32)((f32)(toR - fromR) * rate + (f32)fromR);
    return r | (a << 24) | (b << 16) | (g << 8);
}

#else
#ifdef NON_MATCHING
// 13/56 words differ
u32 cmpDrawLerpColor(u32 colorFrom, u32 colorTo, f32 rate)
{
    s32 fromA = colorFrom >> 24;
    s32 fromR = (colorFrom >> 16) & 0xFF;
    s32 fromG = (colorFrom >> 8) & 0xFF;
    s32 fromB = colorFrom & 0xFF;
    u8 b = (u8)(s32)((f32)(s32)((colorTo & 0xFF) - fromB) * rate + (f32)fromB);
    u8 a = (u8)(s32)((f32)(s32)((colorTo >> 24) - fromA) * rate + (f32)fromA);
    u8 r = (u8)(s32)((f32)(s32)(((colorTo >> 16) & 0xFF) - fromR) * rate + (f32)fromR);
    u8 g = (u8)(s32)((f32)(s32)(((colorTo >> 8) & 0xFF) - fromG) * rate + (f32)fromG);

    return b | (a << 24) | (r << 16) | (g << 8);
}

#else
#ifdef NON_MATCHING
// 17/56 words differ
u32 cmpDrawLerpColor(u32 colorFrom, u32 colorTo, f32 rate)
{
    u32 b = (u8)(s32)((f32)((s32)(colorTo & 0xFF) - (s32)(colorFrom & 0xFF)) * rate + (f32)(s32)(colorFrom & 0xFF));
    u32 a = (u8)(s32)((f32)((s32)(colorTo >> 24) - (s32)(colorFrom >> 24)) * rate + (f32)(s32)(colorFrom >> 24));
    u32 r = (u8)(s32)((f32)((s32)((colorTo >> 16) & 0xFF) - (s32)((colorFrom >> 16) & 0xFF)) * rate + (f32)(s32)((colorFrom >> 16) & 0xFF));
    u32 g = (u8)(s32)((f32)((s32)((colorTo >> 8) & 0xFF) - (s32)((colorFrom >> 8) & 0xFF)) * rate + (f32)(s32)((colorFrom >> 8) & 0xFF));
    return b | (a << 24) | (r << 16) | (g << 8);
}

#else
#ifdef NON_MATCHING
// 24/56 words differ
u32 cmpDrawLerpColor(u32 colorFrom, u32 colorTo, f32 rate)
{
    s32 fromA = colorFrom >> 24;
    s32 toA = colorTo >> 24;
    s32 fromR = (colorFrom >> 16) & 0xFF;
    s32 toR = (colorTo >> 16) & 0xFF;
    s32 fromG = (colorFrom >> 8) & 0xFF;
    s32 toG = (colorTo >> 8) & 0xFF;
    s32 fromB = colorFrom & 0xFF;
    s32 toB = colorTo & 0xFF;
    u32 a = (u8)(s32)((f32)(toA - fromA) * rate + (f32)fromA);
    u32 r = (u8)(s32)((f32)(toR - fromR) * rate + (f32)fromR);
    u32 g = (u8)(s32)((f32)(toG - fromG) * rate + (f32)fromG);
    u32 b = (u8)(s32)((f32)(toB - fromB) * rate + (f32)fromB);

    return b | (a << 24) | (r << 16) | (g << 8);
}

#else
#ifdef NON_MATCHING
// 37/56 words differ
u32 cmpDrawLerpColor(u32 colorFrom, u32 colorTo, f32 rate)
{
    u32 a = colorFrom >> 24;
    u32 r = (colorFrom >> 16) & 0xFF;
    u32 g = (colorFrom >> 8) & 0xFF;
    u32 b = colorFrom & 0xFF;
    u32 outA = (u8)(s32)((f32)((s32)(colorTo >> 24) - (s32)a) * rate + (f32)a);
    u32 outR = (u8)(s32)((f32)((s32)((colorTo >> 16) & 0xFF) - (s32)r) * rate + (f32)r);
    u32 outG = (u8)(s32)((f32)((s32)((colorTo >> 8) & 0xFF) - (s32)g) * rate + (f32)g);
    u32 outB = (u8)(s32)((f32)((s32)(colorTo & 0xFF) - (s32)b) * rate + (f32)b);

    return outB | (outA << 24) | (outR << 16) | (outG << 8);
}
#else
INCLUDE_ASM(cmpDrawLerpColor);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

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
void cmpDrawSet2DVertex(gfdIm2DVertex *pVertex, f32 x, f32 y, f32 z, u8 r, u8 g, u8 b, u8 a)
{
    f32 scaledY = y * 1.5f;
    f32 scaledX = x * 1.5f;
    s32 mode = shdScreenScaleMode;
    pVertex->z = z;
    s32 rgba = (r << 24) | (g << 16) | (b << 8) | a;
    pVertex->x = mode != 1 ? scaledX : x;
    pVertex->y = mode != 1 ? scaledY : y;
    pVertex->rgba = rgba;
}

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
void cmpDrawVertexSet(cmpDrawColoredUvVertex *pVertex, s32 red, u8 green, u8 blue, u8 alpha, f32 x, f32 y, f32 z, f32 u, f32 v)
{
    f32 scaledY = y * 1.5f;
    f32 scaledX = x * 1.5f;
    s32 mode = shdScreenScaleMode;
    pVertex->z = z;
    s32 rgba = (red << 24) | (green << 16) | (blue << 8) | alpha;
    pVertex->x = mode != 1 ? scaledX : x;
    pVertex->y = mode != 1 ? scaledY : y;
    pVertex->rgba = rgba;
    pVertex->u = u;
    pVertex->v = v;
}

#endif

INCLUDE_ASM(cmpDrawProjectPoints);
INCLUDE_ASM(cmpDrawIm2DPrimitive);
INCLUDE_ASM(cmpIm2DRenderIndexedPrimitive);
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


INCLUDE_ASM(cmpDrawRectRotatedGradient);
#ifdef NON_MATCHING
// 9/76 words differ
void cmpDrawEntryFaded(cmpDrawEntry *pEntry, u8 fade, char bFlag, f32 x, f32 y, f32 w, f32 h, f32 a8, f32 a9, f32 a10, f32 a11)
{
    cmpDrawEntry faded;
    u32 alpha = fade;
    u32 a = (u8)pEntry->colorA * alpha / 0xFF;
    faded.colorA = (pEntry->colorA & 0xFFFFFF00) | a;
    u32 b = (u8)pEntry->colorB * alpha / 0xFF;
    faded.colorB = (pEntry->colorB & 0xFFFFFF00) | b;
    u32 c = (u8)pEntry->colorC * alpha / 0xFF;
    faded.colorC = (pEntry->colorC & 0xFFFFFF00) | c;
    u32 d = (u8)pEntry->colorD * alpha / 0xFF;
    faded.colorD = (pEntry->colorD & 0xFFFFFF00) | d;
    u32 prio = shdPrimCurrentRenderPrio();
    cmpDrawRectRotatedGradient(&faded, bFlag & 1, x, y, w, h, a8, a9, a10, a11, prio);
}

#else
#ifdef NON_MATCHING
// 40/76 words differ
void cmpDrawEntryFaded(cmpDrawEntry *pEntry, u8 fade, char flag, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11)
{
    cmpDrawEntry faded;
    u32 alpha = fade;
    u32 color = pEntry->colorA;

    faded.colorA = (color & 0xFFFFFF00) | ((color & 0xFF) * alpha / 255);
    color = pEntry->colorB;
    faded.colorB = (color & 0xFFFFFF00) | ((color & 0xFF) * alpha / 255);
    color = pEntry->colorC;
    faded.colorC = (color & 0xFFFFFF00) | ((color & 0xFF) * alpha / 255);
    color = pEntry->colorD;
    faded.colorD = (color & 0xFFFFFF00) | ((color & 0xFF) * alpha / 255);
    cmpDrawRectRotatedGradient(&faded, flag & 1, a4, a5, a6, a7, a8, a9, a10, a11, shdPrimCurrentRenderPrio());
}

#else
#ifdef NON_MATCHING
// 40/76 words differ
void cmpDrawEntryFaded(cmpDrawEntry *pEntry, u8 fade, char bFlag, f32 x, f32 y, f32 w, f32 h, f32 a8, f32 a9, f32 a10, f32 a11)
{
    cmpDrawEntry faded;
    u32 prio;

    faded.colorA = (u32)pEntry->colorA & 0xFFFFFF00 | ((u32)(u8)pEntry->colorA * (u32)fade / 0xFF);
    faded.colorB = (u32)pEntry->colorB & 0xFFFFFF00 | ((u32)(u8)pEntry->colorB * (u32)fade / 0xFF);
    faded.colorC = (u32)pEntry->colorC & 0xFFFFFF00 | ((u32)(u8)pEntry->colorC * (u32)fade / 0xFF);
    faded.colorD = (u32)pEntry->colorD & 0xFFFFFF00 | ((u32)(u8)pEntry->colorD * (u32)fade / 0xFF);
    prio = shdPrimCurrentRenderPrio();
    cmpDrawRectRotatedGradient(&faded, bFlag & 1, x, y, w, h, a8, a9, a10, a11, prio);
}

#else
#ifdef NON_MATCHING
// 9/76 words differ
void cmpDrawEntryFaded(cmpDrawEntry *pEntry, u8 fade, char flip, f32 x, f32 y, f32 w, f32 h, f32 a8, f32 a9, f32 a10, f32 a11)
{
    cmpDrawEntry faded;
    u32 alpha = fade;
    u32 prio;
    u32 color;
    u32 scaled;

    color = pEntry->colorA;
    scaled = (color & 0xFF) * alpha / 0xFF;
    faded.colorA = (color & 0xFFFFFF00) | scaled;
    color = pEntry->colorB;
    scaled = (color & 0xFF) * alpha / 0xFF;
    faded.colorB = (color & 0xFFFFFF00) | scaled;
    color = pEntry->colorC;
    scaled = (color & 0xFF) * alpha / 0xFF;
    faded.colorC = (color & 0xFFFFFF00) | scaled;
    color = pEntry->colorD;
    scaled = (color & 0xFF) * alpha / 0xFF;
    faded.colorD = (color & 0xFFFFFF00) | scaled;
    prio = shdPrimCurrentRenderPrio();
    cmpDrawRectRotatedGradient(&faded, flip & 1, x, y, w, h, a8, a9, a10, a11, prio);
}

#else
#ifdef NON_MATCHING
// 40/76 words differ
void cmpDrawEntryFaded(cmpDrawEntry *pEntry, u8 fade, char bFlag, f32 x, f32 y, f32 w, f32 h, f32 p8, f32 p9, f32 p10, f32 p11)
{
    cmpDrawEntry faded;
    u32 prio;

    faded.colorA = (u32)pEntry->colorA & 0xFFFFFF00 | ((u8)pEntry->colorA * (u32)fade / 0xFF);
    faded.colorB = (u32)pEntry->colorB & 0xFFFFFF00 | ((u8)pEntry->colorB * (u32)fade / 0xFF);
    faded.colorC = (u32)pEntry->colorC & 0xFFFFFF00 | ((u8)pEntry->colorC * (u32)fade / 0xFF);
    faded.colorD = (u32)pEntry->colorD & 0xFFFFFF00 | ((u8)pEntry->colorD * (u32)fade / 0xFF);
    prio = shdPrimCurrentRenderPrio();
    cmpDrawRectRotatedGradient(&faded, bFlag & 1, x, y, w, h, p8, p9, p10, p11, prio);
}

#else
#ifdef NON_MATCHING
// 40/76 words differ
void cmpDrawEntryFaded(cmpDrawEntry *pEntry, u8 fade, char bFlag, f32 x, f32 y, f32 w, f32 h, f32 p8, f32 p9, f32 p10, f32 p11)
{
    cmpDrawEntry faded;
    u32 alpha = fade;
    u32 color;

    color = pEntry->colorA;
    faded.colorA = (color & 0xFFFFFF00) | ((color & 0xFF) * alpha / 0xFF);
    color = pEntry->colorB;
    faded.colorB = (color & 0xFFFFFF00) | ((color & 0xFF) * alpha / 0xFF);
    color = pEntry->colorC;
    faded.colorC = (color & 0xFFFFFF00) | ((color & 0xFF) * alpha / 0xFF);
    color = pEntry->colorD;
    faded.colorD = (color & 0xFFFFFF00) | ((color & 0xFF) * alpha / 0xFF);
    cmpDrawRectRotatedGradient(&faded, bFlag & 1, x, y, w, h, p8, p9, p10, p11, shdPrimCurrentRenderPrio());
}

#else
#ifdef NON_MATCHING
// 31/76 words differ
void cmpDrawEntryFaded(cmpDrawEntry *pEntry, u8 fade, char bFlag, f32 x, f32 y, f32 w, f32 h, f32 p8, f32 p9, f32 p10, f32 p11)
{
    cmpDrawEntry faded;
    u32 rate = fade;
    u32 prio;
    u32 c;

    c = pEntry->colorA;
    faded.colorA = (c & 0xFFFFFF00) | ((c & 0xFF) * rate / 0xFF);
    c = pEntry->colorB;
    faded.colorB = (c & 0xFFFFFF00) | ((c & 0xFF) * rate / 0xFF);
    c = pEntry->colorC;
    faded.colorC = (c & 0xFFFFFF00) | ((c & 0xFF) * rate / 0xFF);
    c = pEntry->colorD;
    faded.colorD = (c & 0xFFFFFF00) | ((c & 0xFF) * rate / 0xFF);
    prio = shdPrimCurrentRenderPrio();
    cmpDrawRectRotatedGradient(&faded, bFlag & 1, x, y, w, h, p8, p9, p10, p11, prio);
}
#else
INCLUDE_ASM(cmpDrawEntryFaded);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 11/48 words differ
void cmpDrawFillRect(char red, u8 green, u8 blue, u8 alpha, bool bFlag, f32 x, f32 y, f32 w, f32 h, f32 a10, f32 a11, f32 a12, f32 a13)
{
    cmpDrawEntry entry;
    s32 color = (red << 24) | (green << 16) | (blue << 8) | alpha;
    entry.colorA = color;
    entry.colorC = color;
    entry.colorB = color;
    entry.colorD = color;
    u32 prio = shdPrimCurrentRenderPrio();
    cmpDrawRectRotatedGradient(&entry, bFlag, x, y, w, h, a10, a11, a12, a13, prio);
}

#else
#ifdef NON_MATCHING
// 11/48 words differ
void cmpDrawFillRect(char red, u8 green, u8 blue, u8 alpha, bool bFlag, f32 x, f32 y, f32 w, f32 h, f32 a10, f32 a11, f32 a12, f32 a13)
{
    cmpDrawEntry entry;
    u32 color = ((u32)(u8)red << 24) | ((u32)green << 16) | ((u32)blue << 8) | alpha;

    entry.colorA = color;
    entry.colorB = color;
    entry.colorC = color;
    entry.colorD = color;
    cmpDrawRectRotatedGradient(&entry, bFlag, x, y, w, h, a10, a11, a12, a13, shdPrimCurrentRenderPrio());
}

#else
#ifdef NON_MATCHING
// 9/48 words differ
void cmpDrawFillRect(char a1, u8 a2, u8 a3, u8 a4, bool a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13)
{
    cmpDrawEntry entry;
    s32 color = (a1 << 24) | (a2 << 16) | (a3 << 8) | a4;

    entry.colorA = color;
    entry.colorB = color;
    entry.colorC = color;
    entry.colorD = color;
    cmpDrawRectRotatedGradient(&entry, a5 & 1, a6, a7, a8, a9, a10, a11, a12, a13, shdPrimCurrentRenderPrio());
}

#else
#ifdef NON_MATCHING
// 9/48 words differ
void cmpDrawFillRect(char alpha, u8 red, u8 green, u8 blue, bool bFlag, f32 x0, f32 y0, f32 x1, f32 y1, f32 x2, f32 y2, f32 x3, f32 y3)
{
    cmpDrawEntry entry;
    char flag = bFlag & 1;
    u32 color = ((u8)alpha << 24) | (red << 16) | (green << 8) | blue;

    entry.colorA = color;
    entry.colorB = color;
    entry.colorC = color;
    entry.colorD = color;
    cmpDrawRectRotatedGradient(&entry, flag, x0, y0, x1, y1, x2, y2, x3, y3, shdPrimCurrentRenderPrio());
}
#else
INCLUDE_ASM(cmpDrawFillRect);
#endif

#endif

#endif

#endif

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
void cmpDrawEllipse(cmpDrawPoint2D *pCenter, u32 red, u8 green, u8 blue, u8 alpha, u32 flags, f32 z, f32 width, f32 height, f32 a9, f32 a10)
{
    cmpDrawStrokeRender(red, green, blue, alpha, red, green, blue, alpha, pCenter->x, pCenter->y, z, width * 0.5f, height * 0.5f, 0.0f, 360.0f, 1.0f, flags, a9, a10);
}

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
void cmpDrawTextureDestroy(gfdTexture *pTexture)
{
    if (pTexture == NULL)
    {
        return;
    }
    if (!(gfdTextureCheckPrepared(pTexture) & 1))
    {
        gfdTaskStartCore(NULL, "SHD_DRAW_2D_TEXTURE_DEL", 14, 0, 0, 0, (s32 (*)(gfdTask *, f32))cmpDrawTextureDestroyTask, NULL, NULL, pTexture, NULL);
        return;
    }
    gfdTextureReleaseInside((gfdName *)pTexture);
}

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
#ifdef NON_MATCHING
// 4/52 words differ
void cmpDrawTextureScaled(u32 prio, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY, f32 angle)
{
    s64 texture = (s64)pTexture;
    f32 width = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexture->handle);
    if (shdScreenScaleMode != 1) {
        width = width / 1.5f;
    }
    f32 height = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTexture->handle);
    if (shdScreenScaleMode != 1) {
        height = height / 1.5f;
    }
    cmpDrawTextureRotated(prio, texture, x, y, z, width, height, scaleX, scaleY, angle);
}

#else
#ifdef NON_MATCHING
// 4/52 words differ
void cmpDrawTextureScaled(u32 color, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 a6, f32 a7, f32 a8)
{
    f32 width = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexture->handle);
    if (shdScreenScaleMode != 1) {
        width /= 1.5f;
    }
    f32 height = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTexture->handle);
    if (shdScreenScaleMode != 1) {
        height /= 1.5f;
    }
    cmpDrawTextureRotated(color, pTexture, x, y, z, width, height, a6, a7, a8);
}

#else
#ifdef NON_MATCHING
// 4/52 words differ
void cmpDrawTextureScaled(u32 prio, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY, f32 angle)
{
    f32 width = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexture->handle);
    if (shdScreenScaleMode != 1)
    {
        width /= 1.5f;
    }
    f32 height = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTexture->handle);
    if (shdScreenScaleMode != 1)
    {
        height /= 1.5f;
    }
    cmpDrawTextureRotated(prio, pTexture, x, y, z, width, height, scaleX, scaleY, angle);
}

#else
#ifdef NON_MATCHING
// 4/52 words differ
void cmpDrawTextureScaled(u32 prio, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY, f32 angle)
{
    f32 width;
    f32 height;

    width = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexture->handle);
    if (shdScreenScaleMode != 1)
    {
        width = width / 1.5;
    }
    height = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTexture->handle);
    if (shdScreenScaleMode != 1)
    {
        height = height / 1.5;
    }
    cmpDrawTextureRotated(prio, pTexture, x, y, z, width, height, scaleX, scaleY, angle);
}

#else
#ifdef NON_MATCHING
// 4/52 words differ
void cmpDrawTextureScaled(u32 prio, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY, f32 angle)
{
    f32 width = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexture->handle);
    if (shdScreenScaleMode != 1) {
        width /= 1.5f;
    }
    f32 height = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTexture->handle);
    if (shdScreenScaleMode != 1) {
        height /= 1.5f;
    }
    cmpDrawTextureRotated(prio, pTexture, x, y, z, width, height, scaleX, scaleY, angle);
}

#else
#ifdef NON_MATCHING
// 4/52 words differ
void cmpDrawTextureScaled(u32 prio, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY, f32 angle)
{
    f32 width = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexture->handle);
    f32 height;

    if (shdScreenScaleMode != 1) {
        width /= 1.5f;
    }
    height = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTexture->handle);
    if (shdScreenScaleMode != 1) {
        height /= 1.5f;
    }
    cmpDrawTextureRotated(prio, pTexture, x, y, z, width, height, scaleX, scaleY, angle);
}

#else
#ifdef NON_MATCHING
// 4/52 words differ
void cmpDrawTextureScaled(u32 prio, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY, f32 angle)
{
    f32 width = gfdDeviceRenderGetTextureWidth(pTexture->handle);
    if (shdScreenScaleMode != 1) {
        width = width / 1.5f;
    }
    f32 height = gfdDeviceRenderGetTextureHeight(pTexture->handle);
    if (shdScreenScaleMode != 1) {
        height = height / 1.5f;
    }
    cmpDrawTextureRotated(prio, pTexture, x, y, z, width, height, scaleX, scaleY, angle);
}
#else
INCLUDE_ASM(cmpDrawTextureScaled);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 17/72 words differ
void cmpDrawTextureCentering(f32 x, f32 y, f32 z, u32 color, f32 scaleX, f32 scaleY, f32 rot, gfdTexture *pTexture)
{
    f32 width = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexture->handle);
    f32 height;

    if (shdScreenScaleMode != 1)
    {
        width /= 1.5f;
    }
    x = x + (-width * 0.5f) * scaleX;
    height = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTexture->handle);
    if (shdScreenScaleMode != 1)
    {
        height /= 1.5f;
    }
    y = y + (-height * 0.5f) * scaleY;
    width = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexture->handle);
    width = shdScreenScaleMode == 1 ? width : width / 1.5f;
    height = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTexture->handle);
    height = shdScreenScaleMode == 1 ? height : height / 1.5f;
    cmpDrawTextureRotated(color, pTexture, x, y, z, width, height, scaleX, scaleY, rot);
}

#else
INCLUDE_ASM(cmpDrawTextureCentering);
#endif

#endif

INCLUDE_ASM(cmpDrawTexturedQuad);
#ifdef NON_MATCHING
// 24/72 words differ
void cmpDrawTextureCentered(s32 color, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY, f32 angle)
{
    f32 width = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexture->handle);
    if (shdScreenScaleMode != 1) {
        width = width / 1.5f;
    }
    f32 left = x + width * -0.5f * scaleX;
    f32 height = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTexture->handle);
    if (shdScreenScaleMode != 1) {
        height = height / 1.5f;
    }
    f32 top = y + height * -0.5f * scaleY;
    f32 texW = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexture->handle);
    f32 quadWidth = shdScreenScaleMode == 1 ? texW : texW / 1.5f;
    f32 texH = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTexture->handle);
    f32 quadHeight = shdScreenScaleMode == 1 ? texH : texH / 1.5f;
    cmpDrawTexturedQuad(color, (s64)pTexture, 0, left, top, z, quadWidth, quadHeight, scaleX, scaleY, angle);
}

#else
INCLUDE_ASM(cmpDrawTextureCentered);
#endif

INCLUDE_ASM(cmpDrawTextureRegion);
INCLUDE_ASM(cmpTextureDrawRotatedQuad);
INCLUDE_ASM(fclDrawTextureRenderRotated);
#ifdef NON_MATCHING
// 16/76 words differ
void cmpDrawTextureFillBlend(s32 color, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 width, f32 height, f32 scaleX, f32 scaleY, f32 angle)
{
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    {
        cmpDrawEntry entry;

        entry.colorA = (u32)color | 0xFFFFFF00;
        entry.colorB = (u32)color | 0xFFFFFF00;
        entry.colorC = (u32)color | 0xFFFFFF00;
        entry.colorD = (u32)color | 0xFFFFFF00;
        cmpDrawRectRotatedGradient(&entry, 0, x, y, z, width, height, 0.0f, 0.0f, angle, shdPrimCurrentRenderPrio());
    }
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 8, 9, 0, 1);
    cmpDrawTextureRotated(color | 0xFF, pTexture, x, y, z, width, height, scaleX, scaleY, angle);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
}

#else
#ifdef NON_MATCHING
// 16/76 words differ
void cmpDrawTextureFillBlend(s32 color, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 width, f32 height, f32 scaleX, f32 scaleY, f32 angle)
{
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    {
        cmpDrawEntry entry;

        entry.colorA = color | 0xFFFFFF00;
        entry.colorB = color | 0xFFFFFF00;
        entry.colorC = color | 0xFFFFFF00;
        entry.colorD = color | 0xFFFFFF00;
        cmpDrawRectRotatedGradient(&entry, 0, x, y, z, width, height, 0.0f, 0.0f, angle, shdPrimCurrentRenderPrio());
    }
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 8, 9, 0, 1);
    cmpDrawTextureRotated(color | 0xFF, pTexture, x, y, z, width, height, scaleX, scaleY, angle);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
}

#else
#ifdef NON_MATCHING
// 74/164 words differ
void cmpDrawTextureFillBlend(s32 color, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 width, f32 height, f32 scaleX, f32 scaleY, f32 angle)
{
    cmpDrawEntry entry;

    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    entry.colorA = color | 0xFFFFFF00;
    entry.colorB = color | 0xFFFFFF00;
    entry.colorC = color | 0xFFFFFF00;
    entry.colorD = color | 0xFFFFFF00;
    cmpDrawRectRotatedGradient(&entry, 0, x, y, z, width, height, 0.0f, 0.0f, angle, shdPrimCurrentRenderPrio());
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 8, 9, 0, 1);
    cmpDrawTextureRotated(color | 0xFF, pTexture, x, y, z, width, height, scaleX, scaleY, angle);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
}

#else
#ifdef NON_MATCHING
// 16/76 words differ
void cmpDrawTextureFillBlend(s32 rgba, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 width, f32 height, f32 scaleX, f32 scaleY, f32 angle)
{
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    {
        cmpDrawEntry entry;

        entry.colorA = rgba | 0xFFFFFF00;
        entry.colorB = rgba | 0xFFFFFF00;
        entry.colorC = rgba | 0xFFFFFF00;
        entry.colorD = rgba | 0xFFFFFF00;
        cmpDrawRectRotatedGradient(&entry, 0, x, y, z, width, height, 0.0f, 0.0f, angle, shdPrimCurrentRenderPrio());
    }
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 8, 9, 0, 1);
    cmpDrawTextureRotated(rgba | 0xFF, pTexture, x, y, z, width, height, scaleX, scaleY, angle);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
}

#else
#ifdef NON_MATCHING
// 16/76 words differ
void cmpDrawTextureFillBlend(s32 a1, gfdTexture *a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10)
{
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    {
        cmpDrawEntry entry;

        entry.colorA = a1 | 0xFFFFFF00;
        entry.colorB = a1 | 0xFFFFFF00;
        entry.colorC = a1 | 0xFFFFFF00;
        entry.colorD = a1 | 0xFFFFFF00;
        cmpDrawRectRotatedGradient(&entry, 0, a3, a4, a5, a6, a7, 0.0f, 0.0f, a10, shdPrimCurrentRenderPrio());
    }
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 8, 9, 0, 1);
    cmpDrawTextureRotated(a1 | 0xFF, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
}

#else
#ifdef NON_MATCHING
// 16/76 words differ
void cmpDrawTextureFillBlend(s32 color, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 width, f32 height, f32 scaleX, f32 scaleY, f32 angle)
{
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    {
        cmpDrawEntry entry;

        entry.colorA = color | 0xFFFFFF00;
        entry.colorB = color | 0xFFFFFF00;
        entry.colorC = color | 0xFFFFFF00;
        entry.colorD = color | 0xFFFFFF00;
        cmpDrawRectRotatedGradient(&entry, 0, x, y, z, width, height, 0.0f, 0.0f, angle, shdPrimCurrentRenderPrio());
    }
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 8, 9, 0, 1);
    cmpDrawTextureRotated(color | 0xFF, pTexture, x, y, z, width, height, scaleX, scaleY, angle);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
}
#else
INCLUDE_ASM(cmpDrawTextureFillBlend);
#endif

#endif

#endif

#endif

#endif

#endif

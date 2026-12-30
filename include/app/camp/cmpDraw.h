#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct cmpDrawColoredUvVertex_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    s32 rgba; ///< 0xC
    f32 u; ///< 0x10
    f32 v; ///< 0x14
} cmpDrawColoredUvVertex;
SIZE_ASSERT(cmpDrawColoredUvVertex, 24);
OFFSET_ASSERT(cmpDrawColoredUvVertex, x, 0);
OFFSET_ASSERT(cmpDrawColoredUvVertex, y, 4);
OFFSET_ASSERT(cmpDrawColoredUvVertex, z, 8);
OFFSET_ASSERT(cmpDrawColoredUvVertex, rgba, 12);
OFFSET_ASSERT(cmpDrawColoredUvVertex, u, 16);
OFFSET_ASSERT(cmpDrawColoredUvVertex, v, 20);

/// Size 0x10.
typedef struct cmpDrawColors_tag
{
    s32 colorA; ///< 0x0
    s32 colorR; ///< 0x4
    s32 colorG; ///< 0x8
    s32 colorB; ///< 0xC
} cmpDrawColors;
SIZE_ASSERT(cmpDrawColors, 16);
OFFSET_ASSERT(cmpDrawColors, colorA, 0);
OFFSET_ASSERT(cmpDrawColors, colorR, 4);
OFFSET_ASSERT(cmpDrawColors, colorG, 8);
OFFSET_ASSERT(cmpDrawColors, colorB, 12);

/// Size 0x38.
typedef struct cmpDrawDefaultParam_tag
{
    s32 itemKind; ///< 0x0
    s16 itemSub; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s16 slotId; ///< 0x8
    u8 unka[2]; ///< 0xA
    s32 parentId; ///< 0xC
    s16 enabled; ///< 0x10
    u8 lockMode; ///< 0x12
    u8 unk13[1]; ///< 0x13
    s32 stateBits; ///< 0x14
    s16 rank; ///< 0x18
    u8 unk1a[6]; ///< 0x1A
    s64 valueWide; ///< 0x20
    s32 tag; ///< 0x28
    s32 unk2c; ///< 0x2C
    s32 weight; ///< 0x30
    u8 unk34[4]; ///< 0x34
} cmpDrawDefaultParam;
SIZE_ASSERT(cmpDrawDefaultParam, 56);
OFFSET_ASSERT(cmpDrawDefaultParam, itemKind, 0);
OFFSET_ASSERT(cmpDrawDefaultParam, itemSub, 4);
OFFSET_ASSERT(cmpDrawDefaultParam, unk6, 6);
OFFSET_ASSERT(cmpDrawDefaultParam, slotId, 8);
OFFSET_ASSERT(cmpDrawDefaultParam, unka, 10);
OFFSET_ASSERT(cmpDrawDefaultParam, parentId, 12);
OFFSET_ASSERT(cmpDrawDefaultParam, enabled, 16);
OFFSET_ASSERT(cmpDrawDefaultParam, lockMode, 18);
OFFSET_ASSERT(cmpDrawDefaultParam, unk13, 19);
OFFSET_ASSERT(cmpDrawDefaultParam, stateBits, 20);
OFFSET_ASSERT(cmpDrawDefaultParam, rank, 24);
OFFSET_ASSERT(cmpDrawDefaultParam, unk1a, 26);
OFFSET_ASSERT(cmpDrawDefaultParam, valueWide, 32);
OFFSET_ASSERT(cmpDrawDefaultParam, tag, 40);
OFFSET_ASSERT(cmpDrawDefaultParam, unk2c, 44);
OFFSET_ASSERT(cmpDrawDefaultParam, weight, 48);
OFFSET_ASSERT(cmpDrawDefaultParam, unk34, 52);

/// Size 0x10.
typedef struct cmpDrawEntry_tag
{
    s32 colorA; ///< 0x0
    s32 colorB; ///< 0x4
    s32 colorC; ///< 0x8
    s32 colorD; ///< 0xC
} cmpDrawEntry;
SIZE_ASSERT(cmpDrawEntry, 16);
OFFSET_ASSERT(cmpDrawEntry, colorA, 0);
OFFSET_ASSERT(cmpDrawEntry, colorB, 4);
OFFSET_ASSERT(cmpDrawEntry, colorC, 8);
OFFSET_ASSERT(cmpDrawEntry, colorD, 12);

/// Size 0x20.
typedef struct cmpDrawGouraudQuad_tag
{
    f32 ptDX; ///< 0x0
    f32 ptAY; ///< 0x4
    f32 ptAX; ///< 0x8
    f32 ptBY; ///< 0xC
    f32 ptBX; ///< 0x10
    f32 ptCY; ///< 0x14
    f32 ptCX; ///< 0x18
    f32 ptDY; ///< 0x1C
} cmpDrawGouraudQuad;
SIZE_ASSERT(cmpDrawGouraudQuad, 32);
OFFSET_ASSERT(cmpDrawGouraudQuad, ptDX, 0);
OFFSET_ASSERT(cmpDrawGouraudQuad, ptAY, 4);
OFFSET_ASSERT(cmpDrawGouraudQuad, ptAX, 8);
OFFSET_ASSERT(cmpDrawGouraudQuad, ptBY, 12);
OFFSET_ASSERT(cmpDrawGouraudQuad, ptBX, 16);
OFFSET_ASSERT(cmpDrawGouraudQuad, ptCY, 20);
OFFSET_ASSERT(cmpDrawGouraudQuad, ptCX, 24);
OFFSET_ASSERT(cmpDrawGouraudQuad, ptDY, 28);

/// Size 0x8.
typedef struct cmpDrawPoint2D_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} cmpDrawPoint2D;
SIZE_ASSERT(cmpDrawPoint2D, 8);
OFFSET_ASSERT(cmpDrawPoint2D, x, 0);
OFFSET_ASSERT(cmpDrawPoint2D, y, 4);

/// Size 0x28.
typedef struct cmpDrawQuadDesc_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s32 unk20; ///< 0x20
    u8 unk24[4]; ///< 0x24
} cmpDrawQuadDesc_t;
SIZE_ASSERT(cmpDrawQuadDesc_t, 40);
OFFSET_ASSERT(cmpDrawQuadDesc_t, unk0, 0);
OFFSET_ASSERT(cmpDrawQuadDesc_t, unk8, 8);
OFFSET_ASSERT(cmpDrawQuadDesc_t, unk10, 16);
OFFSET_ASSERT(cmpDrawQuadDesc_t, unk18, 24);
OFFSET_ASSERT(cmpDrawQuadDesc_t, unk20, 32);
OFFSET_ASSERT(cmpDrawQuadDesc_t, unk24, 36);

/// Size 0x20.
typedef struct cmpDrawQuadPoints_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 colorR; ///< 0x8
    f32 colorG; ///< 0xC
    f32 colorB; ///< 0x10
    f32 colorA; ///< 0x14
    f32 texU; ///< 0x18
    f32 texV; ///< 0x1C
} cmpDrawQuadPoints;
SIZE_ASSERT(cmpDrawQuadPoints, 32);
OFFSET_ASSERT(cmpDrawQuadPoints, posX, 0);
OFFSET_ASSERT(cmpDrawQuadPoints, posY, 4);
OFFSET_ASSERT(cmpDrawQuadPoints, colorR, 8);
OFFSET_ASSERT(cmpDrawQuadPoints, colorG, 12);
OFFSET_ASSERT(cmpDrawQuadPoints, colorB, 16);
OFFSET_ASSERT(cmpDrawQuadPoints, colorA, 20);
OFFSET_ASSERT(cmpDrawQuadPoints, texU, 24);
OFFSET_ASSERT(cmpDrawQuadPoints, texV, 28);

/// Size 0x20.
typedef struct cmpDrawQuadTemplate_tag
{
    f32 originX; ///< 0x0
    f32 left; ///< 0x4
    f32 top; ///< 0x8
    f32 right; ///< 0xC
    f32 bottom; ///< 0x10
    f32 insetLeft; ///< 0x14
    f32 insetTop; ///< 0x18
    f32 insetRight; ///< 0x1C
} cmpDrawQuadTemplate;
SIZE_ASSERT(cmpDrawQuadTemplate, 32);
OFFSET_ASSERT(cmpDrawQuadTemplate, originX, 0);
OFFSET_ASSERT(cmpDrawQuadTemplate, left, 4);
OFFSET_ASSERT(cmpDrawQuadTemplate, top, 8);
OFFSET_ASSERT(cmpDrawQuadTemplate, right, 12);
OFFSET_ASSERT(cmpDrawQuadTemplate, bottom, 16);
OFFSET_ASSERT(cmpDrawQuadTemplate, insetLeft, 20);
OFFSET_ASSERT(cmpDrawQuadTemplate, insetTop, 24);
OFFSET_ASSERT(cmpDrawQuadTemplate, insetRight, 28);

/// Size 0x20.
typedef struct cmpDrawRectColor_tag
{
    f32 offsetX; ///< 0x0
    f32 offsetLeft; ///< 0x4
    f32 offsetTop; ///< 0x8
    f32 offsetRight; ///< 0xC
    f32 offsetBottom; ///< 0x10
    f32 rectWidth; ///< 0x14
    f32 rectHeight; ///< 0x18
    f32 rectDepth; ///< 0x1C
} cmpDrawRectColor;
SIZE_ASSERT(cmpDrawRectColor, 32);
OFFSET_ASSERT(cmpDrawRectColor, offsetX, 0);
OFFSET_ASSERT(cmpDrawRectColor, offsetLeft, 4);
OFFSET_ASSERT(cmpDrawRectColor, offsetTop, 8);
OFFSET_ASSERT(cmpDrawRectColor, offsetRight, 12);
OFFSET_ASSERT(cmpDrawRectColor, offsetBottom, 16);
OFFSET_ASSERT(cmpDrawRectColor, rectWidth, 20);
OFFSET_ASSERT(cmpDrawRectColor, rectHeight, 24);
OFFSET_ASSERT(cmpDrawRectColor, rectDepth, 28);

/// Size 0x10.
typedef struct cmpDrawRect_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 width; ///< 0x8
    f32 height; ///< 0xC
} cmpDrawRect;
SIZE_ASSERT(cmpDrawRect, 16);
OFFSET_ASSERT(cmpDrawRect, x, 0);
OFFSET_ASSERT(cmpDrawRect, y, 4);
OFFSET_ASSERT(cmpDrawRect, width, 8);
OFFSET_ASSERT(cmpDrawRect, height, 12);

/// Size 0x10.
typedef struct cmpDrawTexture_tag
{
    u8 unk0[8]; ///< 0x0
    gfdDeviceRenderTextureInfo *pTexture; ///< 0x8
} cmpDrawTexture;
SIZE_ASSERT(cmpDrawTexture, 16);
OFFSET_ASSERT(cmpDrawTexture, unk0, 0);
OFFSET_ASSERT(cmpDrawTexture, pTexture, 8);

/// Size 0x8.
typedef struct cmpDrawTriangleVertex_tag
{
    s32 unk0; ///< 0x0
    s16 mapIdx; ///< 0x4
    u8 unk6[2]; ///< 0x6
} cmpDrawTriangleVertex;
SIZE_ASSERT(cmpDrawTriangleVertex, 8);
OFFSET_ASSERT(cmpDrawTriangleVertex, unk0, 0);
OFFSET_ASSERT(cmpDrawTriangleVertex, mapIdx, 4);
OFFSET_ASSERT(cmpDrawTriangleVertex, unk6, 6);

/// Size 0x38.
typedef struct itemDrawParam_tag
{
    u32 itemId; ///< 0x0
    s16 numCode; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s16 drawId; ///< 0x8
    u8 unka[6]; ///< 0xA
    u8 enabled; ///< 0x10
    u8 slot; ///< 0x11
    u8 showFlag; ///< 0x12
    u8 unk13[1]; ///< 0x13
    s16 state; ///< 0x14
    s16 mode; ///< 0x16
    s16 subNum; ///< 0x18
    u8 unk1a[6]; ///< 0x1A
    s64 pSprWork; ///< 0x20
    u8 unk28[4]; ///< 0x28
    f32 posX; ///< 0x2C
    f32 posY; ///< 0x30
    u8 unk34[4]; ///< 0x34
} itemDrawParam;
SIZE_ASSERT(itemDrawParam, 56);
OFFSET_ASSERT(itemDrawParam, itemId, 0);
OFFSET_ASSERT(itemDrawParam, numCode, 4);
OFFSET_ASSERT(itemDrawParam, unk6, 6);
OFFSET_ASSERT(itemDrawParam, drawId, 8);
OFFSET_ASSERT(itemDrawParam, unka, 10);
OFFSET_ASSERT(itemDrawParam, enabled, 16);
OFFSET_ASSERT(itemDrawParam, slot, 17);
OFFSET_ASSERT(itemDrawParam, showFlag, 18);
OFFSET_ASSERT(itemDrawParam, unk13, 19);
OFFSET_ASSERT(itemDrawParam, state, 20);
OFFSET_ASSERT(itemDrawParam, mode, 22);
OFFSET_ASSERT(itemDrawParam, subNum, 24);
OFFSET_ASSERT(itemDrawParam, unk1a, 26);
OFFSET_ASSERT(itemDrawParam, pSprWork, 32);
OFFSET_ASSERT(itemDrawParam, unk28, 40);
OFFSET_ASSERT(itemDrawParam, posX, 44);
OFFSET_ASSERT(itemDrawParam, posY, 48);
OFFSET_ASSERT(itemDrawParam, unk34, 52);

/// Size 0x1C.
typedef struct shdItemDrawParam_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    s32 mode; ///< 0xC
    f32 scaleX; ///< 0x10
    f32 scaleY; ///< 0x14
    s16 slot; ///< 0x18
    u8 pad_1a[2]; ///< 0x1A
} shdItemDrawParam;
SIZE_ASSERT(shdItemDrawParam, 28);
OFFSET_ASSERT(shdItemDrawParam, posX, 0);
OFFSET_ASSERT(shdItemDrawParam, posY, 4);
OFFSET_ASSERT(shdItemDrawParam, posZ, 8);
OFFSET_ASSERT(shdItemDrawParam, mode, 12);
OFFSET_ASSERT(shdItemDrawParam, scaleX, 16);
OFFSET_ASSERT(shdItemDrawParam, scaleY, 20);
OFFSET_ASSERT(shdItemDrawParam, slot, 24);

/// Size 0x18.
typedef struct soundLoopRateTable_tag
{
    f32 rateStart; ///< 0x0
    f32 rateX; ///< 0x4
    f32 rateY; ///< 0x8
    f32 rateZ; ///< 0xC
    f32 rateW; ///< 0x10
    f32 rateT; ///< 0x14
} soundLoopRateTable;
SIZE_ASSERT(soundLoopRateTable, 24);
OFFSET_ASSERT(soundLoopRateTable, rateStart, 0);
OFFSET_ASSERT(soundLoopRateTable, rateX, 4);
OFFSET_ASSERT(soundLoopRateTable, rateY, 8);
OFFSET_ASSERT(soundLoopRateTable, rateZ, 12);
OFFSET_ASSERT(soundLoopRateTable, rateW, 16);
OFFSET_ASSERT(soundLoopRateTable, rateT, 20);

#ifdef __cplusplus
extern "C" {
#endif
void cmpDrawParamInit(cmpDrawDefaultParam *pParam);
void itmItemGetColor(_item_disp_type *item, gfdRGBA *pRgba, gfdRGBA *pIconRgba, gfdRGBA *pParamZeroRgba, gfdRGBA *pNumRgba, gfdRGBA *pNumBgRgba);
void itmItemPanelDrawEx(s64 a0, itemDrawParam *a1, long double a2, f32 a3, long double a4, long double a5, f32 a6);
s64 itmItemDrawIconEx(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
s64 shdFontIconDraw(s64 a1, s64 a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 shdItemDrawRegist(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void shdItemDrawCallback(s64 a0, shdItemDrawParam *a1, s64 a2, s64 a3) HIDDEN;
void shdSpriteRotateCalc(s64 a0, u32 a1, u32 a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void shdSpriteBlendDraw(u16 a1, u16 a2, s32 a3, s64 a4, sprWork_s *a5, __n128 result, f32 a7, f32 a8, long double a9, long double a10, long double a11);
s64 shdScreenScaleModeSet(s64 mode);
s32 shdScreenScaleModeGet(void);
f32 shdScreenScaleApply(f32 value);
f32 shdScreenScaleApplyY(f32 value);
f32 shdScreenScaleAdjust(f32 value);
f32 itfScaleByScreenMode(f32 value);
f32 cmpDrawScaleScreenValue(f32 value);
f32 cmpConvertFrameToSeconds(s32 a1);
s64 cmpDrawResetState(s64 a1);
s64 cmpDrawResetStateCurrentPrio(void);
void shdPrimScreenFillDraw(f32 z);
s64 shdPrimRenderStateSetFade(void);
s64 shdPrimRenderStateSetMode(s64 a1, s64 a2);
s64 cmpDrawRestoreState(void);
s64 shdPrimSetBlendAdd(void);
void cmpDrawFillScreenAlpha(char alpha, f32 depth);
s64 shdPrimBlendStateSetAdd(void);
void cmpDrawSetBlendAddAlphaSrc(void);
s64 shdPrimSetBlendAlphaMax(void);
s64 shdPrimSetBlendAlphaAdd(void);
s64 cmpDrawSetBlendAddAlphaDst(void);
s64 shdPrimSetBlendMultiply(void);
s64 cmpDrawSetBlendAdd(void);
s64 cmpDrawSetBlendAlpha(void);
void shdPrimRectFill2D(u32 *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
void shdPrimRectZMask(cmpDrawRect *a0, f32 a1);
void cmpDrawSet2DVertexG4(gfdIm2DVertexG4 *pVertex, f32 x, f32 y, f32 z, u8 r, u8 g, u8 b, u8 a);
void cmpDrawDepthClear(f32 depth);
u32 cmpDrawLerpColor(u32 colorFrom, u32 colorTo, f32 rate);
void cmpDrawSet2DVertex(gfdIm2DVertex *pVertex, f32 x, f32 y, f32 z, u8 r, u8 g, u8 b, u8 a);
void cmpDrawVertexSet(cmpDrawColoredUvVertex *pVertex, s32 red, u8 green, u8 blue, u8 alpha, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void cmpDrawProjectPoints(s64 a0, s32 a1, cmpDrawPoint2D *a2, f32 a3, f32 a4);
s64 cmpDrawIm2DPrimitive(u8 a0, s64 a1, s32 a2, s64 a3);
void cmpIm2DRenderIndexedPrimitive(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
void fclDrawFillRectZ(u32 color, f32 depth);
void cmpDrawRectRotatedGradient(cmpDrawEntry *a0, char a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, u32 a10);
void cmpDrawEntryFaded(cmpDrawEntry *pEntry, u8 fade, char bFlag, f32 x, f32 y, f32 w, f32 h, f32 p8, f32 p9, f32 p10, f32 p11);
void cmpDrawFillRect(char alpha, u8 red, u8 green, u8 blue, bool bFlag, f32 x0, f32 y0, f32 x1, f32 y1, f32 x2, f32 y2, f32 x3, f32 y3);
void cmpDrawPolyRenderVecOffsetEx(f32 x, f32 y, f32 depth, gfdCommonVec2 *pVec, u8 red, u8 green, u8 blue, u8 alpha, f32 scale, f32 rotate);
__n128 cmpDrawQuadRotateScale(gfdCommonVec2 *a0, u64 a1, u64 a2, u64 a3, u64 a4, long double a5, f32 a6, long double a7, long double a8, long double a9);
void cmpDrawQuadColorRender(cmpDrawRectColor *a0, s32 a1, u8 a2, u8 a3, u8 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void cmpDrawQuadTemplateRender(cmpDrawQuadTemplate *a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, s32 a7, u8 a8, u8 a9, u8 a10);
void cmpDrawRotatedQuadGouraud(cmpDrawGouraudQuad *a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, cmpDrawColors *a7);
void cmpDrawQuadBorder(cmpDrawQuadPoints *a0, cmpDrawEntry *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void cmpDrawTriangleRenderVecOffsetEx(soundLoopRateTable *a0, s32 a1, u8 a2, u8 a3, u8 a4, u32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpDrawPolyRenderVecOffsetEx_Inner(f32 x, f32 y, f32 depth, gfdCommonVec2 *pVec, u8 red, u8 green, u8 blue, u8 alpha, f32 scale, f32 rotate);
s64 cmpDrawPolyOutlineRender(s64 a0, u8 a1, u8 a2, u8 a3, s64 a4, u32 a5, s64 a6, u32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15);
void cmpDrawIndexedMesh2D(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15, f32 a16);
void cmpDrawIndexedPolygon(s64 result, u32 a1, s64 a3, u32 a4, s32 *a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpDrawRotatedRect(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void cmpDrawCurvedBand(s32 a0, u8 a1, u8 a2, u8 a3, u32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void cmpDrawArcStrip(s32 a0, u8 a1, u8 a2, u8 a3, u32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 cmpDrawRotatedQuad(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpDrawRingGradient(s32 a1, u8 a2, u8 a3, u8 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 cmpDrawRingGradientEx(s64 a1, s64 a2, s64 a3, s64 a4, f64 a5, f64 a6, f64 a7, f64 a8, f64 a9, f64 a10, f64 a11);
void cmpDrawStrokeRender(u32 red0, u8 green0, u8 blue0, u8 alpha0, u32 red1, u8 green1, u8 blue1, u8 alpha1, f32 x, f32 y, f32 z, f32 radiusX, f32 radiusY, f32 startDeg, f32 endDeg, f32 step, u32 flags, f32 a17, f32 a18);
void cmpDrawEllipse(cmpDrawPoint2D *pCenter, u32 red, u8 green, u8 blue, u8 alpha, u32 flags, f32 z, f32 width, f32 height, f32 a9, f32 a10);
void cmpDrawArcBand(s64 result, u8 a1, u8 a3, u8 a4, u32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15);
f32 cmpDrawSineEase(s64 a0, f32 a1, f32 a2, f32 a3);
f32 cmpDrawCalcBlend(f32 st, f32 ed, f32 rate);
void cmpDrawPlgPrimitive(s64 a1, u32 a2, u32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 cmpDrawPlgRenderEx(plgPrim_t *a0, u32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void cmpDrawTextureDestroy(gfdTexture *pTexture);
s64 cmpDrawTextureDestroyTask(gfdTask *a1) HIDDEN;
f32 cmpDrawTextureGetWidth(cmpDrawTexture *pTexture);
f32 cmpDrawTextureGetHeight(cmpDrawTexture *pTexture);
void cmpDrawTextureRotated(u32 prio, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 width, f32 height, f32 scaleX, f32 scaleY, f32 angle);
void cmpDrawTextureScaled(u32 prio, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY, f32 angle);
void cmpDrawTextureCentering(f32 x, f32 y, f32 z, u32 color, f32 scaleX, f32 scaleY, f32 rot, gfdTexture *pTexture);
s64 cmpDrawTexturedQuad(s64 a1, s64 a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpDrawTextureCentered(s32 a1, gfdTexture *a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void cmpDrawTextureRegion(s64 a0, gfdTexture *a1, cmpDrawRect *a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void cmpTextureDrawRotatedQuad(s32 a1, gfdTexture *a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void fclDrawTextureRenderRotated(s32 rgba, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 width, f32 height, f32 scaleX, f32 scaleY, f32 angle);
void cmpDrawTextureFillBlend(s32 a1, gfdTexture *a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
extern cmpDrawTriangleVertex CMP_DRAW_TRIANGLE_VERTEX_MAP HIDDEN;
extern cmpDrawQuadDesc_t cmpDrawQuadDesc HIDDEN;
extern s32 shdScreenScaleMode HIDDEN;
#ifdef __cplusplus
}
#endif

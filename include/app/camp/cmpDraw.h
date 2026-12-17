#pragma once

#include "types.h"
#include "forward.h"

struct cmpDrawColoredUvVertex_tag
{
    f32 x;
    f32 y;
    f32 z;
    s32 rgba;
    f32 u;
    f32 v;
};
SIZE_ASSERT(cmpDrawColoredUvVertex_tag, 24);
OFFSET_ASSERT(cmpDrawColoredUvVertex_tag, x, 0);
OFFSET_ASSERT(cmpDrawColoredUvVertex_tag, y, 4);
OFFSET_ASSERT(cmpDrawColoredUvVertex_tag, z, 8);
OFFSET_ASSERT(cmpDrawColoredUvVertex_tag, rgba, 12);
OFFSET_ASSERT(cmpDrawColoredUvVertex_tag, u, 16);
OFFSET_ASSERT(cmpDrawColoredUvVertex_tag, v, 20);

struct cmpDrawColors_tag
{
    u8 unk0[4];
    s32 colorR;
    s32 colorG;
    s32 colorB;
};
SIZE_ASSERT(cmpDrawColors_tag, 16);
OFFSET_ASSERT(cmpDrawColors_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawColors_tag, colorR, 4);
OFFSET_ASSERT(cmpDrawColors_tag, colorG, 8);
OFFSET_ASSERT(cmpDrawColors_tag, colorB, 12);

struct cmpDrawDefaultParam_tag
{
    s32 itemKind;
    s16 itemSub;
    u8 unk6[2];
    s16 slotId;
    u8 unka[2];
    s32 parentId;
    s16 enabled;
    u8 lockMode;
    u8 unk13[1];
    s32 stateBits;
    s16 rank;
    u8 unk1a[6];
    s64 valueWide;
    s32 tag;
    u8 pad_2c[4];
    s64 weight;
};
SIZE_ASSERT(cmpDrawDefaultParam_tag, 56);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, itemKind, 0);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, itemSub, 4);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, unk6, 6);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, slotId, 8);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, unka, 10);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, parentId, 12);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, enabled, 16);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, lockMode, 18);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, unk13, 19);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, stateBits, 20);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, rank, 24);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, unk1a, 26);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, valueWide, 32);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, tag, 40);
OFFSET_ASSERT(cmpDrawDefaultParam_tag, weight, 48);

struct cmpDrawEntry_tag
{
    s32 colorA;
    s32 colorB;
    s32 colorC;
    s32 colorD;
};
SIZE_ASSERT(cmpDrawEntry_tag, 16);
OFFSET_ASSERT(cmpDrawEntry_tag, colorA, 0);
OFFSET_ASSERT(cmpDrawEntry_tag, colorB, 4);
OFFSET_ASSERT(cmpDrawEntry_tag, colorC, 8);
OFFSET_ASSERT(cmpDrawEntry_tag, colorD, 12);

struct cmpDrawGouraudQuad_tag
{
    u8 unk0[4];
    f32 ptAY;
    f32 ptAX;
    f32 ptBY;
    f32 ptBX;
    f32 ptCY;
    f32 ptCX;
    f32 ptDY;
};
SIZE_ASSERT(cmpDrawGouraudQuad_tag, 32);
OFFSET_ASSERT(cmpDrawGouraudQuad_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawGouraudQuad_tag, ptAY, 4);
OFFSET_ASSERT(cmpDrawGouraudQuad_tag, ptAX, 8);
OFFSET_ASSERT(cmpDrawGouraudQuad_tag, ptBY, 12);
OFFSET_ASSERT(cmpDrawGouraudQuad_tag, ptBX, 16);
OFFSET_ASSERT(cmpDrawGouraudQuad_tag, ptCY, 20);
OFFSET_ASSERT(cmpDrawGouraudQuad_tag, ptCX, 24);
OFFSET_ASSERT(cmpDrawGouraudQuad_tag, ptDY, 28);

struct cmpDrawPoint2D_tag
{
    f32 x;
    f32 y;
};
SIZE_ASSERT(cmpDrawPoint2D_tag, 8);
OFFSET_ASSERT(cmpDrawPoint2D_tag, x, 0);
OFFSET_ASSERT(cmpDrawPoint2D_tag, y, 4);

struct cmpDrawQuadPoints_tag
{
    f32 posX;
    f32 posY;
    f32 colorR;
    f32 colorG;
    f32 colorB;
    f32 colorA;
    f32 texU;
    f32 texV;
};
SIZE_ASSERT(cmpDrawQuadPoints_tag, 32);
OFFSET_ASSERT(cmpDrawQuadPoints_tag, posX, 0);
OFFSET_ASSERT(cmpDrawQuadPoints_tag, posY, 4);
OFFSET_ASSERT(cmpDrawQuadPoints_tag, colorR, 8);
OFFSET_ASSERT(cmpDrawQuadPoints_tag, colorG, 12);
OFFSET_ASSERT(cmpDrawQuadPoints_tag, colorB, 16);
OFFSET_ASSERT(cmpDrawQuadPoints_tag, colorA, 20);
OFFSET_ASSERT(cmpDrawQuadPoints_tag, texU, 24);
OFFSET_ASSERT(cmpDrawQuadPoints_tag, texV, 28);

struct cmpDrawQuadTemplate_tag
{
    u8 unk0[4];
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    f32 insetLeft;
    f32 insetTop;
    f32 insetRight;
};
SIZE_ASSERT(cmpDrawQuadTemplate_tag, 32);
OFFSET_ASSERT(cmpDrawQuadTemplate_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawQuadTemplate_tag, left, 4);
OFFSET_ASSERT(cmpDrawQuadTemplate_tag, top, 8);
OFFSET_ASSERT(cmpDrawQuadTemplate_tag, right, 12);
OFFSET_ASSERT(cmpDrawQuadTemplate_tag, bottom, 16);
OFFSET_ASSERT(cmpDrawQuadTemplate_tag, insetLeft, 20);
OFFSET_ASSERT(cmpDrawQuadTemplate_tag, insetTop, 24);
OFFSET_ASSERT(cmpDrawQuadTemplate_tag, insetRight, 28);

struct cmpDrawRectColor_tag
{
    u8 unk0[4];
    f32 offsetLeft;
    f32 offsetTop;
    f32 offsetRight;
    f32 offsetBottom;
    f32 rectWidth;
    f32 rectHeight;
    f32 rectDepth;
};
SIZE_ASSERT(cmpDrawRectColor_tag, 32);
OFFSET_ASSERT(cmpDrawRectColor_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawRectColor_tag, offsetLeft, 4);
OFFSET_ASSERT(cmpDrawRectColor_tag, offsetTop, 8);
OFFSET_ASSERT(cmpDrawRectColor_tag, offsetRight, 12);
OFFSET_ASSERT(cmpDrawRectColor_tag, offsetBottom, 16);
OFFSET_ASSERT(cmpDrawRectColor_tag, rectWidth, 20);
OFFSET_ASSERT(cmpDrawRectColor_tag, rectHeight, 24);
OFFSET_ASSERT(cmpDrawRectColor_tag, rectDepth, 28);

struct cmpDrawRect_tag
{
    f32 x;
    f32 y;
    f32 width;
    f32 height;
};
SIZE_ASSERT(cmpDrawRect_tag, 16);
OFFSET_ASSERT(cmpDrawRect_tag, x, 0);
OFFSET_ASSERT(cmpDrawRect_tag, y, 4);
OFFSET_ASSERT(cmpDrawRect_tag, width, 8);
OFFSET_ASSERT(cmpDrawRect_tag, height, 12);

struct cmpDrawTexture_tag
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(cmpDrawTexture_tag, 16);
OFFSET_ASSERT(cmpDrawTexture_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawTexture_tag, pTexture, 8);

struct itemDrawParam_tag
{
    u8 unk0[4];
    s16 numCode;
    u8 unk6[2];
    s16 drawId;
    u8 unka[6];
    u8 enabled;
    u8 slot;
    u8 showFlag;
    u8 unk13[1];
    s16 state;
    s16 mode;
    s16 subNum;
    u8 unk1a[6];
    s64 pSprWork;
    u8 unk28[4];
    f32 posX;
    f32 posY;
    u8 unk34[4];
};
SIZE_ASSERT(itemDrawParam_tag, 56);
OFFSET_ASSERT(itemDrawParam_tag, unk0, 0);
OFFSET_ASSERT(itemDrawParam_tag, numCode, 4);
OFFSET_ASSERT(itemDrawParam_tag, unk6, 6);
OFFSET_ASSERT(itemDrawParam_tag, drawId, 8);
OFFSET_ASSERT(itemDrawParam_tag, unka, 10);
OFFSET_ASSERT(itemDrawParam_tag, enabled, 16);
OFFSET_ASSERT(itemDrawParam_tag, slot, 17);
OFFSET_ASSERT(itemDrawParam_tag, showFlag, 18);
OFFSET_ASSERT(itemDrawParam_tag, unk13, 19);
OFFSET_ASSERT(itemDrawParam_tag, state, 20);
OFFSET_ASSERT(itemDrawParam_tag, mode, 22);
OFFSET_ASSERT(itemDrawParam_tag, subNum, 24);
OFFSET_ASSERT(itemDrawParam_tag, unk1a, 26);
OFFSET_ASSERT(itemDrawParam_tag, pSprWork, 32);
OFFSET_ASSERT(itemDrawParam_tag, unk28, 40);
OFFSET_ASSERT(itemDrawParam_tag, posX, 44);
OFFSET_ASSERT(itemDrawParam_tag, posY, 48);
OFFSET_ASSERT(itemDrawParam_tag, unk34, 52);

struct shdItemDrawParam_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    s32 mode;
    f32 scaleX;
    f32 scaleY;
    s16 slot;
    u8 pad_1a[2];
};
SIZE_ASSERT(shdItemDrawParam_tag, 28);
OFFSET_ASSERT(shdItemDrawParam_tag, posX, 0);
OFFSET_ASSERT(shdItemDrawParam_tag, posY, 4);
OFFSET_ASSERT(shdItemDrawParam_tag, posZ, 8);
OFFSET_ASSERT(shdItemDrawParam_tag, mode, 12);
OFFSET_ASSERT(shdItemDrawParam_tag, scaleX, 16);
OFFSET_ASSERT(shdItemDrawParam_tag, scaleY, 20);
OFFSET_ASSERT(shdItemDrawParam_tag, slot, 24);

struct soundLoopRateTable_tag
{
    u8 unk0[4];
    f32 rateX;
    f32 rateY;
    f32 rateZ;
    f32 rateW;
    f32 rateT;
};
SIZE_ASSERT(soundLoopRateTable_tag, 24);
OFFSET_ASSERT(soundLoopRateTable_tag, unk0, 0);
OFFSET_ASSERT(soundLoopRateTable_tag, rateX, 4);
OFFSET_ASSERT(soundLoopRateTable_tag, rateY, 8);
OFFSET_ASSERT(soundLoopRateTable_tag, rateZ, 12);
OFFSET_ASSERT(soundLoopRateTable_tag, rateW, 16);
OFFSET_ASSERT(soundLoopRateTable_tag, rateT, 20);

#ifdef __cplusplus
extern "C" {
#endif
void cmpDrawParamInit(cmpDrawDefaultParam_tag *a0);
void itmItemGetColor(_item_disp_type *item, gfdRGBA_tag *pRgba, gfdRGBA_tag *pIconRgba, gfdRGBA_tag *pParamZeroRgba, gfdRGBA_tag *pNumRgba, gfdRGBA_tag *pNumBgRgba);
void itmItemPanelDrawEx(s64 a0, itemDrawParam_tag *a1, long double a2, f32 a3, long double a4, long double a5, f32 a6);
s64 itmItemDrawIconEx(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
s64 shdFontIconDraw(s64 a1, s64 a1_, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 shdItemDrawRegist(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void shdItemDrawCallback(s64 a0, shdItemDrawParam_tag *a1, s64 a2, s64 a3);
void shdSpriteRotateCalc(s64 a0, u32 a1, u32 a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void shdSpriteBlendDraw(u16 a1, u16 a1_, s32 a3, s64 a4, sprWork_s *a5, __n128 result, f32 a7, f32 a8, long double a9, long double a10, long double a11);
s64 shdScreenScaleModeSet(s64 a1);
s64 shdScreenScaleModeGet(void);
f32 shdScreenScaleApply(f32 a1);
f32 shdScreenScaleApplyY(f32 a1);
f32 shdScreenScaleAdjust(f32 a1);
f32 itfScaleByScreenMode(f32 a0);
f32 cmpDrawScaleScreenValue(f32 a1);
f32 cmpConvertFrameToSeconds(s32 a1);
s64 cmpDrawResetState(s64 a1);
s64 cmpDrawResetStateCurrentPrio(void);
void shdPrimScreenFillDraw(long double a0);
s64 shdPrimRenderStateSetFade(void);
s64 shdPrimRenderStateSetMode(s64 a1, s64 a1_);
s64 cmpDrawRestoreState(void);
s64 shdPrimSetBlendAdd(void);
void cmpDrawFillScreenAlpha(char a0, long double a1);
s64 shdPrimBlendStateSetAdd(void);
s64 cmpDrawSetBlendAddAlphaSrc(void);
s64 shdPrimSetBlendAlphaMax(void);
s64 shdPrimSetBlendAlphaAdd(void);
s64 cmpDrawSetBlendAddAlphaDst(void);
s64 shdPrimSetBlendMultiply(void);
s64 cmpDrawSetBlendAdd(void);
s64 cmpDrawSetBlendAlpha(void);
void shdPrimRectFill2D(u32 *a1, f32 a1_, f32 a3, f32 a4, f32 a5, f32 a6);
void shdPrimRectZMask(cmpDrawRect_tag *a0, f32 a1);
void cmpDrawSet2DVertexG4(gfdIm2DVertexG4_tag *pVertex, f32 x, f32 y, f32 z, u8 r, u8 g, u8 b, u8 a);
void cmpDrawDepthClear(f32 depth);
u32 cmpDrawLerpColor(u32 colorFrom, u32 colorTo, f32 rate);
void cmpDrawSet2DVertex(gfdIm2DVertex_tag *pVertex, f32 x, f32 y, f32 z, u8 r, u8 g, u8 b, u8 a);
void cmpDrawVertexSet(cmpDrawColoredUvVertex_tag *a0, s32 a1, u8 a2, u8 a3, u8 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void cmpDrawProjectPoints(s64 a0, s32 a1, cmpDrawPoint2D_tag *a2, f32 a3, f32 a4);
s64 cmpDrawIm2DPrimitive(u8 a0, s64 a1, s32 a2, s64 a3);
void cmpIm2DRenderIndexedPrimitive(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
void fclDrawFillRectZ(u32 color, f32 depth);
void cmpDrawRectRotatedGradient(cmpDrawEntry_tag *a0, char a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, u32 a10);
void cmpDrawEntryFaded(cmpDrawEntry_tag *a0, u8 a1, char a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void cmpDrawFillRect(char a1, u8 a1_, u8 a3, u8 a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);
void cmpDrawPolyRenderVecOffsetEx(f32 x, f32 y, f32 depth, gfdCommonVec2_tag *pVec, u8 red, u8 green, u8 blue, u8 alpha, f32 scale, f32 rotate);
__n128 cmpDrawQuadRotateScale(gfdCommonVec2_tag *a0, u64 a1, u64 a2, u64 a3, u64 a4, long double a5, f32 a6, long double a7, long double a8, long double a9);
void cmpDrawQuadColorRender(cmpDrawRectColor_tag *a0, s32 a1, u8 a2, u8 a3, u8 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void cmpDrawQuadTemplateRender(cmpDrawQuadTemplate_tag *a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, s32 a7, u8 a8, u8 a9, u8 a10);
void cmpDrawRotatedQuadGouraud(cmpDrawGouraudQuad_tag *a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, cmpDrawColors_tag *a7);
void cmpDrawQuadBorder(cmpDrawQuadPoints_tag *a0, cmpDrawEntry_tag *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void cmpDrawTriangleRenderVecOffsetEx(soundLoopRateTable_tag *a0, s32 a1, u8 a2, u8 a3, u8 a4, u32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpDrawPolyRenderVecOffsetEx_Inner(f32 x, f32 y, f32 depth, gfdCommonVec2_tag *pVec, u8 red, u8 green, u8 blue, u8 alpha, f32 scale, f32 rotate);
s64 cmpDrawPolyOutlineRender(s64 a0, u8 a1, u8 a2, u8 a3, s64 a4, u32 a5, s64 a6, u32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15);
void cmpDrawIndexedMesh2D(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15, f32 a16);
void cmpDrawIndexedPolygon(s64 result, u32 a1, s64 a3, u32 a4, s32 *a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpDrawRotatedRect(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void cmpDrawCurvedBand(s32 a0, u8 a1, u8 a2, u8 a3, u32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void cmpDrawArcStrip(s32 a0, u8 a1, u8 a2, u8 a3, u32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 cmpDrawRotatedQuad(s64 a1, s64 a1_, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpDrawRingGradient(s32 a1, u8 a1_, u8 a3, u8 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 cmpDrawRingGradientEx(s64 a1, s64 a1_, s64 a3, s64 a4, f64 a5, f64 a6, f64 a7, f64 a8, f64 a9, f64 a10, f64 a11);
void cmpDrawStrokeRender(s64 a0, u8 a1, u8 a2, u8 a3, s32 a4, u8 a5, u8 a6, u8 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15, u32 a16);
void cmpDrawEllipse(cmpDrawPoint2D_tag *a0, u32 a1, u8 a2, u8 a3, u8 a4, u32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void cmpDrawArcBand(s64 result, u8 a1, u8 a3, u8 a4, u32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15);
f32 cmpDrawSineEase(s64 a0, f32 a1, f32 a2, f32 a3);
f32 cmpDrawCalcBlend(f32 st, f32 ed, f32 rate);
void cmpDrawPlgPrimitive(s64 a1, u32 a1_, u32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 cmpDrawPlgRenderEx(plgPrim_tag *a0, u32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 cmpDrawTextureDestroy(gfdTexture_tag *texture);
s64 cmpDrawTextureDestroyTask(gfdTask_tag *a1);
f32 cmpDrawTextureGetWidth(cmpDrawTexture_tag *a0);
f32 cmpDrawTextureGetHeight(cmpDrawTexture_tag *a0);
void cmpDrawTextureRotated(s64 a1, s64 a1_, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void cmpDrawTextureScaled(s32 a1, gfdTexture_tag *a1_, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void cmpDrawTextureCentering(f32 x, f32 y, f32 z, u32 color, f32 scaleX, f32 scaleY, f32 rot, gfdTexture_tag *pTexture);
s64 cmpDrawTexturedQuad(s64 a1, s64 a1_, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpDrawTextureCentered(s32 a1, gfdTexture_tag *a1_, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void cmpDrawTextureRegion(s64 a0, gfdTexture_tag *a1, cmpDrawRect_tag *a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void cmpTextureDrawRotatedQuad(s32 a1, gfdTexture_tag *a1_, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void fclDrawTextureRenderRotated(s32 rgba, gfdTexture_tag *pTexture, f32 x, f32 y, f32 z, f32 width, f32 height, f32 scaleX, f32 scaleY, f32 angle);
void cmpDrawTextureFillBlend(s32 a1, gfdTexture_tag *a1_, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
#ifdef __cplusplus
}
#endif

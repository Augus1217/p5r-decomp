#include "include_asm.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/system/shared/shdPrimitive.h"

INCLUDE_ASM(cmpDrawParamInit);
INCLUDE_ASM(itmItemGetColor);
INCLUDE_ASM(itmItemPanelDrawEx);
INCLUDE_ASM(itmItemDrawIconEx);
INCLUDE_ASM(shdFontIconDraw);
INCLUDE_ASM(shdItemDrawRegist);
INCLUDE_ASM(shdItemDrawCallback);
INCLUDE_ASM(shdSpriteRotateCalc);
INCLUDE_ASM(shdSpriteBlendDraw);
s64 shdScreenScaleModeSet(s64 a1)
{
    shdScreenScaleMode = a1;
    return a1;
}

INCLUDE_ASM(shdScreenScaleModeGet);
f32 shdScreenScaleApply(f32 a1)
{
    if (shdScreenScaleMode != 1) {
        return a1 * 1.5f;
    }
    return a1;
}

f32 shdScreenScaleApplyY(f32 a1)
{
    if (shdScreenScaleMode != 1) {
        return a1 * 1.5f;
    }
    return a1;
}

f32 shdScreenScaleAdjust(f32 a1)
{
    if (shdScreenScaleMode != 1) {
        return a1 / 1.5f;
    }
    return a1;
}

f32 itfScaleByScreenMode(f32 a0)
{
    if (shdScreenScaleMode != 1) {
        return a0 / 1.5f;
    }
    return a0;
}

f32 cmpDrawScaleScreenValue(f32 a1)
{
    if (shdScreenScaleMode == 1) {
        return a1 * 1.5f;
    }
    return a1;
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
INCLUDE_ASM(cmpDrawSetBlendAddAlphaSrc);
INCLUDE_ASM(shdPrimSetBlendAlphaMax);
INCLUDE_ASM(shdPrimSetBlendAlphaAdd);
INCLUDE_ASM(cmpDrawSetBlendAddAlphaDst);
INCLUDE_ASM(shdPrimSetBlendMultiply);
INCLUDE_ASM(cmpDrawSetBlendAdd);
INCLUDE_ASM(cmpDrawSetBlendAlpha);
INCLUDE_ASM(shdPrimRectFill2D);
INCLUDE_ASM(shdPrimRectZMask);
INCLUDE_ASM(cmpDrawSet2DVertexG4);
INCLUDE_ASM(cmpDrawDepthClear);
INCLUDE_ASM(cmpDrawLerpColor);
INCLUDE_ASM(cmpDrawSet2DVertex);
INCLUDE_ASM(cmpDrawVertexSet);
INCLUDE_ASM(cmpDrawProjectPoints);
INCLUDE_ASM(cmpDrawIm2DPrimitive);
INCLUDE_ASM(cmpIm2DRenderIndexedPrimitive);
INCLUDE_ASM(fclDrawFillRectZ);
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
INCLUDE_ASM(cmpDrawCalcBlend);
INCLUDE_ASM(cmpDrawPlgPrimitive);
INCLUDE_ASM(cmpDrawPlgRenderEx);
INCLUDE_ASM(cmpDrawTextureDestroy);
INCLUDE_ASM(cmpDrawTextureDestroyTask);
f32 cmpDrawTextureGetWidth(cmpDrawTexture *a0)
{
    f32 result = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)a0->pTexture);
    if (shdScreenScaleMode != 1) {
        return result / 1.5f;
    }
    return result;
}

f32 cmpDrawTextureGetHeight(cmpDrawTexture *a0)
{
    f32 result = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)a0->pTexture);
    if (shdScreenScaleMode != 1) {
        return result / 1.5f;
    }
    return result;
}

INCLUDE_ASM(cmpDrawTextureRotated);
INCLUDE_ASM(cmpDrawTextureScaled);
INCLUDE_ASM(cmpDrawTextureCentering);
INCLUDE_ASM(cmpDrawTexturedQuad);
INCLUDE_ASM(cmpDrawTextureCentered);
INCLUDE_ASM(cmpDrawTextureRegion);
INCLUDE_ASM(cmpTextureDrawRotatedQuad);
INCLUDE_ASM(fclDrawTextureRenderRotated);
INCLUDE_ASM(cmpDrawTextureFillBlend);

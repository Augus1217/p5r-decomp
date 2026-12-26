#include "include_asm.h"
#include "app/field/panel/fldSpriteAnim.h"
#include "app/data/datGlobal.h"
#include "app/graphics/sprite/sprMain.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(fldSpriteInit);
#ifdef NON_MATCHING
// 13/32 words differ
void fldSpriteFxStart(fldSpriteFx *pFx, f32 scale)
{
    s16 drawFlags = pFx->drawFlags;

    pFx->seqIdx = 0;
    pFx->drawFlags = drawFlags | 2;
    if (!(drawFlags & 0x200))
    {
        scale = 1.0f;
        pFx->drawFlags = drawFlags | 0x602;
    }
    gfdDevMemSetZero(&pFx->unk0[212], 20);
    pFx->flags |= 1;
    pFx->frame = 0;
    pFx->scale = scale;
    pFx->drawFlags |= 8;
}

#else
#ifdef NON_MATCHING
// 13/32 words differ
void fldSpriteFxStart(fldSpriteFx *pFx, f32 scale)
{
    pFx->seqIdx = 0;
    pFx->drawFlags |= 2;
    if (!(pFx->drawFlags & 0x200))
    {
        scale = 1.0f;
        pFx->drawFlags |= 0x600;
    }
    gfdDevMemSetZero(&pFx->unk0[212], 20);
    pFx->flags |= 1;
    pFx->frame = 0;
    pFx->scale = scale;
    pFx->drawFlags |= 8;
}
#else
INCLUDE_ASM(fldSpriteFxStart);
#endif

#endif

INCLUDE_ASM(fldSpriteIsIdle);
INCLUDE_ASM(fldSceneInit);
#ifdef NON_MATCHING
// 16/88 words differ
void fldRectUpdate(gfdTexture **result)
{
    gfdRGBA color;
    gfdRect rect;
    gfdRect uv;

    if (*result == NULL)
    {
        return;
    }
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 0);
    color.r = 255;
    color.g = 255;
    color.b = 255;
    color.a = 255;
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)gfdDeviceRenderGetScreenWidth();
    rect.h = (f32)gfdDeviceRenderGetScreenHeight();
    uv.w = 1.0f;
    uv.h = 1.0f;
    uv.x = 0.0f;
    uv.y = 0.0f;
    shdPrimSprite2D(&color, &rect, &uv, 0.0f, *result, 0);
}

#else
#ifdef NON_MATCHING
// 19/88 words differ
void fldRectUpdate(gfdTexture **result)
{
    gfdRGBA color;
    gfdRect rect;
    gfdRect uv;

    if (*result != NULL)
    {
        gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
        gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
        gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 0);
        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = 255;
        rect.x = 0.0f;
        rect.y = 0.0f;
        rect.w = (f32)gfdDeviceRenderGetScreenWidth();
        uv.x = 0.0f;
        uv.y = 0.0f;
        uv.w = 1.0f;
        uv.h = 1.0f;
        rect.h = (f32)gfdDeviceRenderGetScreenHeight();
        shdPrimSprite2D(&color, &rect, &uv, 0.0f, *result, 0);
    }
}
#else
INCLUDE_ASM(fldRectUpdate);
#endif

#endif

#ifdef NON_MATCHING
// 5/48 words differ
void fldRectDraw(f32 alpha)
{
    gfdRect rect;
    gfdRGBA color;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 8);
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)gfdDeviceRenderGetScreenWidth();
    rect.h = (f32)gfdDeviceRenderGetScreenHeight();
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = (s32)(alpha * 255.0f);
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0.0f);
}

#else
#ifdef NON_MATCHING
// 5/48 words differ
void fldRectDraw(f32 alpha)
{
    gfdRect rect;
    gfdRGBA color;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 8);
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)gfdDeviceRenderGetScreenWidth();
    rect.h = (f32)gfdDeviceRenderGetScreenHeight();
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = (s32)(alpha * 255.0f);
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0.0f);
}
#else
INCLUDE_ASM(fldRectDraw);
#endif

#endif

#ifdef NON_MATCHING
// 1/84 words differ
void fldFadeUpdate_0(fldRectObj *pRect)
{
    f32 t = pRect->scale;
    s32 flags = pRect->flags;
    f32 scale;
    f32 pos[2];
    f32 center[2];

    if (flags & 0x10)
    {
        t = t < 0.0f ? 0.0f : (1.0f < t ? 1.0f : t);
        t = t * t;
    }
    else if (flags & 0x20)
    {
        t = t < 0.0f ? 1.0f : 1.0f - (1.0f < t ? 1.0f : t);
        t = 1.0f - t * t;
    }
    else if (flags & 0x40)
    {
        t = (j_sinf_got(t * 3.1415927f + -1.5707964f) + 1.0f) * 0.5f;
        flags = pRect->flags;
    }
    if (flags & 2)
    {
        t = 1.0f - pRect->scale;
    }
    scale = t * fldDefaultScale[pRect->scaleIndex] + 0.0f;
    pos[0] = (f32)gfdDeviceRenderGetScreenWidth() * 0.5f;
    pos[1] = (f32)gfdDeviceRenderGetScreenHeight() * 0.5f;
    center[0] = (f32)gfdDeviceRenderGetScreenWidth() * 0.5f;
    center[1] = (f32)gfdDeviceRenderGetScreenHeight() * 0.5f;
    fldTaskFree_0((fldSceneTask *)pRect, pos, center, 0, scale, 1.0f, 0.0f);
}

#else
#ifdef NON_MATCHING
// 1/84 words differ
void fldFadeUpdate_0(fldRectObj *pRect)
{
    f32 t = pRect->scale;
    s32 flags = pRect->flags;
    f32 scale;
    f32 pos[2];
    f32 center[2];

    if (flags & 0x10)
    {
        t = t < 0.0f ? 0.0f : (1.0f < t ? 1.0f : t);
        t = t * t;
    }
    else if (flags & 0x20)
    {
        t = t < 0.0f ? 1.0f : 1.0f - (1.0f < t ? 1.0f : t);
        t = 1.0f - t * t;
    }
    else if (flags & 0x40)
    {
        t = (j_sinf_got(t * 3.1415927f + -1.5707964f) + 1.0f) * 0.5f;
        flags = pRect->flags;
    }
    if (flags & 2)
    {
        t = 1.0f - pRect->scale;
    }
    scale = t * fldDefaultScale[pRect->scaleIndex] + 0.0f;
    pos[0] = (f32)gfdDeviceRenderGetScreenWidth() * 0.5f;
    pos[1] = (f32)gfdDeviceRenderGetScreenHeight() * 0.5f;
    center[0] = (f32)gfdDeviceRenderGetScreenWidth() * 0.5f;
    center[1] = (f32)gfdDeviceRenderGetScreenHeight() * 0.5f;
    fldTaskFree_0((fldSceneTask *)pRect, pos, center, 0, scale, 1.0f, 0.0f);
}
#else
INCLUDE_ASM(fldFadeUpdate_0);
#endif

#endif

INCLUDE_ASM(fldFadeCalc);
void fldRectCalc(void)
{
    gfdRGBA color;
    gfdRect rect;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 8);
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)gfdDeviceRenderGetScreenWidth();
    rect.h = (f32)gfdDeviceRenderGetScreenHeight();
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = 255;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0.0f);
}

INCLUDE_ASM(fldEffectInit_1);
INCLUDE_ASM(fldEffectUpdate_1);
INCLUDE_ASM(fldSpriteUpdate);
INCLUDE_ASM(fldSpriteReset);
INCLUDE_ASM(fldParticleUpdate);
void fldSpriteResRelease(gfdName **res)
{
    datSetFlag(0x50000036, 0);
    if (res[3] != NULL)
    {
        sprDestroyHandle__((sprWork_s *)res[3]);
        res[3] = NULL;
    }
    if (res[1] != NULL)
    {
        gfdTextureRelease((gfdTexture *)res[1]);
        res[1] = NULL;
    }
    if (res[0] != NULL)
    {
        gfdTextureReleaseInside(res[0]);
        res[0] = NULL;
    }
}

bool fldCheckSceneFlag(fldSceneFlagState *pState)
{
    u16 flagValue = pState->flagValue;

    if (flagValue & 0x80)
    {
        return (flagValue >> 6) & 1;
    }
    return pState->enabled != 0;
}

s64 fldAlwaysTrue()
{
    return 1;
}

INCLUDE_ASM(fldAnimStart);
INCLUDE_ASM(fldAnimStop);
INCLUDE_ASM(fldAnimReset);
INCLUDE_ASM(fldAnimUpdate_1);
INCLUDE_ASM(fldPosSet);
INCLUDE_ASM(fldEffectRelease_0);
INCLUDE_ASM(fldTaskFree_0);
INCLUDE_ASM(fldTaskRun);
INCLUDE_ASM(fldTaskInit);

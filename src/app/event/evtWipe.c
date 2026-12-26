#include "include_asm.h"
#include "app/event/evtWipe.h"
#include "app/shared/shdPersona.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/utility/utlMover.h"
#include "app/system/shared/shdOt.h"

INCLUDE_ASM(WipeDrawCB);
INCLUDE_ASM(evtWipeTaskRequest);
INCLUDE_ASM(evtWipeTaskUpdate);
void evtWipeTaskShutdown(gfdTask *ID)
{
    gfdTask_tag_48_t *pWorkData = (gfdTask_tag_48_t *)ID->workData;
    evtWipeDrawArg *pArg = (evtWipeDrawArg *)pWorkData->pWorkPart;
    if ((pArg->unk18[0] & 1) == 0)
    {
        gfdTextureRelease(pArg->pTexture);
    }
    if (pArg->pMover != 0)
    {
        utlMoverDestroyHandle__(pArg->pMover);
        pArg->pMover = 0;
    }
    gfdMemFree(pArg);
    gfdMemFree(pWorkData);
}

void evtWipeTaskRequestEnd(void)
{
    if (gWipeTaskID[0])
    {
        *(u32 *)gWipeTaskID[0]->workData |= 1;
        gWipeTaskID[0] = NULL;
    }
}

INCLUDE_ASM(evtWipeSetTime);
INCLUDE_ASM(evtWipeSetOffset);
void evtWipeSetAlpha(f32 alpha)
{
    if (gWipeTaskID[0])
    {
        gfdTask_tag_48_t *pWorkData = gWipeTaskID[0]->workData;
        evtWipeDrawArg *pArg = (evtWipeDrawArg *)pWorkData->pWorkPart;
        pArg->ratio = alpha;
    }
}

INCLUDE_ASM(evtWipeSetPrimaryId);
INCLUDE_ASM(evtWipeSetSecondaryId);
#ifdef NON_MATCHING
// 54/100 words differ
void WipeDraw(f32 X, f32 Y, s32 W, s32 H, gfdTexture *pTex, gfdRect *pUV, u8 Filter, u8 FlipX, u32 Color)
{
    gfdRect uv;
    gfdRect rect;
    gfdRGBA rgba;
    u32 prio = shdPrimCurrentRenderPrio();
    u32 packed = Color;

    gfdRenderStateSet(prio, 1, 0);
    gfdRenderStateSet(prio, 3, 0);
    gfdRenderStateSet(prio, 9, 1);
    gfdRenderSetBlendMode(prio, 1);
    gfdRenderSetBlendFunc(prio, 4, 5, 0, 0);
    s32 texW = gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTex->handle);
    s32 texH = gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTex->handle);
    if (W < 0) {
        W = texW;
    }
    if (H < 0) {
        H = texH;
    }
    if (pUV != NULL) {
        gfdDevMemCopy(&uv, pUV, 16);
    } else {
        uv.w = 1.0f;
        uv.h = 1.0f;
        uv.x = 0.0f;
        uv.y = 0.0f;
    }
    rgba.r = packed >> 24;
    rgba.g = packed >> 16;
    rect.x = X;
    rect.y = Y;
    rect.w = (f32)W;
    rect.h = (f32)H;
    rgba.b = packed >> 8;
    rgba.a = packed;
    u8 wrap = 0;
    if (FlipX & 1) {
        wrap = 1;
        uv.x = uv.x + -1.0f;
    }
    gfdTextureSetWrap(pTex, wrap, 0);
    gfdTextureSetFilter(pTex, 1, Filter);
    gfdPrimSprite2D(prio, &rgba, &rect, &uv, 1.0f, pTex);
}

#else
#ifdef NON_MATCHING
// 53/100 words differ
void WipeDraw(f32 X, f32 Y, s32 W, s32 H, gfdTexture *pTex, gfdRect *pUV, u8 Filter, u8 FlipX, u32 Color)
{
    gfdRect uv;
    gfdRect rect;
    gfdRGBA rgba;
    u32 packed = Color;
    u8 filter = Filter;
    u32 prio = shdPrimCurrentRenderPrio();

    gfdRenderStateSet(prio, 1, 0);
    gfdRenderStateSet(prio, 3, 0);
    gfdRenderStateSet(prio, 9, 1);
    gfdRenderSetBlendMode(prio, 1);
    gfdRenderSetBlendFunc(prio, 4, 5, 0, 0);
    s32 texW = gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTex->handle);
    s32 texH = gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTex->handle);
    if (W < 0)
    {
        W = texW;
    }
    if (H < 0)
    {
        H = texH;
    }
    if (pUV != NULL)
    {
        gfdDevMemCopy(&uv, pUV, 16);
    }
    else
    {
        uv.x = 0.0f;
        uv.y = 0.0f;
        uv.w = 1.0f;
        uv.h = 1.0f;
    }
    rgba.r = packed >> 24;
    rgba.g = packed >> 16;
    rect.x = X;
    rect.y = Y;
    rect.w = (f32)W;
    rect.h = (f32)H;
    rgba.b = packed >> 8;
    rgba.a = packed;
    u8 wrap = 0;
    if (FlipX & 1)
    {
        wrap = 1;
        uv.x = uv.x + -1.0f;
    }
    gfdTextureSetWrap(pTex, wrap, 0);
    gfdTextureSetFilter(pTex, 1, filter);
    gfdPrimSprite2D(prio, &rgba, &rect, &uv, 1.0f, pTex);
}

#else
#ifdef NON_MATCHING
// 43/100 words differ
void WipeDraw(f32 X, f32 Y, s32 W, s32 H, gfdTexture *pTex, gfdRect *pUV, u8 Filter, u8 FlipX, u32 Color)
{
    gfdRect rect;
    gfdRect uv;
    gfdRGBA rgba;
    u32 prio;
    s32 texW;
    s32 texH;
    u8 wrap;

    prio = shdPrimCurrentRenderPrio();
    gfdRenderStateSet(prio, 1, 0);
    gfdRenderStateSet(prio, 3, 0);
    gfdRenderStateSet(prio, 9, 1);
    gfdRenderSetBlendMode(prio, 1);
    gfdRenderSetBlendFunc(prio, 4, 5, 0, 0);
    texW = gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTex->handle);
    texH = gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureDesc *)pTex->handle);
    W = W >= 0 ? W : texW;
    H = H >= 0 ? H : texH;
    if (pUV != NULL)
    {
        gfdDevMemCopy(&uv, pUV, 16);
    }
    else
    {
        uv.x = 0.0f;
        uv.w = 1.0f;
        uv.y = 0.0f;
        uv.h = 1.0f;
    }
    rgba.r = Color >> 24;
    rgba.g = Color >> 16;
    rect.x = X;
    rect.y = Y;
    rect.w = (f32)W;
    rect.h = (f32)H;
    rgba.b = Color >> 8;
    rgba.a = Color;
    if (FlipX & 1)
    {
        wrap = 1;
        uv.x = uv.x + -1.0f;
    }
    else
    {
        wrap = 0;
    }
    gfdTextureSetWrap(pTex, wrap, 0);
    gfdTextureSetFilter(pTex, 1, Filter);
    gfdPrimSprite2D(prio, &rgba, &rect, &uv, 1.0f, pTex);
}
#else
INCLUDE_ASM(WipeDraw);
#endif

#endif

#endif

#include "include_asm.h"
#include "app/event/evtCtrl_2.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/system/shared/shdPrimitive.h"

INCLUDE_ASM(evtCtrlFadeUpdateTask);
#ifdef NON_MATCHING
// 71/84 words differ
void evtCtrlRenderFadeOT_func(void *a_pData, evtCtrlFadeRenderArg *pArg)
{
    u32 prio;
    gfdRGBA rgba;
    gfdTexture *pTexture;
    gfdRect *pDst;
    gfdRect *pSrc;

    if (pArg->pTexture != 0)
    {
        prio = shdPrimCurrentRenderPrio();
        pTexture = (gfdTexture *)pArg->pTexture;
        rgba.r = 0;
        rgba.g = 0;
        rgba.b = 0;
        rgba.a = pArg->color.a;
        pDst = &pArg->dstRect;
        pSrc = &pArg->srcRect;
        gfdRenderStateSet(prio, 1, 0);
        gfdRenderStateSet(prio, 3, 0);
        gfdRenderStateSet(prio, 9, 1);
        gfdRenderStateSet(prio, 4, 0);
        gfdRenderStateSet(prio, 32, 15);
        gfdRenderStateSet(prio, 5, 1);
        gfdRenderSetStencilTestEnable(prio, 0);
        gfdRenderSetBlendMode(prio, 1);
        gfdRenderSetBlendOp(prio, 0, 0);
        gfdRenderSetBlendFunc(prio, 0, 1, 1, 0);
        gfdPrimRectangle2D(prio, &rgba, pDst, 0.0f);
        gfdRenderSetBlendFunc(prio, 8, 9, 0, 1);
        gfdPrimSprite2D(prio, (gfdRGBA *)pArg, pDst, pSrc, 0.0f, pTexture);
    }
}

#else
#ifdef NON_MATCHING
// 26/84 words differ
void evtCtrlRenderFadeOT_func(void *a_pData, evtCtrlFadeRenderArg *pArg)
{
    if (pArg->pTexture != 0) {
        u32 prio = shdPrimCurrentRenderPrio();
        gfdTexture *pTexture = (gfdTexture *)pArg->pTexture;
        gfdRGBA rgba;
        rgba.r = 0;
        rgba.g = 0;
        rgba.b = 0;
        rgba.a = pArg->color.a;
        gfdRect *pDst = &pArg->dstRect;
        gfdRect *pSrc = &pArg->srcRect;
        gfdRenderStateSet(prio, 1, 0);
        gfdRenderStateSet(prio, 3, 0);
        gfdRenderStateSet(prio, 9, 1);
        gfdRenderStateSet(prio, 4, 0);
        gfdRenderStateSet(prio, 32, 15);
        gfdRenderStateSet(prio, 5, 1);
        gfdRenderSetStencilTestEnable(prio, 0);
        gfdRenderSetBlendMode(prio, 1);
        gfdRenderSetBlendOp(prio, 0, 0);
        gfdRenderSetBlendFunc(prio, 0, 1, 1, 0);
        gfdPrimRectangle2D(prio, &rgba, pDst, 0.0f);
        gfdRenderSetBlendFunc(prio, 8, 9, 0, 1);
        gfdPrimSprite2D(prio, &pArg->color, pDst, pSrc, 0.0f, pTexture);
    }
}

#else
INCLUDE_ASM(evtCtrlRenderFadeOT_func);
#endif

#endif

void evtCtrlRenderScnShotOT_func(void *a_pData, void *a_pUserData)
{
    u32 prio;
    gfdRect rect;

    prio = drawTaskCurrentPrio();
    gfdRenderStateSet(prio, 1, 0);
    gfdRenderStateSet(prio, 3, 0);
    gfdRenderStateSet(prio, 9, 1);
    gfdRenderSetBlendMode(prio, 1);
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)gfdDeviceRenderGetBaseWidth();
    rect.h = (f32)gfdDeviceRenderGetBaseHeight();
    gfdPrimRectangle2D(prio, (gfdRGBA *)a_pUserData, &rect, 0.0f);
    gfdMemFree(a_pUserData);
}

INCLUDE_ASM(evtCtrlPfxUpdateTask);

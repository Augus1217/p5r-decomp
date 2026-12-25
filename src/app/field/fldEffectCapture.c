#include "include_asm.h"
#include "app/field/fldEffectCapture.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/system/drawTask/drawTask.h"
#include "app/system/shared/shdOt.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "app/device/pakFile.h"
#include "target/core/src/kernel/gfdMemory.h"

fldEffectState *fldEffectStateInit(fldEffectState *a0)
{
    a0->flags |= 2;
    a0->elapsed = 0;
    a0->state = 4;
    return a0;
}

bool fldDrawStateIsIdle(fldDrawIdleState * a0)
{
    return (a0->flags & 2) == 0;
}

INCLUDE_ASM(fldEffectPacketPost);
INCLUDE_ASM(fldEffectUpdate_0);
void fldTextureSlotFree(gfdName **a1)
{
    if (*a1) {
        gfdTextureReleaseInside(*a1);
        *a1 = NULL;
    }
}

bool fldEffectPhaseIsStarted(fldEffectPhase *a0)
{
    return a0->state > 1;
}

#ifdef NON_MATCHING
// 23/81 words differ
void fldEffectDraw(fldEffectSprite *a0)
{
    gfdRGBA color;
    gfdRect rect;
    gfdRect uv;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    f32 alpha = a0->alpha;
    if (alpha < 1.0f)
    {
        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = (u8)(s32)(alpha * 255.0f);
        gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
        rect.x = 0.0f;
        rect.y = 0.0f;
        rect.w = (f32)gfdDeviceRenderGetScreenWidth();
        rect.h = (f32)gfdDeviceRenderGetScreenHeight();
        shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0.0f);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 8, 9, 0, 1);
    }
    else
    {
        gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 0);
        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = 255;
    }
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)gfdDeviceRenderGetScreenWidth();
    uv.w = 1.0f;
    uv.h = 1.0f;
    uv.x = 0.0f;
    uv.y = 0.0f;
    rect.h = (f32)gfdDeviceRenderGetScreenHeight();
    shdPrimSprite2D(&color, &rect, &uv, 0.0f, (gfdTexture *)a0->pTexture, 0);
}

#else
INCLUDE_ASM(fldEffectDraw);
#endif

s64 fldEffectWorkSize(void)
{
    return 5688;
}

#ifdef NON_MATCHING
// 2/24 words differ
void fldWipeCrowdInit(void)
{
    if (fldWipeLoadState == NULL)
    {
        fldWipeLoad_t *pLoad = (fldWipeLoad_t *)gfdMemCalloc(1, sizeof(fldWipeLoad_t));
        fldWipeLoadState = pLoad;
        pLoad->pPak = (void *)readReqPakFile((s64) "field/panel/wipe/crowd/crowd__resident.pac", 1);
    }
}
#else
INCLUDE_ASM(fldWipeCrowdInit);
#endif

INCLUDE_ASM(fldWipeCrowdLoadUpdate);
void fldCaptureScreen(fldCapture *a0, long double a1)
{
    gfdTexture *pTexture = (gfdTexture *)a0->pTexture;
    if (!pTexture)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        pTexture = gfdTextureCreateBlank(width, height, 4, 16);
        a0->pTexture = (s64)pTexture;
    }
    if (a0->flags & 0x8000000)
    {
        return;
    }
    gfdRenderCaptureEx(87, pTexture, 0);
    a0->flags |= 0x8000000;
}

INCLUDE_ASM(fldCaptureDraw);
INCLUDE_ASM(fldDrawTaskAdd);

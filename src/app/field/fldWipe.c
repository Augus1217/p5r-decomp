#include "include_asm.h"
#include "app/field/fldWipe.h"
#include "app/system/shared/shdOt.h"
#include "app/system/drawTask/drawTask.h"
#include "app/camp/cmpPress.h"
#include "app/device/pakFile.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "app/camp/cmpPersonaFront.h"

s64 fldWipeDurationFrames(void)
{
    return 432;
}

INCLUDE_ASM(fldWipeCapture);
INCLUDE_ASM(fldWipeSetRenderState);
#ifdef NON_MATCHING
// 15/18 words differ
u64 *fldWipeQueueDraw(fldWipeOt *a0, f32 a1, u32 a2, char *a3, u32 a4)
{
    a0->depth = a1;
    shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket((s64)a0, a2, (s64)a3, a4);
    pPacket->pData = (s64)a0;
    pPacket->pCallback = (s64)fldWipeDrawCallback;
    return (u64 *)shdOtLink(drawTaskOT(53), pPacket);
}
#else
INCLUDE_ASM(fldWipeQueueDraw);
#endif

INCLUDE_ASM(fldWipeBrushLoad);
#ifdef NON_MATCHING
// 4/26 words differ
s32 *fldWipeBrushLoadA(fldWipeBrush *a0, long double a1)
{
    if (a0->pTex == 0)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = (u32)j_gfdDeviceGetHeight();
        a0->pTex = (s64)gfdTextureCreateBlank(width, height, 4, 16);
    }
    s32 *pFile = (s32 *)readReqPakFile((s64)"field/panel/wipe/brush/wipe_hake.plg", 0);
    s16 flags = a0->flags | 8;
    a0->pTexSub = (s64)pFile;
    a0->flags = flags;
    return pFile;
}
#else
INCLUDE_ASM(fldWipeBrushLoadA);
#endif

#ifdef NON_MATCHING
// 4/26 words differ
s32 *fldWipeBrushLoadB(fldWipeBrush *a0, long double a1)
{
    if (a0->pTex == 0)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = (u32)j_gfdDeviceGetHeight();
        a0->pTex = (s64)gfdTextureCreateBlank(width, height, 4, 16);
    }
    s32 *pFile = (s32 *)readReqPakFile((s64)"field/panel/wipe/brush/wipe_hake.plg", 0);
    s16 flags = a0->flags | 0x20;
    a0->pTexSub = (s64)pFile;
    a0->flags = flags;
    return pFile;
}
#else
INCLUDE_ASM(fldWipeBrushLoadB);
#endif

INCLUDE_ASM(fldWipeBrushPakPoll);
s64 fldWipeClearFill(fldWipeFill *a0)
{
    a0->color = 0xFF000000;
    return (s64)a0;
}

INCLUDE_ASM(fldWipeStartIn);
INCLUDE_ASM(fldWipeStartOut);
bool fldEffectIsIdle(fldEffectIdle *a0)
{
    return (a0->flags & 2) == 0;
}

INCLUDE_ASM(fldWipeDraw);
INCLUDE_ASM(fldTimedEffectDraw);
INCLUDE_ASM(fldTextureEffectRelease);
INCLUDE_ASM(fldWipeInitStrokes);
INCLUDE_ASM(fldWipeStrokeUpdate);
INCLUDE_ASM(fldWipeStrokeDraw);
INCLUDE_ASM(fldWipeFillScreen);
s64 fldGetRecordSize(void)
{
    return 56;
}

INCLUDE_ASM(fldCaptureTargetUpdate);
#ifdef NON_MATCHING
// 15/18 words differ
u64 *fldFadeEffectDraw(fldFadeEffect *a0, f32 a1, u32 a2, char *a3, u32 a4)
{
    a0->alpha = a1;
    shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket((s64)a0, a2, (s64)a3, a4);
    pPacket->pCallback = (s64)fldFadeEffectRender;
    pPacket->pData = (s64)a0;
    return (u64 *)shdOtLink(drawTaskOT(53), pPacket);
}
#else
INCLUDE_ASM(fldFadeEffectDraw);
#endif

#ifdef NON_MATCHING
// 126/136 words differ
void fldFadeEffectRender(void *arg, gfdTexture **pTexture)
{
    gfdIm2DVertex vertices[4];

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 0);
    gfdTexture *pTex = *pTexture;
    if (pTex != NULL)
    {
        f32 width = (f32)gfdDeviceRenderGetScreenWidth();
        f32 height = (f32)gfdDeviceRenderGetScreenHeight();
        f32 centerX = (f32)gfdDeviceRenderGetScreenWidth() * 0.5f;
        f32 centerY = (f32)gfdDeviceRenderGetScreenHeight() * 0.5f;
        f32 rightY = (width * 0.5f) * 0.0f;
        f32 bottomX = (height * -0.5f) * 0.0f;
        f32 leftY = (width * -0.5f) * 0.0f;
        f32 topX = (height * 0.5f) * 0.0f;

        vertices[0] = (gfdIm2DVertex){centerX + ((width * -0.5f) - bottomX), (leftY + (height * -0.5f)) + centerY, 0.0f, -1, 0.0f, 0.0f};
        vertices[1] = (gfdIm2DVertex){centerX + ((width * 0.5f) - bottomX), (rightY + (height * -0.5f)) + centerY, 0.0f, -1, 1.0f, 0.0f};
        vertices[2] = (gfdIm2DVertex){centerX + ((width * -0.5f) - topX), (leftY + (height * 0.5f)) + centerY, 0.0f, -1, 0.0f, 1.0f};
        vertices[3] = (gfdIm2DVertex){centerX + ((width * 0.5f) - topX), (rightY + (height * 0.5f)) + centerY, 0.0f, -1, 1.0f, 1.0f};
        gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
        shdIm2DRenderPrimitive(4, vertices, 4, 0, NULL);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 8, 9, 0, 1);
        shdIm2DRenderPrimitive(4, vertices, 4, 0, pTex);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
    }
}
#else
INCLUDE_ASM(fldFadeEffectRender);
#endif

INCLUDE_ASM(fldWipeClothLoad);
INCLUDE_ASM(fldLightEffectSetup);
s64 fldColorEffectInit(fldColorEffect * a0)
{
    a0->color = 0xFF000000;
    return (s64)a0;
}

INCLUDE_ASM(fldCameraNodeActivate);
INCLUDE_ASM(fldCameraNodeUpdate);
INCLUDE_ASM(fldAnimEffectStart);
bool fldSceneEffectIsIdle(fldSceneEffect * a0)
{
    return (a0->flags & 2) == 0;
}

INCLUDE_ASM(fldCameraNodeTick);
INCLUDE_ASM(fldMeshEffectRelease);
bool fldStateEffectIsStarted(fldStateEffect * a0)
{
    return a0->state > 1;
}

s64 fldGetBufferSize(void)
{
    return 400;
}

INCLUDE_ASM(fldWipeLoad);
INCLUDE_ASM(fldWipeLoadCheck);
INCLUDE_ASM(fldWipeDrawInit);
s64 fldIsReady()
{
    return 1;
}

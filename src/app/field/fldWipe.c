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
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/field/panel/fldPanelWindow.h"
#include "app/camp/cmpWidget_types.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/utility/gfdName.h"
#include "target/core/src/math/gfdMath.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/utility/gfdName.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/kernel/gfdMemory.h"

s64 fldWipeDurationFrames(void)
{
    return 432;
}

void fldWipeCapture(fldWipeCapture_t *a0, long double a1)
{
    u32 width;
    u32 height;

    if (!a0->pTex) {
        width = j_gfdDeviceGetWidthA();
        height = j_gfdDeviceGetHeight();
        a0->pTex = gfdTextureCreateBlank(width, height, 4, 16);
    }
    if (!(a0->stateFlags & 0x10)) {
        gfdRenderCaptureEx(87, a0->pTex, 0);
        *(u16 *)&a0->stateFlags |= 0x10;
    }
}

INCLUDE_ASM(fldWipeSetRenderState);
#ifdef NON_MATCHING
// 15/18 words differ
u64 *fldWipeQueueDraw(fldWipeOt *a0, f32 a1, u32 a2, char *a3, u32 a4)
{
    a0->depth = a1;
    shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket();
    pPacket->pData = (s64)a0;
    pPacket->pCallback = (s64)fldWipeDrawCallback;
    return (u64 *)shdOtLink(drawTaskOT(53), pPacket);
}

#else
#ifdef NON_MATCHING
// 8/20 words differ
u64 *fldWipeQueueDraw(fldWipeOt *a0, f32 a1, u32 a2, char *a3, u32 a4)
{
    shdOtAllocatePacket_ret_t *pPacket;

    a0->depth = a1;
    pPacket = shdOtAllocatePacket();
    pPacket->pData = (s64)a0;
    pPacket->pCallback = (s64)fldWipeDrawCallback;
    return (u64 *)shdOtLink(drawTaskOT(53), pPacket);
}

#else
INCLUDE_ASM(fldWipeQueueDraw);
#endif

#endif

#ifdef NON_MATCHING
// 3/24 words differ
gfdTexture *fldWipeBrushLoad(gfdTexture **ppTexture, long double arg)
{
    u32 width;
    u32 height;

    if (!ppTexture[0]) {
        width = j_gfdDeviceGetWidthA();
        height = j_gfdDeviceGetHeight();
        ppTexture[0] = gfdTextureCreateBlank(width, height, 4, 16);
    }
    ppTexture[1] = readReqPakFile("field/panel/wipe/brush/wipe_hake.plg", 0);
    return ppTexture[1];
}

#else
#ifdef NON_MATCHING
// 3/24 words differ
gfdTexture *fldWipeBrushLoad(gfdTexture **ppTexture, long double arg)
{
    gfdTexture *result;

    if (!*ppTexture)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();

        *ppTexture = gfdTextureCreateBlank(width, height, 4, 16);
    }
    result = (gfdTexture *)readReqPakFile((s64)"field/panel/wipe/brush/wipe_hake.plg", 0);
    ppTexture[1] = result;
    return result;
}

#else
#ifdef NON_MATCHING
// 3/24 words differ
gfdTexture *fldWipeBrushLoad(gfdTexture **ppTexture, long double arg)
{
    gfdTexture *result;

    if (!*ppTexture) {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        *ppTexture = gfdTextureCreateBlank(width, height, 4, 16);
    }
    result = (gfdTexture *)readReqPakFile((s64)"field/panel/wipe/brush/wipe_hake.plg", 0);
    ppTexture[1] = result;
    return result;
}

#else
#ifdef NON_MATCHING
// 3/24 words differ
gfdTexture *fldWipeBrushLoad(gfdTexture **ppTexture, long double arg)
{
    if (!*ppTexture) {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        *ppTexture = gfdTextureCreateBlank(width, height, 4, 16);
    }
    gfdTexture *pFile = (gfdTexture *)readReqPakFile((s64)"field/panel/wipe/brush/wipe_hake.plg", 0);
    ppTexture[1] = pFile;
    return pFile;
}
#else
INCLUDE_ASM(fldWipeBrushLoad);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 4/26 words differ
s32 *fldWipeBrushLoadA(fldWipeBrush *a0, long double a1)
{
    if (a0->pTex == 0)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        a0->pTex = (s64)gfdTextureCreateBlank(width, height, 4, 16);
    }
    s32 *pFile = (s32 *)readReqPakFile((s64)"field/panel/wipe/brush/wipe_hake.plg", 0);
    s16 flags = a0->flags | 8;
    a0->pTexSub = (s64)pFile;
    a0->flags = flags;
    return pFile;
}

#else
#ifdef NON_MATCHING
// 3/28 words differ
s32 *fldWipeBrushLoadA(fldWipeBrush *a0, long double a1)
{
    s32 *pFile;

    if (a0->pTex == 0) {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        a0->pTex = (s64)gfdTextureCreateBlank(width, height, 4, 16);
    }
    pFile = (s32 *)readReqPakFile((s64)"field/panel/wipe/brush/wipe_hake.plg", 0);
    a0->pTexSub = (s64)pFile;
    a0->flags |= 0x8;
    return pFile;
}

#else
#ifdef NON_MATCHING
// 3/28 words differ
s32 *fldWipeBrushLoadA(fldWipeBrush *a0, long double a1)
{
    if (!a0->pTex) {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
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

#endif

#endif

#ifdef NON_MATCHING
// 4/26 words differ
s32 *fldWipeBrushLoadB(fldWipeBrush *a0, long double a1)
{
    if (a0->pTex == 0)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        a0->pTex = (s64)gfdTextureCreateBlank(width, height, 4, 16);
    }
    s32 *pFile = (s32 *)readReqPakFile((s64)"field/panel/wipe/brush/wipe_hake.plg", 0);
    s16 flags = a0->flags | 0x20;
    a0->pTexSub = (s64)pFile;
    a0->flags = flags;
    return pFile;
}

#else
#ifdef NON_MATCHING
// 3/28 words differ
s32 *fldWipeBrushLoadB(fldWipeBrush *a0, long double a1)
{
    s32 *pFile;

    if (a0->pTex == 0) {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        a0->pTex = (s64)gfdTextureCreateBlank(width, height, 4, 16);
    }
    pFile = (s32 *)readReqPakFile((s64)"field/panel/wipe/brush/wipe_hake.plg", 0);
    a0->pTexSub = (s64)pFile;
    a0->flags |= 0x20;
    return pFile;
}

#else
#ifdef NON_MATCHING
// 3/28 words differ
s32 *fldWipeBrushLoadB(fldWipeBrush *a0, long double a1)
{
    if (!a0->pTex) {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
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

#endif

#endif

INCLUDE_ASM(fldWipeBrushPakPoll);
s64 fldWipeClearFill(fldWipeFill *a0)
{
    a0->color = 0xFF000000;
    return (s64)a0;
}

#ifdef NON_MATCHING
// 1/60 words differ
void fldWipeStartIn(fldWipe *a0, f32 a1)
{
    f32 angle;
    f32 sinVal;
    f32 cosVal;

    a0->alpha = 0x3EAAAAAB;
    a0->phase = 1;
    a0->duration = a1;
    *(u16 *)a0->flags |= 2;
    if (!(a0->flags[0] & 0x10)) {
        gfdRenderCaptureEx(87, a0->pTexture, 0);
        *(u16 *)a0->flags |= 0x10;
    }
    angle = ((f32)(gfdRand() & 3) / 3.0f) * 0.104719758f + -0.0436332300f;
    sinVal = j_sinf_got(angle);
    cosVal = j_cosf_got(angle);
    a0->axisY = sinVal;
    a0->waveMode = 0;
    a0->axisX = cosVal;
    a0->offsetY = cosVal;
    a0->offsetX = -sinVal;
    a0->state = 0;
    a0->angleCur = 0.0f;
    a0->angleTo = 0.0f;
    a0->maxAlpha = 0x3F800000;
    fldWipeInitStrokes(a0, &a0->unk14[4], 1);
}

#else
#ifdef NON_MATCHING
// 1/60 words differ
void fldWipeStartIn(fldWipe *a0, f32 a1)
{
    u16 flags;
    f32 angle;
    f32 sinVal;
    f32 cosVal;

    a0->alpha = 0x3EAAAAAB;
    a0->phase = 1;
    flags = *(u16 *)a0->flags;
    a0->duration = a1;
    *(u16 *)a0->flags = flags | 2;
    if (!(flags & 0x10))
    {
        gfdRenderCaptureEx(87, (gfdTexture *)a0->pTexture, 0);
        *(u16 *)a0->flags |= 0x10;
    }
    angle = ((f32)(gfdRand() & 3) / 3.0f) * 0.104719758f + -0.0436332300f;
    sinVal = j_sinf_got(angle);
    cosVal = j_cosf_got(angle);
    a0->axisY = sinVal;
    a0->waveMode = 0;
    a0->axisX = cosVal;
    a0->offsetY = cosVal;
    a0->offsetX = -sinVal;
    a0->state = 0;
    a0->angleCur = 0.0f;
    a0->angleTo = 0.0f;
    a0->maxAlpha = 0x3F800000;
    fldWipeInitStrokes(a0, &a0->unk14[4], 1);
}

#else
#ifdef NON_MATCHING
// 1/60 words differ
void fldWipeStartIn(fldWipe *a0, f32 a1)
{
    u16 flags;
    f32 angle;
    f32 sinVal;
    f32 cosVal;

    a0->alpha = 0x3EAAAAAB;
    a0->phase = 1;
    flags = *(u16 *)a0->flags;
    a0->duration = a1;
    *(u16 *)a0->flags = flags | 2;
    if (!(flags & 0x10)) {
        gfdRenderCaptureEx(87, (gfdTexture *)a0->pTexture, 0);
        *(u16 *)a0->flags |= 0x10;
    }
    angle = ((f32)(gfdRand() & 3) / 3.0f) * 0.104719758f + -0.0436332300f;
    sinVal = j_sinf_got(angle);
    cosVal = j_cosf_got(angle);
    a0->axisY = sinVal;
    a0->waveMode = 0;
    a0->axisX = cosVal;
    a0->offsetY = cosVal;
    a0->offsetX = -sinVal;
    a0->state = 0;
    a0->angleCur = 0.0f;
    a0->angleTo = 0.0f;
    a0->maxAlpha = 0x3F800000;
    fldWipeInitStrokes(a0, &a0->unk14[4], 1);
}

#else
#ifdef NON_MATCHING
// 1/60 words differ
void fldWipeStartIn(fldWipe *a0, f32 a1)
{
    f32 angle;
    f32 sinVal;
    f32 cosVal;

    a0->alpha = 0x3EAAAAAB;
    a0->phase = 1;
    u16 flags = *(u16 *)a0->flags;
    a0->duration = a1;
    *(u16 *)a0->flags = flags | 2;
    if (!(flags & 0x10)) {
        gfdRenderCaptureEx(87, (gfdTexture *)a0->pTexture, 0);
        *(u16 *)a0->flags |= 0x10;
    }
    angle = ((f32)(gfdRand() & 3) / 3.0f) * 0.104719758f + -0.0436332300f;
    sinVal = j_sinf_got(angle);
    cosVal = j_cosf_got(angle);
    a0->axisY = sinVal;
    a0->waveMode = 0;
    a0->axisX = cosVal;
    a0->offsetY = cosVal;
    a0->offsetX = -sinVal;
    a0->state = 0;
    a0->angleCur = 0.0f;
    a0->angleTo = 0.0f;
    a0->maxAlpha = 0x3F800000;
    fldWipeInitStrokes(a0, &a0->unk14[4], 1);
}
#else
INCLUDE_ASM(fldWipeStartIn);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 8/56 words differ
void fldWipeStartOut(fldWipe *a0, f32 a1)
{
    u16 flags;
    s32 waveFlags;
    f32 angle;
    f32 sinVal;
    f32 cosVal;

    flags = *(u16 *)a0->flags;
    *(u16 *)a0->flags = flags | 2;
    waveFlags = a0->waveFlags;
    a0->duration = a1;
    a0->phase = (flags & 0x20) ? 4 : 5;
    a0->pScreenTexture = waveFlags;
    angle = ((f32)(gfdRand() & 3) / 3.0f) * 0.104719758f + -0.0436332300f;
    sinVal = j_sinf_got(angle);
    cosVal = j_cosf_got(angle);
    a0->axisY = sinVal;
    a0->waveMode = 0;
    a0->axisX = cosVal;
    a0->offsetY = cosVal;
    a0->offsetX = -sinVal;
    a0->state = 0;
    a0->angleCur = 0.0f;
    a0->angleTo = 0.0f;
    a0->maxAlpha = 0x3F800000;
    fldWipeInitStrokes(a0, a0->unka8, 0);
    *(u16 *)a0->flags |= 4;
}

#else
#ifdef NON_MATCHING
// 8/56 words differ
void fldWipeStartOut(fldWipe *a0, f32 a1)
{
    u16 flags;
    s32 waveFlags;
    f32 angle;
    f32 sinVal;
    f32 cosVal;

    flags = *(u16 *)a0->flags;
    *(u16 *)a0->flags = flags | 2;
    waveFlags = a0->waveFlags;
    a0->duration = a1;
    a0->phase = (flags & 0x20) ? 4 : 5;
    a0->pScreenTexture = waveFlags;
    angle = ((f32)(gfdRand() & 3) / 3.0f) * 0.104719758f + -0.0436332300f;
    sinVal = j_sinf_got(angle);
    cosVal = j_cosf_got(angle);
    a0->axisY = sinVal;
    a0->waveMode = 0;
    a0->axisX = cosVal;
    a0->offsetY = cosVal;
    a0->offsetX = -sinVal;
    a0->state = 0;
    a0->angleCur = 0.0f;
    a0->angleTo = 0.0f;
    a0->maxAlpha = 0x3F800000;
    fldWipeInitStrokes(a0, a0->unka8, 0);
    *(u16 *)a0->flags |= 4;
}

#else
#ifdef NON_MATCHING
// 4/56 words differ
void fldWipeStartOut(fldWipe *a0, f32 a1)
{
    u16 flags;
    f32 angle;
    f32 sinVal;
    f32 cosVal;

    flags = *(u16 *)a0->flags;
    *(u16 *)a0->flags = flags | 2;
    a0->pScreenTexture = a0->waveFlags;
    a0->duration = a1;
    a0->phase = (flags & 0x20) ? 4 : 5;
    angle = ((f32)(gfdRand() & 3) / 3.0f) * 0.104719758f + -0.0436332300f;
    sinVal = j_sinf_got(angle);
    cosVal = j_cosf_got(angle);
    a0->axisY = sinVal;
    a0->waveMode = 0;
    a0->axisX = cosVal;
    a0->offsetY = cosVal;
    a0->offsetX = -sinVal;
    a0->state = 0;
    a0->angleCur = 0.0f;
    a0->angleTo = 0.0f;
    a0->maxAlpha = 0x3F800000;
    fldWipeInitStrokes(a0, a0->unka8, 0);
    *(u16 *)a0->flags |= 4;
}

#else
#ifdef NON_MATCHING
// 9/56 words differ
void fldWipeStartOut(fldWipe *a0, f32 a1)
{
    s16 phase;
    f32 angle;
    f32 sinVal;
    f32 cosVal;

    s16 flags = *(s16 *)a0->flags;
    *(s16 *)a0->flags = flags | 2;
    s32 waveFlags = a0->waveFlags;
    if (flags & 0x20) {
        phase = 4;
    } else {
        phase = 5;
    }
    a0->duration = a1;
    a0->phase = phase;
    a0->pScreenTexture = waveFlags;
    angle = ((f32)(gfdRand() & 3) / 3.0f) * 0.104719758f + -0.0436332300f;
    sinVal = j_sinf_got(angle);
    cosVal = j_cosf_got(angle);
    a0->axisY = sinVal;
    a0->waveMode = 0;
    a0->axisX = cosVal;
    a0->offsetY = cosVal;
    a0->offsetX = -sinVal;
    a0->state = 0;
    a0->angleCur = 0.0f;
    a0->angleTo = 0.0f;
    a0->maxAlpha = 0x3F800000;
    fldWipeInitStrokes(a0, a0->unka8, 0);
    *(u16 *)a0->flags |= 4;
}
#else
INCLUDE_ASM(fldWipeStartOut);
#endif

#endif

#endif

#endif

bool fldEffectIsIdle(fldEffectIdle *a0)
{
    return (a0->flags & 2) == 0;
}

INCLUDE_ASM(fldWipeDraw);
#ifdef NON_MATCHING
// 14/24 words differ
u64 *fldTimedEffectDraw(fldTimedEffect *a0, char a1, f32 a2, char *a3, u32 a4)
{
    a0->timeTotal = a0->timeTotal + a2;
    f32 timeLeft = a0->timeLeft;
    a0->timeStep = a2;
    a0->mode = a1;
    a0->timeLeft = timeLeft - a2;
    shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket();
    pPacket->pData = (s64)a0;
    pPacket->pCallback = (s64)fldDrawCallback;
    return (u64 *)shdOtLink(drawTaskOT(53), pPacket);
}
#else
INCLUDE_ASM(fldTimedEffectDraw);
#endif

INCLUDE_ASM(fldTextureEffectRelease);
INCLUDE_ASM(fldWipeInitStrokes);
INCLUDE_ASM(fldWipeStrokeUpdate);
INCLUDE_ASM(fldWipeStrokeDraw);
#ifdef NON_MATCHING
// 3/40 words differ
void fldWipeFillScreen(void)
{
    gfdRGBA color;
    gfdRect rect;
    f32 width;
    f32 height;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 8);
    width = (f32)gfdDeviceRenderGetScreenWidth();
    height = (f32)gfdDeviceRenderGetScreenHeight();
    rect.w = width;
    rect.h = height;
    rect.x = 0.0f;
    rect.y = 0.0f;
    color.r = 0xFF;
    color.g = 0xFF;
    color.b = 0;
    color.a = 0;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0.0f);
}

#else
#ifdef NON_MATCHING
// 3/40 words differ
void fldWipeFillScreen(void)
{
    u32 color;
    gfdRect rect;
    f32 width;
    f32 height;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 8);
    width = (f32)gfdDeviceRenderGetScreenWidth();
    height = (f32)gfdDeviceRenderGetScreenHeight();
    rect.w = width;
    rect.h = height;
    rect.x = 0.0f;
    rect.y = 0.0f;
    color = 0xFFFF;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0.0f);
}

#else
#ifdef NON_MATCHING
// 3/40 words differ
void fldWipeFillScreen(void)
{
    gfdRect rect;
    gfdRGBA color;
    f32 width;
    f32 height;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 8);
    width = (f32)gfdDeviceRenderGetScreenWidth();
    height = (f32)gfdDeviceRenderGetScreenHeight();
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = width;
    rect.h = height;
    color.r = 0xFF;
    color.g = 0xFF;
    color.b = 0;
    color.a = 0;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0.0f);
}

#else
#ifdef NON_MATCHING
// 3/40 words differ
void fldWipeFillScreen(void)
{
    gfdRect rect;
    gfdRGBA color;
    f32 width;
    f32 height;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 8);
    width = (f32)gfdDeviceRenderGetScreenWidth();
    height = (f32)gfdDeviceRenderGetScreenHeight();
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = width;
    rect.h = height;
    color.r = 0xFF;
    color.g = 0xFF;
    color.b = 0;
    color.a = 0;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0.0f);
}
#else
INCLUDE_ASM(fldWipeFillScreen);
#endif

#endif

#endif

#endif

s64 fldGetRecordSize(void)
{
    return 56;
}

void fldCaptureTargetUpdate(fldCaptureTarget *a0, long double a1)
{
    gfdTexture *pTexture = (gfdTexture *)a0->pTexture;

    if (pTexture != NULL) {
        if (a0->texFlags & 8) {
            return;
        }
    } else {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        pTexture = gfdTextureCreateBlank(width, height, 4, 16);
        a0->pTexture = (s64)pTexture;
        if (a0->texFlags & 8) {
            return;
        }
    }
    gfdRenderCaptureEx(87, pTexture, 0);
    *(u16 *)&a0->texFlags |= 8;
}

#ifdef NON_MATCHING
// 15/18 words differ
u64 *fldFadeEffectDraw(fldFadeEffect *a0, f32 a1, u32 a2, char *a3, u32 a4)
{
    a0->alpha = a1;
    shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket();
    pPacket->pCallback = (s64)fldFadeEffectRender;
    pPacket->pData = (s64)a0;
    return (u64 *)shdOtLink(drawTaskOT(53), pPacket);
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
u64 *fldFadeEffectDraw(fldFadeEffect *a0, f32 a1, u32 a2, char *a3, u32 a4)
{
    shdOtAllocatePacket_ret_t *pPacket;

    a0->alpha = a1;
    pPacket = shdOtAllocatePacket();
    pPacket->pCallback = (s64)fldFadeEffectRender;
    pPacket->pData = (s64)a0;
    return (u64 *)shdOtLink(drawTaskOT(53), pPacket);
}

#else
INCLUDE_ASM(fldFadeEffectDraw);
#endif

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

#ifdef NON_MATCHING
// 4/28 words differ
gfdName *fldWipeClothLoad(gfdName **ppWork, long double arg)
{
    u32 width;
    u32 height;
    gfdName *pTexture;

    pTexture = ppWork[0];
    if (!pTexture) {
        width = j_gfdDeviceGetWidthA();
        height = j_gfdDeviceGetHeight();
        pTexture = gfdTextureCreateBlank(width, height, 4, 16);
        ppWork[0] = pTexture;
    }
    gfdNameSet(pTexture + 1, "bes_re_cloth.dds");
    ppWork[1] = gfdMeshLoadAsyncFromFile("field/panel/wipe/cloth/bes_re_cloth.GMD");
    ppWork[2] = gfdNodeCreate();
    return ppWork[2];
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
gfdName *fldWipeClothLoad(gfdName **ppWork, long double arg)
{
    gfdName *pName = *ppWork;

    if (!pName)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();

        pName = (gfdName *)gfdTextureCreateBlank(width, height, 4, 16);
        *ppWork = pName;
    }
    gfdNameSet(pName + 1, "bes_re_cloth.dds");
    ppWork[1] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/cloth/bes_re_cloth.GMD");
    ppWork[2] = (gfdName *)gfdNodeCreate();
    return ppWork[2];
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
gfdName *fldWipeClothLoad(gfdName **ppWork, long double arg)
{
    gfdName *pName = *ppWork;

    if (!pName) {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();

        pName = (gfdName *)gfdTextureCreateBlank(width, height, 4, 16);
        *ppWork = pName;
    }
    gfdNameSet(pName + 1, "bes_re_cloth.dds");
    ppWork[1] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/cloth/bes_re_cloth.GMD");
    ppWork[2] = (gfdName *)gfdNodeCreate();
    return ppWork[2];
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
gfdName *fldWipeClothLoad(gfdName **ppWork, long double arg)
{
    gfdName *pBlank = *ppWork;

    if (!pBlank) {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        pBlank = (gfdName *)gfdTextureCreateBlank(width, height, 4, 16);
        *ppWork = pBlank;
    }
    gfdNameSet(pBlank + 1, "bes_re_cloth.dds");
    ppWork[1] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/cloth/bes_re_cloth.GMD");
    ppWork[2] = (gfdName *)gfdNodeCreate();
    return ppWork[2];
}
#else
INCLUDE_ASM(fldWipeClothLoad);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldLightEffectSetup);
s64 fldColorEffectInit(fldColorEffect * a0)
{
    a0->color = 0xFF000000;
    return (s64)a0;
}

INCLUDE_ASM(fldCameraNodeActivate);
INCLUDE_ASM(fldCameraNodeUpdate);
void fldAnimEffectStart(fldAnimEffect *a0)
{
    gfdAnimController *pController;

    a0->animTime = 0;
    a0->flags |= 2;
    pController = gfdMeshGetAnimController(a0->pMesh);
    gfdAnimControllerSetAnimation(pController, 0, 0, 0.0f, 1.0f, 0);
    a0->state = 4;
}

bool fldSceneEffectIsIdle(fldSceneEffect * a0)
{
    return (a0->flags & 2) == 0;
}

#ifdef NON_MATCHING
// 73/92 words differ
void fldCameraNodeTick(fldCameraActivateNode *a0, s16 a1, f32 a2)
{
    gfdAnimController *pController;
    f32 duration;
    gfdScene *pScene;

    a0->timeStep = a2;
    a0->step = a1;
    *(f32 *)&a0->timeElapsed = *(f32 *)&a0->timeElapsed + a2;
    gfdRenderClearSurface(71, 6);
    if (a0->step == 2) {
        if (a0->state == 2) {
            a0->attrs &= ~2;
            a0->state = 3;
        } else if (a0->state == 1) {
            shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket();
            pPacket->pCallback = (s64)fldFadeEffectRender;
            pPacket->pData = (s64)a0;
            shdOtLink(drawTaskOT(53), pPacket);
            fldCameraNodeUpdate(a0);
            a0->state++;
        }
    } else if (a0->step == 1) {
        if (a0->state != 5) {
            if (a0->state != 4) {
                return;
            }
            a0->state = 5;
        }
        pController = gfdMeshGetAnimController(a0->pMesh);
        duration = gfdAnimControllerGetDuration(pController, 0);
        if (gfdAnimControllerRefreshTrack(pController, 0) / duration >= 1.0f) {
            pScene = gfdRenderGetState(1);
            if (a0->flags[0] & 2) {
                gfdSceneRemoveDelayed(pScene, (gfdObject *)a0->pMesh);
                gfdNodeDetachChild((gfdNode *)a0->pNode);
                *(u32 *)a0->flags &= ~2;
            }
            a0->attrs &= ~2;
        }
    }
}
#else
INCLUDE_ASM(fldCameraNodeTick);
#endif

void fldMeshEffectRelease(fldMeshEffect *a0)
{
    gfdRenderState *pState;

    pState = gfdRenderGetState(1);
    if (a0->flags[0] & 2) {
        gfdSceneRemoveDelayed(pState, a0->pMesh);
        gfdNodeDetachChild(a0->pNode);
        *(u32 *)a0->flags &= ~2;
    }
    if (a0->pMesh) {
        gfdMeshSetNode(a0->pMesh, NULL);
        gfdMeshReleaseDelayedAsync(a0->pMesh);
        a0->pMesh = NULL;
    }
    if (a0->pNode) {
        gfdNodeRelease(a0->pNode);
        a0->pNode = NULL;
    }
    *(u32 *)a0->flags &= ~1;
    if (a0->pTexture) {
        gfdTextureReleaseInside(a0->pTexture);
        a0->pTexture = NULL;
    }
}

bool fldStateEffectIsStarted(fldStateEffect * a0)
{
    return a0->state > 1;
}

s64 fldGetBufferSize(void)
{
    return 400;
}

#ifdef NON_MATCHING
// 6/28 words differ
void fldWipeLoad(void)
{
    fldWipeData_t *pData;

    if (!fldWipeData) {
        pData = (fldWipeData_t *)gfdMemCalloc(1, 40);
        fldWipeData = pData;
        pData->pSpdFile = readReqPakFile("field/panel/wipe/combine/w_velvet.spd", 0);
        pData->pPlgFile = readReqPakFile("field/panel/wipe/combine/wipe_hake.plg", 0);
    }
}

#else
#ifdef NON_MATCHING
// 6/28 words differ
void fldWipeLoad(void)
{
    fldWipeData_t *pData;

    if (!fldWipeData) {
        pData = (fldWipeData_t *)gfdMemCalloc(1, 40);
        fldWipeData = pData;
        pData->pSpdFile = readReqPakFile((s64)"field/panel/wipe/combine/w_velvet.spd", 0);
        pData->pPlgFile = readReqPakFile((s64)"field/panel/wipe/combine/wipe_hake.plg", 0);
    }
}
#else
INCLUDE_ASM(fldWipeLoad);
#endif

#endif

INCLUDE_ASM(fldWipeLoadCheck);
void fldWipeDrawInit(fldWipeDraw_t *a0)
{
    u32 width;
    u32 height;
    gfdTexture *pBlank;

    fldPanelWindowSetFlag(true);
    a0->flags |= 0x200;
    width = j_gfdDeviceGetWidthA();
    height = j_gfdDeviceGetHeight();
    pBlank = gfdTextureCreateBlank(width, height, 4, 16);
    a0->pBlank = pBlank;
    gfdTextureSetWrap(pBlank, 2, 2);
}

s64 fldIsReady()
{
    return 1;
}

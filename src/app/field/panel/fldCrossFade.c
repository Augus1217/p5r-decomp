#include "include_asm.h"
#include "app/field/panel/fldCrossFade.h"
#include "app/shared/shdPersona.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/gfdScene.h"
#include "app/system/shared/shdOt.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/kernel/gfdTask.h"

gfdTask *fldCrossFadeStartEx(gfdTask *parent, f32 wait, f32 duration, u32 cptPrio, char bFrame)
{
    fldCrossFadeState *state;
    gfdTask *task;
    u32 width;
    gfdTexture *pTexture;

    if (duration == 0.0f)
    {
        return NULL;
    }
    state = (fldCrossFadeState *)gfdMemCalloc(1, 32);
    task = gfdTaskStartCore(parent, "fld_cross_fade", 11, 11, 0, 0, fldCrossFadeUpdate, fldCrossFadeTaskUpdate, fldCrossFadeShutdown, state, NULL);
    width = j_gfdDeviceGetWidthA();
    pTexture = gfdTextureCreateBlank(width, j_gfdDeviceGetHeight(), 4, 16);
    state->pTexture = (gfdName *)pTexture;
    gfdTextureSetWrap(pTexture, 2, 2);
    gfdRenderCaptureEx(cptPrio, (gfdTexture *)state->pTexture, bFrame & 1);
    state->startTime = wait;
    state->duration = duration;
    return task;
}

#ifdef NON_MATCHING
// 19/44 words differ
s64 fldCrossFadeUpdate(gfdTask *id, f32 deltaTime)
{
    fldCrossFadeState *state = (fldCrossFadeState *)id->workData;
    f32 freq = gfdSceneGetFrequency((gfdScene *)gfdRenderGetState(0));
    u16 mode = state->flags;
    if (mode & 1)
    {
        if (state->timer >= state->duration)
        {
            return -1;
        }
    }
    else
    {
        f32 timer = freq * deltaTime + state->timer;
        state->timer = timer;
        if (timer >= state->duration)
        {
            return -1;
        }
    }
    if ((mode & 0xA) == 0)
    {
        shdOtAllocatePacket_ret_t *packet = shdOtAllocatePacket();
        packet->pCallback = (s64)fldCrossFadeRenderCallback;
        packet->pData = (s64)state;
        shdOtLink(drawTaskOT(3), packet);
    }
    return 0;
}

#else
INCLUDE_ASM(fldCrossFadeUpdate);
#endif

INCLUDE_ASM(fldCrossFadeTaskUpdate);
void fldCrossFadeShutdown(gfdTask *id)
{
    fldCrossFadeState *state = (fldCrossFadeState *)id->workData;
    if (state->pTexture) {
        gfdTextureReleaseInside(state->pTexture);
    }
    gfdMemFree(state);
}

#ifdef NON_MATCHING
// 2/5 words differ
s64 fldCrossFadeEnable(gfdTask *result)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->flags |= 1;
    return (s64)result;
}

#else
#ifdef NON_MATCHING
// 2/5 words differ
s64 fldCrossFadeEnable(gfdTask *result)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->flags |= 1;
    return (s64)result;
}

#else
INCLUDE_ASM(fldCrossFadeEnable);
#endif

#endif

#ifdef NON_MATCHING
// 3/5 words differ
s64 fldCrossFadeDisable(gfdTask *result)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->flags &= ~1;
    return (s64)result;
}

#else
#ifdef NON_MATCHING
// 3/5 words differ
s64 fldCrossFadeDisable(gfdTask *result)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->flags &= ~1;
    return (s64)result;
}

#else
INCLUDE_ASM(fldCrossFadeDisable);
#endif

#endif

#ifdef NON_MATCHING
// 2/5 words differ
s64 fldCrossFadeClearHold(gfdTask *result)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->flags &= ~8;
    return (s64)result;
}

#else
#ifdef NON_MATCHING
// 2/5 words differ
s64 fldCrossFadeClearHold(gfdTask *result)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->flags &= ~8;
    return (s64)result;
}

#else
INCLUDE_ASM(fldCrossFadeClearHold);
#endif

#endif

#ifdef NON_MATCHING
// 2/5 words differ
s64 fldCrossFadeSetHold(gfdTask *result)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->flags |= 8;
    return (s64)result;
}

#else
#ifdef NON_MATCHING
// 2/5 words differ
s64 fldCrossFadeSetHold(gfdTask *result)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->flags |= 8;
    return (s64)result;
}

#else
INCLUDE_ASM(fldCrossFadeSetHold);
#endif

#endif

INCLUDE_ASM(fldCrossFadeSetFrame);
#ifdef NON_MATCHING
// 3/7 words differ
void fldCrossFadeSetMode(gfdTask *result, char stencilRef, char stencilMask)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->stencilRef = stencilRef;
    state->flags |= 4;
    state->stencilMask = stencilMask;
}

#else
#ifdef NON_MATCHING
// 3/7 words differ
void fldCrossFadeSetMode(gfdTask *result, char stencilRef, char stencilMask)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->stencilRef = stencilRef;
    state->flags |= 4;
    state->stencilMask = stencilMask;
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldCrossFadeSetMode(gfdTask *result, char stencilRef, char stencilMask)
{
    fldCrossFadeState *pState = (fldCrossFadeState *)result->workData;

    pState->stencilRef = stencilRef;
    pState->flags |= 4;
    pState->stencilMask = stencilMask;
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldCrossFadeSetMode(gfdTask *result, char stencilRef, char stencilMask)
{
    fldCrossFadeState *state = (fldCrossFadeState *)result->workData;
    state->stencilRef = stencilRef;
    state->flags |= 4;
    state->stencilMask = stencilMask;
}
#else
INCLUDE_ASM(fldCrossFadeSetMode);
#endif

#endif

#endif

#endif

void fldCrossFadeRenderCallback(void *pData, void *pUserData)
{
    fldCrossFadeRender((fldCrossFadeState *)pUserData, shdPrimCurrentRenderPrio());
}

#ifdef NON_MATCHING
// 50/109 words differ
s64 fldCrossFadeRender(fldCrossFadeState *pState, s64 prioArg)
{
    u32 prio = prioArg;
    gfdRGBA color;
    gfdRect uv;
    gfdRect rect;

    gfdRenderStateSet(prio, 1, 0);
    gfdRenderStateSet(prio, 3, 0);
    gfdRenderStateSet(prio, 9, 1);
    gfdRenderStateSet(prio, 4, 0);
    gfdRenderStateSet(prio, 32, 15);
    gfdRenderStateSet(prio, 5, 1);
    if (pState->flags & 4)
    {
        gfdRenderSetStencilTestEnable(prio, 1);
        gfdRenderSetStencilOp(prio, 0, 0, 0);
        gfdRenderSetStencilFunc(prio, 5, pState->stencilRef, pState->stencilMask);
    }
    else
    {
        gfdRenderSetStencilTestEnable(prio, 0);
    }
    s32 alpha = (s32)(255.0f - fldCalcRateLinear(pState->timer, pState->startTime, pState->duration) * 255.0f);
    rect.x = 0;
    rect.y = 0;
    rect.w = (f32)gfdDeviceRenderGetScreenWidth();
    color.r = 255;
    color.g = 255;
    color.a = alpha;
    rect.h = (f32)gfdDeviceRenderGetScreenHeight();
    uv.x = 0.0f;
    uv.y = 0.0f;
    uv.w = 1.0f;
    uv.h = 1.0f;
    color.b = 255;
    gfdRenderSetBlendOp(prio, 0, 0);
    gfdRenderSetBlendFunc(prio, 0, 1, 1, 0);
    gfdPrimRectangle2D(prio, &color, &rect, 0.0f);
    gfdRenderSetBlendFunc(prio, 8, 9, 0, 1);
    gfdPrimSprite2D(prio, &color, &rect, &uv, 0.0f, (gfdTexture *)pState->pTexture);
}

#else
INCLUDE_ASM(fldCrossFadeRender);
#endif

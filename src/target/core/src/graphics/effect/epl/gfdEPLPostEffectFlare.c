#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffectFlare.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"

INCLUDE_ASM(gfdEPLPostEffectParamsCreate);
void gfdEPLPostEffectParamsSet(gfdEPLPostEffectParamsState *pState, const void *params)
{
    if (pState->pPending != 0)
    {
        j_gfdMemFree_22(pState->pPending);
        pState->pPending = 0;
    }
    gfdDevMemCopy(pState, params, 128);
    if (pState->pPending != 0)
    {
        pState->pPending = 0;
    }
    if ((pState->flags & 4) != 0)
    {
        pState->pPending = gfdDeviceRenderAllocZeroWord();
        pState->flags |= 4;
    }
    else
    {
        pState->scale = 0x3F800000;
        pState->flags &= ~4;
    }
}

#ifdef NON_MATCHING
// 14/23 words differ
void gfdEPLPostEffectSetRenderBuffer(gfdEPLPostEffectRender_t *render, char enable)
{
    if ((enable & 1) == 0)
    {
        render->alpha = 0x3F800000;
        render->flags &= ~4;
        return;
    }
    if (render->pWord == 0)
    {
        render->pWord = gfdDeviceRenderAllocZeroWord();
    }
    render->flags |= 4;
}
#else
INCLUDE_ASM(gfdEPLPostEffectSetRenderBuffer);
#endif

void gfdEPLPostEffectInstanceRelease(gfdEPLPostEffectInstance *instance)
{
    s32 delay = gfdDelayedProcGetDelayForceFrame();
    if (delay != 0)
    {
        gfdDelayedProcQueue(instance, (void (*)(void *))gfdEffectNodeDestroy, delay);
        return;
    }
    if (instance->pPending != 0)
    {
        j_gfdMemFree_22(instance->pPending);
        instance->pPending = 0;
    }
    gfdMemFree(instance);
}

void gfdEffectNodeDestroy(gfdEffectNode *pNode)
{
    if (pNode->pData != 0)
    {
        j_gfdMemFree_22(pNode->pData);
        pNode->pData = 0;
    }
    gfdMemFree(pNode);
}

void gfdLensFlareSetValue(gfdLensFlareGlowParams *pParams, u32 *pRGBA)
{
    pParams->rgba = *pRGBA;
}

INCLUDE_ASM(gfdEPLPostEffectTargetSetParam);
void gfdEPLPostEffectSetEnable(gfdEPLPostEffectFlags *pFlags, char bEnable)
{
    pFlags->flags = (pFlags->flags & ~1) | (bEnable & 1);
}

#ifdef NON_MATCHING
// 3/4 words differ
void gfdEPLPostEffectSetVisible(gfdEPLPostEffectFlags *pFlags, char bVisible)
{
    s32 bit;
    if ((bVisible & 1) != 0)
    {
        bit = 2;
    }
    else
    {
        bit = 0;
    }
    pFlags->flags = (pFlags->flags & ~2) | bit;
}
#else
INCLUDE_ASM(gfdEPLPostEffectSetVisible);
#endif

INCLUDE_ASM(gfdLensFlareDrawGlow);
void gfdEPLPostEffectStoreAsset(gfdEPLPostEffectHost *pHost, s64 parent)
{
    pHost->pParent = parent;
}

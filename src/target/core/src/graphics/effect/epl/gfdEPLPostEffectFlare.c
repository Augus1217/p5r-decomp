#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffectFlare.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"

INCLUDE_ASM(gfdEPLPostEffectParamsCreate);
void gfdEPLPostEffectParamsSet(gfdEPLPostEffectParamsState *a0, const void *params)
{
    if (a0->pPending != 0)
    {
        j_gfdMemFree_22(a0->pPending);
        a0->pPending = 0;
    }
    gfdDevMemCopy(a0, params, 128);
    if (a0->pPending != 0)
    {
        a0->pPending = 0;
    }
    if ((a0->flags & 4) != 0)
    {
        a0->pPending = gfdDeviceRenderAllocZeroWord();
        a0->flags |= 4;
    }
    else
    {
        a0->scale = 0x3F800000;
        a0->flags &= ~4;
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

#ifdef NON_MATCHING
// 5/21 words differ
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
#else
INCLUDE_ASM(gfdEPLPostEffectInstanceRelease);
#endif

void gfdEffectNodeDestroy(gfdEffectNode *a1)
{
    if (a1->pData != 0)
    {
        j_gfdMemFree_22(a1->pData);
        a1->pData = 0;
    }
    gfdMemFree(a1);
}

void gfdLensFlareSetValue(gfdLensFlareGlowParams *a0, u32 *a1)
{
    a0->rgba = *a1;
}

INCLUDE_ASM(gfdEPLPostEffectTargetSetParam);
void gfdEPLPostEffectSetEnable(gfdEPLPostEffectFlags *a0, char a1)
{
    a0->flags = (a0->flags & ~1) | (a1 & 1);
}

#ifdef NON_MATCHING
// 3/4 words differ
void gfdEPLPostEffectSetVisible(gfdEPLPostEffectFlags *a0, char a1)
{
    s32 bit;
    if ((a1 & 1) != 0)
    {
        bit = 2;
    }
    else
    {
        bit = 0;
    }
    a0->flags = (a0->flags & ~2) | bit;
}
#else
INCLUDE_ASM(gfdEPLPostEffectSetVisible);
#endif

INCLUDE_ASM(gfdLensFlareDrawGlow);
void gfdEPLPostEffectStoreAsset(gfdEPLPostEffectHost *a0, s64 a1)
{
    a0->pParent = a1;
}

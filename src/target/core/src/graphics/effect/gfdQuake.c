#include "include_asm.h"
#include "target/core/src/graphics/effect/gfdQuake.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 1/16 words differ
gfdQuake *gfdQuakeCreate(void)
{
    gfdQuake *pQuake = (gfdQuake *)gfdMemAllocCore(80);
    gfdDevMemSetZero(pQuake, 80);
    pQuake->state = 0;
    gfdAtomicIncrement(&pQuake->ref.count);
    return pQuake;
}
#else
INCLUDE_ASM(gfdQuakeCreate);
#endif

#ifdef NON_MATCHING
// 11/18 words differ
s32 gfdQuakeRelease(gfdQuake *a0)
{
    s64 result = gfdAtomicDecrement(&a0->ref.count);
    if (result == 0)
    {
        gfdMemFree(a0);
    }
    return result;
}
#else
INCLUDE_ASM(gfdQuakeRelease);
#endif

#ifdef NON_MATCHING
// 18/28 words differ
void gfdQuakeStart(gfdQuake *pQuake, gfdQuakeParams *pParams)
{
    pQuake->flags = 0;
    pQuake->time = 0.0f;
    gfdDevMemCopy((s64)&pQuake->params, (s64)pParams, 20);
    f32 pitchWeight = pQuake->params.pitchWeight;
    f32 totalTime = pQuake->params.totalTime;
    f32 clamped = pitchWeight > 1.0f ? 1.0f : pitchWeight;
    pQuake->params.pitchWeight = pitchWeight < 0.0f ? 0.0f : clamped;
    if (totalTime == 0.0f)
    {
        pQuake->flags |= 1;
    }
    pQuake->shake.q[2] = 0;
    pQuake->shake.q[3] = 0;
    pQuake->state = 1;
    pQuake->shake.q[0] = 0;
    pQuake->shake.q[1] = 0;
}
#else
INCLUDE_ASM(gfdQuakeStart);
#endif

void gfdQuakeStop(gfdQuake *pQuake, f32 fadeOutTime)
{
    if (fadeOutTime <= 0.0f)
    {
        pQuake->state = 0;
    }
    else
    {
        pQuake->params.totalTime = pQuake->time + fadeOutTime;
        pQuake->params.fadeOutTime = fadeOutTime;
    }
    pQuake->flags &= ~1;
}

INCLUDE_ASM(gfdQuakeUpdate);
u32 gfdQuakeAddRef(gfdQuake * pLight)
{
    return gfdAtomicIncrement(&pLight->ref.count);
}

gfdQuake *gfdEPLCameraQuakeEnd(gfdQuake *result)
{
    if (result->state)
    {
        result->state = 2;
        result->flags |= 2;
    }
    return result;
}

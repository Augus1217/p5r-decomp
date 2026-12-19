#include "include_asm.h"
#include "target/core/src/gfdCrowd.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/ps3/src/gfdVertex.h"
#include "target/ps3/src/device/gfdDeviceJob.h"

INCLUDE_ASM(gfdCrowdObjectCreate);
#ifdef NON_MATCHING
// 23/29 words differ
s64 gfdCrowdObjectRelease(gfdDelayedFree *a0)
{
    s32 delayFrame = gfdDelayedProcGetDelayFrame();

    if (delayFrame != 0)
    {
        gfdDelayedProcQueue(a0, (void (*)(void *))gfdCrowdObjectFree, delayFrame);
    }
    else
    {
        if (a0->pResBuffer != 0)
        {
            gfdResourcesFree((gfdResBuffer *)a0->pResBuffer);
        }
        if (a0->pResBufferTail != 0)
        {
            gfdResourcesFree((gfdResBuffer *)a0->pResBufferTail);
        }
        gfdDeviceRenderReleaseVertexBuffer((gfdDeviceRenderVertexBuffer *)a0->pVertexBuffer);
        gfdTextureRelease((gfdTexture *)a0->pTexture);
        gfdMemFree(a0);
    }
}

#else
INCLUDE_ASM(gfdCrowdObjectRelease);
#endif

s64 gfdCrowdObjectTick(gfdDelayedFree *a0, f32 a1)
{
    s64 *(*job[8])(gfdEplJobArgs *);

    a0->timer = a0->timer + a1;
    gfdCrowdJobSetup((s64 *(*(*))(gfdEplJobArgs *))job, (s64 *(*)(gfdEplJobArgs *))a0);
    gfdDeviceJobSubmit(1, (u64 *)job);
}

INCLUDE_ASM(gfdCrowdUnitEffectDraw);
void gfdCrowdObjectFree(gfdCrowdObjectRef *obj)
{
    if (obj->pResBuf != 0)
    {
        gfdResourcesFree((gfdResBuffer *)obj->pResBuf);
    }
    if (obj->pResBufAlt != 0)
    {
        gfdResourcesFree((gfdResBuffer *)obj->pResBufAlt);
    }
    gfdDeviceRenderReleaseVertexBuffer((gfdDeviceRenderVertexBuffer *)obj->pVertexBuf);
    gfdTextureRelease((gfdTexture *)obj->pTexture);
    gfdMemFree(obj);
}

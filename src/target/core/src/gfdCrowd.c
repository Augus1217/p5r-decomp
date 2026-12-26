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
void gfdCrowdObjectRelease(gfdDelayedFree *pObject)
{
    s32 delayFrame = gfdDelayedProcGetDelayFrame();

    if (delayFrame != 0)
    {
        gfdDelayedProcQueue(pObject, (void (*)(void *))gfdCrowdObjectFree, delayFrame);
    }
    else
    {
        if (pObject->pResBuffer != 0)
        {
            gfdResourcesFree(pObject->pResBuffer);
        }
        if (pObject->pResBufferTail != 0)
        {
            gfdResourcesFree(pObject->pResBufferTail);
        }
        gfdDeviceRenderReleaseVertexBuffer(pObject->pVertexBuffer);
        gfdTextureRelease(pObject->pTexture);
        gfdMemFree(pObject);
    }
}


s64 gfdCrowdObjectTick(gfdDelayedFree *pObject, f32 deltaTime)
{
    s64 *(*job[8])(gfdEplJobArgs *);

    pObject->timer = pObject->timer + deltaTime;
    gfdCrowdJobSetup((s64 *(*(*))(gfdEplJobArgs *))job, (s64 *(*)(gfdEplJobArgs *))pObject);
    gfdDeviceJobSubmit(1, (u64 *)job);
}

INCLUDE_ASM(gfdCrowdUnitEffectDraw);
void gfdCrowdObjectFree(gfdCrowdObjectRef *obj)
{
    if (obj->pResBuf != 0)
    {
        gfdResourcesFree(obj->pResBuf);
    }
    if (obj->pResBufAlt != 0)
    {
        gfdResourcesFree(obj->pResBufAlt);
    }
    gfdDeviceRenderReleaseVertexBuffer(obj->pVertexBuf);
    gfdTextureRelease(obj->pTexture);
    gfdMemFree(obj);
}

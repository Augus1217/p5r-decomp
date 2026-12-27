#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceSurface.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceRenderResolution.h"

void gfdDeviceSurfaceRelease(gfdTexture **pSurface)
{
    s32 delayFrame = gfdDelayedProcGetDelayForceFrame();

    if (delayFrame != 0) {
        gfdDelayedProcQueue(pSurface, (void (*)(void *))gfdDeviceRenderReleaseSurface, delayFrame);
    } else {
        gfdTextureRelease(pSurface[0]);
        if (pSurface[1] != NULL) {
            needleReleaseRef(pSurface[1]);
        }
        gfdMemFree(pSurface);
    }
}

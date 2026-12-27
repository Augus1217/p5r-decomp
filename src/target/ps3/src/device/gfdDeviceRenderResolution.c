#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceRenderResolution.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(gfdDeviceRenderSetResolution);
INCLUDE_ASM(gfdDeviceRenderSyncResolution);
INCLUDE_ASM(gfdDeviceRenderCreateSurface);
void gfdDeviceRenderReleaseSurface(gfdTexture **pSurface)
{
    gfdTextureRelease(pSurface[0]);
    if (pSurface[1] != NULL) {
        needleReleaseRef(pSurface[1]);
    }
    gfdMemFree(pSurface);
}

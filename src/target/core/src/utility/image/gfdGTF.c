#include "include_asm.h"
#include "target/core/src/utility/image/gfdGTF.h"

INCLUDE_ASM(gfdDeviceRenderApplyGamma);
void gfdGTFRelease(gfdGTFHeader * a1)
{
    gfdMemFree((void *)a1);
}

INCLUDE_ASM(gfdDeviceRenderBuildDdsFromImage);
INCLUDE_ASM(gfdDeviceRenderBuildImageBuffer);

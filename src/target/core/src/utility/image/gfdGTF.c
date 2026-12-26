#include "include_asm.h"
#include "target/core/src/utility/image/gfdGTF.h"

INCLUDE_ASM(gfdDeviceRenderApplyGamma);
void gfdGTFRelease(gfdGTFHeader * pGTF)
{
    gfdMemFree((void *)pGTF);
}

INCLUDE_ASM(gfdDeviceRenderBuildDdsFromImage);
INCLUDE_ASM(gfdDeviceRenderBuildImageBuffer);

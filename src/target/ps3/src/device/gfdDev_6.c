#include "include_asm.h"
#include "target/ps3/src/device/gfdDev_6.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

INCLUDE_ASM(gfdShaderAddressToOffset2);
INCLUDE_ASM(gfdDevShaderStateSetFragmentShader);
INCLUDE_ASM(gfdShaderCreateDeviceObject);
INCLUDE_ASM(j_needleReleaseRef_0);
INCLUDE_ASM(gfdDevSetCurrentGeometryBuffer);
#ifdef NON_MATCHING
// 11/16 words differ
s32 gfdDevIsPostEffectSizeChanged(void)
{
    return gfdDevCmdDeviceTable->gfdPostEffectSize[0] != gfdDevCmdDeviceTable->gfdPostEffectSizeLast[0]
        || gfdDevCmdDeviceTable->gfdPostEffectSize[1] != gfdDevCmdDeviceTable->gfdPostEffectSizeLast[1];
}
#else
INCLUDE_ASM(gfdDevIsPostEffectSizeChanged);
#endif

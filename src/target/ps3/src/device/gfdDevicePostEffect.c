#include "include_asm.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"

INCLUDE_ASM(gfdDevicePostEffectSwapTextures);
INCLUDE_ASM(gfdDevicePostEffectBeginFiltering);
INCLUDE_ASM(gfdDevicePostEffectEndFiltering);
INCLUDE_ASM(gfdDeviceDrawCopyToFrameBuffer);
INCLUDE_ASM(gfdDevicePostEffectInitialize);
INCLUDE_ASM(gfdDeviceHDRInitialize);
INCLUDE_ASM(gfdDeviceHDREnable);
INCLUDE_ASM(gfdDeviceDOFInitialize);
INCLUDE_ASM(gfdDeviceDOFEnable);
INCLUDE_ASM(gfdShaderRelease);
INCLUDE_ASM(gfdDevicePostEffectRelease);
INCLUDE_ASM(gfdDeviceHDRInitBlurWeights);
INCLUDE_ASM(gfdDeviceHDRSetStarFilterParams);
INCLUDE_ASM(gfdDeviceHDRInitGaussBlurKernel);
INCLUDE_ASM(gfdDeviceHDRFiltering);
INCLUDE_ASM(gfdDeviceHDRStarFiltering);
INCLUDE_ASM(gfdDeviceHDRGetEnable);
INCLUDE_ASM(gfdDeviceHDRSetParams);
INCLUDE_ASM(gfdDeviceHDRGetParams);
INCLUDE_ASM(gfdDeviceSetFade);
INCLUDE_ASM(gfdDeviceGetFade);
INCLUDE_ASM(gfdDeviceGetTimeScale);
INCLUDE_ASM(gfdPostEffectFiltering);
INCLUDE_ASM(gfdDevicePostEffectIsBloomEnabled);
INCLUDE_ASM(gfdDeviceDOFSetParams);
INCLUDE_ASM(gfdDeviceDOFGetParams);
INCLUDE_ASM(gfdDeviceOUTLINEFiltering);
INCLUDE_ASM(gfdDeviceRenderDisableStencilTest);

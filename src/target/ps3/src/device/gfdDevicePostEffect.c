#include "include_asm.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"
#include "app/battle/btlAction_types.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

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
s32 gfdDeviceHDRGetEnable(void)
{
    return (appResrcSysBase->flags.byte[0] >> 1) & 1;
}

INCLUDE_ASM(gfdDeviceHDRSetParams);
INCLUDE_ASM(gfdDeviceHDRGetParams);
void gfdDeviceSetFade(f32 a1)
{
    f32 v = 0.0f;
    if (!(a1 < 0.0f))
    {
        v = a1 > 1.0f ? 1.0f : a1;
    }
    appResrcSysBase->gfdDevicePostEffectParamL = v;
}

f32 gfdDeviceGetFade(void)
{
    return appResrcSysBase->gfdDevicePostEffectParamL;
}

INCLUDE_ASM(gfdDeviceGetTimeScale);
INCLUDE_ASM(gfdPostEffectFiltering);
s32 gfdDevicePostEffectIsBloomEnabled(void)
{
    return (appResrcSysBase->flags.byte[0] >> 4) & (*(f32 *)&appResrcSysBase->cmpGraphicsTarget > 0.0f);
}

INCLUDE_ASM(gfdDeviceDOFSetParams);
#ifdef NON_MATCHING
// 7/9 words differ
void gfdDeviceDOFGetParams(gfdDeviceDofGetParams *a0)
{
    gfdGlobal *pSys = appResrcSysBase;
    a0->focusDist = (s32)pSys->gfdDofParams;
    a0->focusNear = (s32)pSys->unk2540;
    a0->focusFar = (s32)pSys->gfdDofBlend;
    a0->nearBlur = (s32)pSys->unk2548;
    a0->farBlur = (s32)pSys->gfdDofFocus;
    a0->blurScale = (s32)pSys->unk2550;
}
#else
INCLUDE_ASM(gfdDeviceDOFGetParams);
#endif

INCLUDE_ASM(gfdDeviceOUTLINEFiltering);
INCLUDE_ASM(gfdDeviceRenderDisableStencilTest);

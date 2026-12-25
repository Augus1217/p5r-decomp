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
#ifdef NON_MATCHING
// 4/12 words differ
void gfdDeviceHDREnable(char enable)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    u32 flags = pGlobal->flags.word;
    u32 bit;
    if (enable & 1)
    {
        bit = 2;
    }
    else
    {
        bit = 0;
    }
    pGlobal->flags.word = (flags & 0xFFFFFFFD) | bit;
}
#else
INCLUDE_ASM(gfdDeviceHDREnable);
#endif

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
    gfdDeviceDofGetParams *pDof = &appResrcSysBase->gfdDofParams;
    a0->focusDist = pDof->focusDist;
    a0->focusNear = pDof->focusNear;
    a0->focusFar = pDof->focusFar;
    a0->nearBlur = pDof->nearBlur;
    a0->farBlur = pDof->farBlur;
    a0->blurScale = pDof->blurScale;
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
void gfdDeviceDOFGetParams(gfdDeviceDofGetParams *a0)
{
    a0->focusDist = appResrcSysBase->gfdDofParams.focusDist;
    a0->focusNear = appResrcSysBase->gfdDofParams.focusNear;
    a0->focusFar = appResrcSysBase->gfdDofParams.focusFar;
    a0->nearBlur = appResrcSysBase->gfdDofParams.nearBlur;
    a0->farBlur = appResrcSysBase->gfdDofParams.farBlur;
    a0->blurScale = appResrcSysBase->gfdDofParams.blurScale;
}
#else
INCLUDE_ASM(gfdDeviceDOFGetParams);
#endif

#endif

INCLUDE_ASM(gfdDeviceOUTLINEFiltering);
INCLUDE_ASM(gfdDeviceRenderDisableStencilTest);

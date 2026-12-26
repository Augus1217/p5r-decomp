#include "include_asm.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"
#include "app/battle/btlAction_types.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDev_8.h"

#ifdef NON_MATCHING
// 5/8 words differ
void gfdDevicePostEffectSwapTextures(void)
{
    gfdDevCmdDevice *pDevice = gfdDevCmdDeviceTable;
    gfdDeviceSurfaceTexture *pHdr = pDevice->gfdDevicePostEffectTextureHdr;
    gfdDeviceSurfaceTexture *pLdr = pDevice->gfdDevicePostEffectTextureLdr;

    pDevice->gfdDevicePostEffectTextureHdr = pLdr;
    pDevice->gfdDevicePostEffectTextureLdr = pHdr;
}
#else
INCLUDE_ASM(gfdDevicePostEffectSwapTextures);
#endif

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
#ifdef NON_MATCHING
// 4/12 words differ
void gfdDeviceHDREnable(char enable)
{
    gfdGlobal *pGlobal = appResrcSysBase;

    if (enable & 1)
    {
        pGlobal->flags.word = (pGlobal->flags.word & 0xFFFFFFFD) | 2;
    }
    else
    {
        pGlobal->flags.word = pGlobal->flags.word & 0xFFFFFFFD;
    }
}
#else
INCLUDE_ASM(gfdDeviceHDREnable);
#endif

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

#ifdef NON_MATCHING
// 32/96 words differ
void gfdDeviceHDRSetParams(gfdDeviceHDRParams *pParams)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    pGlobal->hdrState.toneMap = pParams->toneMap;
    pGlobal->hdrState.starFilter = pParams->starFilter;
    pGlobal->hdrState.adaptedLumAuto = pParams->adaptedLumAuto;
    pGlobal->hdrState.glareMode = pParams->glareMode;
    pGlobal->hdrState.flag04 = pParams->flag04;
    pGlobal->hdrState.flag05 = pParams->flag05;
    pGlobal->hdrState.flag06 = pParams->flag06;
    pGlobal->hdrState.bloomMode = pParams->bloomMode;
    pGlobal->hdrState.adaptedLum = pParams->adaptedLum;
    pGlobal->hdrState.elapsedTime = pParams->elapsedTime;
    pGlobal->hdrState.starNumLines = pParams->starNumLines;
    pGlobal->hdrState.starScale = pParams->starScale;
    pGlobal->hdrState.starLength = pParams->starLength;
    pGlobal->hdrState.starGlareCA = pParams->starGlareCA;
    pGlobal->hdrState.starGlareSI = pParams->starGlareSI;
    pGlobal->hdrState.blendFromX = pParams->blendFromX;
    pGlobal->hdrState.blendFromY = pParams->blendFromY;
    pGlobal->hdrState.blendMode = pParams->blendMode;
    pGlobal->hdrState.blendToX = pParams->blendToX;
    pGlobal->hdrState.blendToY = pParams->blendToY;
    pGlobal->hdrState.fadeColorA = pParams->fadeColorA;
    pGlobal->hdrState.fadeColorB = pParams->fadeColorB;
    pGlobal->hdrState.fadeEnd = pParams->fadeEnd;
    pGlobal->hdrState.fadeStart = pParams->fadeStart;
    pGlobal->hdrState.effectParam0 = pParams->effectParam0;
    pGlobal->hdrState.effectParam1 = pParams->effectParam1;
    pGlobal->hdrState.effectFrame = pParams->effectFrame;
    pGlobal->hdrState.curveA0 = pParams->curveA0;
    pGlobal->hdrState.curveA1 = pParams->curveA1;
    pGlobal->hdrState.curveA2 = pParams->curveA2;
    pGlobal->hdrState.curveB0 = pParams->curveB0;
    pGlobal->hdrState.curveB1 = pParams->curveB1;
    pGlobal->hdrState.curveB2 = pParams->curveB2;
    pGlobal->hdrState.curveWhite = pParams->curveWhite;
    pGlobal->hdrState.streakScale = pParams->streakScale;
    pGlobal->hdrState.streakThreshold = pParams->streakThreshold;
    pGlobal->hdrState.streakLength = pParams->streakLength;
    pGlobal->hdrState.streakAngle = pParams->streakAngle;
    pGlobal->hdrState.streakMode = pParams->streakMode;
    pGlobal->hdrState.blurMode = pParams->blurMode;
    pGlobal->hdrState.blurRadiusX = pParams->blurRadiusX;
    pGlobal->hdrState.blurPassNum = pParams->blurPassNum;
    pGlobal->hdrState.blurRadiusY = pParams->blurRadiusY;
}
#else
INCLUDE_ASM(gfdDeviceHDRSetParams);
#endif

#ifdef NON_MATCHING
// 29/96 words differ
void gfdDeviceHDRGetParams(gfdDeviceHDRParams *pParams)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    pParams->toneMap = pGlobal->hdrState.toneMap;
    pParams->starFilter = pGlobal->hdrState.starFilter;
    pParams->adaptedLumAuto = pGlobal->hdrState.adaptedLumAuto;
    pParams->glareMode = pGlobal->hdrState.glareMode;
    pParams->flag04 = pGlobal->hdrState.flag04;
    pParams->flag05 = pGlobal->hdrState.flag05;
    pParams->flag06 = pGlobal->hdrState.flag06;
    pParams->bloomMode = pGlobal->hdrState.bloomMode;
    pParams->adaptedLum = pGlobal->hdrState.adaptedLum;
    pParams->elapsedTime = pGlobal->hdrState.elapsedTime;
    pParams->starNumLines = pGlobal->hdrState.starNumLines;
    pParams->starScale = pGlobal->hdrState.starScale;
    pParams->starLength = pGlobal->hdrState.starLength;
    pParams->starGlareCA = pGlobal->hdrState.starGlareCA;
    pParams->starGlareSI = pGlobal->hdrState.starGlareSI;
    pParams->blendFromX = pGlobal->hdrState.blendFromX;
    pParams->blendFromY = pGlobal->hdrState.blendFromY;
    pParams->blendMode = pGlobal->hdrState.blendMode;
    pParams->blendToX = pGlobal->hdrState.blendToX;
    pParams->blendToY = pGlobal->hdrState.blendToY;
    pParams->fadeColorA = pGlobal->hdrState.fadeColorA;
    pParams->fadeColorB = pGlobal->hdrState.fadeColorB;
    pParams->fadeEnd = pGlobal->hdrState.fadeEnd;
    pParams->fadeStart = pGlobal->hdrState.fadeStart;
    pParams->effectParam0 = pGlobal->hdrState.effectParam0;
    pParams->effectParam1 = pGlobal->hdrState.effectParam1;
    pParams->effectFrame = pGlobal->hdrState.effectFrame;
    pParams->curveA0 = pGlobal->hdrState.curveA0;
    pParams->curveA1 = pGlobal->hdrState.curveA1;
    pParams->curveA2 = pGlobal->hdrState.curveA2;
    pParams->curveB0 = pGlobal->hdrState.curveB0;
    pParams->curveB1 = pGlobal->hdrState.curveB1;
    pParams->curveB2 = pGlobal->hdrState.curveB2;
    pParams->curveWhite = pGlobal->hdrState.curveWhite;
    pParams->streakScale = pGlobal->hdrState.streakScale;
    pParams->streakThreshold = pGlobal->hdrState.streakThreshold;
    pParams->streakLength = pGlobal->hdrState.streakLength;
    pParams->streakAngle = pGlobal->hdrState.streakAngle;
    pParams->streakMode = pGlobal->hdrState.streakMode;
    pParams->blurMode = pGlobal->hdrState.blurMode;
    pParams->blurRadiusX = pGlobal->hdrState.blurRadiusX;
    pParams->blurPassNum = pGlobal->hdrState.blurPassNum;
    pParams->blurRadiusY = pGlobal->hdrState.blurRadiusY;
}
#else
INCLUDE_ASM(gfdDeviceHDRGetParams);
#endif

void gfdDeviceSetFade(f32 fade)
{
    f32 v = 0.0f;
    if (!(fade < 0.0f))
    {
        v = fade > 1.0f ? 1.0f : fade;
    }
    appResrcSysBase->hdrState.fade = v;
}

f32 gfdDeviceGetFade(void)
{
    return appResrcSysBase->hdrState.fade;
}

#ifdef NON_MATCHING
// 2/4 words differ
f32 gfdDeviceGetTimeScale(void)
{
    return fldDeviceTimeScale;
}
#else
INCLUDE_ASM(gfdDeviceGetTimeScale);
#endif

INCLUDE_ASM(gfdPostEffectFiltering);
s32 gfdDevicePostEffectIsBloomEnabled(void)
{
    return (appResrcSysBase->flags.byte[0] >> 4) & (appResrcSysBase->cmpGraphicsTarget > 0.0f);
}

INCLUDE_ASM(gfdDeviceDOFSetParams);
#ifdef NON_MATCHING
// 7/9 words differ
void gfdDeviceDOFGetParams(gfdDeviceDofGetParams *pOut)
{
    gfdDeviceDofGetParams *pDof = &appResrcSysBase->gfdDofParams;
    pOut->focusDist = pDof->focusDist;
    pOut->focusNear = pDof->focusNear;
    pOut->focusFar = pDof->focusFar;
    pOut->nearBlur = pDof->nearBlur;
    pOut->farBlur = pDof->farBlur;
    pOut->blurScale = pDof->blurScale;
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
void gfdDeviceDOFGetParams(gfdDeviceDofGetParams *pOut)
{
    pOut->focusDist = appResrcSysBase->gfdDofParams.focusDist;
    pOut->focusNear = appResrcSysBase->gfdDofParams.focusNear;
    pOut->focusFar = appResrcSysBase->gfdDofParams.focusFar;
    pOut->nearBlur = appResrcSysBase->gfdDofParams.nearBlur;
    pOut->farBlur = appResrcSysBase->gfdDofParams.farBlur;
    pOut->blurScale = appResrcSysBase->gfdDofParams.blurScale;
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
void gfdDeviceDOFGetParams(gfdDeviceDofGetParams *pOut)
{
    gfdGlobal *pGlobal = appResrcSysBase;

    pOut->focusDist = pGlobal->gfdDofParams.focusDist;
    pOut->focusNear = pGlobal->gfdDofParams.focusNear;
    pOut->focusFar = pGlobal->gfdDofParams.focusFar;
    pOut->nearBlur = pGlobal->gfdDofParams.nearBlur;
    pOut->farBlur = pGlobal->gfdDofParams.farBlur;
    pOut->blurScale = pGlobal->gfdDofParams.blurScale;
}
#else
INCLUDE_ASM(gfdDeviceDOFGetParams);
#endif

#endif

#endif

INCLUDE_ASM(gfdDeviceOUTLINEFiltering);
s32 gfdDeviceRenderDisableStencilTest(void)
{
    gfdDevRenderStateSetStencilTestEnable((gfdDevStencilTestState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB, 0);
    return 1;
}

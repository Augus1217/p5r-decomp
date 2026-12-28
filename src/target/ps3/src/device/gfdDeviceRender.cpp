#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"
#include "target/core/src/graphics/effect/gfdPostEffect.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdDeviceRenderPostProcessFilterMode4);
INCLUDE_ASM(gfdDeviceRenderPostProcessFilterSlot50);
INCLUDE_ASM(gfdDeviceRenderPostProcessFilterMode3);
INCLUDE_ASM(gfdDeviceRegisterToneMapShaderFlags);
INCLUDE_ASM(_ZN21gfdDeviceShaderVertexC1Ev);
INCLUDE_ASM(_ZN21gfdDeviceShaderVertexD1Ev);
INCLUDE_ASM(gfdDeviceObjectDelete);
INCLUDE_ASM(gfdDevShaderStateGetCachedObject);
INCLUDE_ASM(gfdDevShaderStateBindCachedObject);
INCLUDE_ASM(_ZN23gfdDeviceShaderFragmentC1Ev);
INCLUDE_ASM(_ZN23gfdDeviceShaderFragmentD1Ev);
INCLUDE_ASM(_ZN23gfdDeviceShaderFragmentD0Ev);
INCLUDE_ASM(_ZN21gfdDeviceShaderObjectC1Ev);
INCLUDE_ASM(_ZN21gfdDeviceShaderObjectD1Ev);
INCLUDE_ASM(_ZN21gfdDeviceShaderObjectD0Ev);
INCLUDE_ASM(gfdDeviceRenderDrawColorQuad);
INCLUDE_ASM(gfdDevGetPostEffectWidth);
INCLUDE_ASM(gfdDevGetPostEffectHeight);
INCLUDE_ASM(gfdDeviceRenderInitialize);
INCLUDE_ASM(gfdDeviceRenderGetScreenWidthScale);
INCLUDE_ASM(gfdDeviceRenderGetScreenHeightScale);
INCLUDE_ASM(gfdDeviceGetWidthA);
INCLUDE_ASM(gfdDeviceGetHeight);
INCLUDE_ASM(gfdDeviceRenderCreateTexture);
INCLUDE_ASM(gfdDeviceRenderSetTextureBiasByPool);
INCLUDE_ASM(gfdDeviceRenderSetup);
INCLUDE_ASM(gfdDeviceRenderSetClearColor);
INCLUDE_ASM(gfdDeviceRenderRelease);
INCLUDE_ASM(gfdDeviceRenderSetScissor);
INCLUDE_ASM(gfdDeviceRenderCapture);
INCLUDE_ASM(gfdDeviceRenderDrawFullscreenSurface);
void gfdDeviceRenderSwap()
{
}

INCLUDE_ASM(gfdDeviceRenderSetDrawListMode);
INCLUDE_ASM(gfdDeviceRenderFrameBegin);
INCLUDE_ASM(gfdDeviceRenderSetViewportDefaultState);
INCLUDE_ASM(gfdDeviceRenderSetCameraConstants);
INCLUDE_ASM(gfdDeviceRenderPresent);
INCLUDE_ASM(gfdDeviceRenderFrameSetupTargets);
INCLUDE_ASM(gfdDeviceRenderSetCameraMatrixA);
INCLUDE_ASM(gfdDeviceRenderSetTransformWorld);
INCLUDE_ASM(gfdDeviceRenderRestoreDefaultTargets);
INCLUDE_ASM(gfdDeviceRenderClearDefault);
INCLUDE_ASM(gfdDeviceRenderClearImpl);
INCLUDE_ASM(gfdDeviceRenderClearSurface);
INCLUDE_ASM(gfdDeviceRenderShadowPre);
INCLUDE_ASM(gfdDeviceRenderCalcViewMatrix);
INCLUDE_ASM(gfdDeviceRenderShadowPost);
INCLUDE_ASM(gfdDeviceRenderShadowBegin);
INCLUDE_ASM(j_gfdShaderClear);

s32 gfdDeviceRenderReturnTrue()
{
    return 1;
}

INCLUDE_ASM(gfdDeviceRenderNop);
INCLUDE_ASM(gfdDeviceRenderReflectionBegin);
INCLUDE_ASM(gfdDeviceRenderReflectionEnd);
INCLUDE_ASM(gfdDeviceAvailableDeferredRendering);
INCLUDE_ASM(gfdGetCurrentCmdBuffer);
INCLUDE_ASM(gfdDeviceGetWidthB);
INCLUDE_ASM(gfdDeviceRenderGetDisplayHeight);
INCLUDE_ASM(gfdDeviceRenderGetViewportScaleX);
INCLUDE_ASM(gfdDeviceRenderGetViewportScaleY);
INCLUDE_ASM(gfdDeviceRenderGetScreenScaleX);
INCLUDE_ASM(gfdDeviceRenderGetScreenScaleY);

s32 gfdDeviceRenderIsScreenScaleEnabled()
{
    return 1;
}

INCLUDE_ASM(gfdDeviceRenderGetClearColor);
INCLUDE_ASM(gfdDeviceRenderSetCameraMatrixB);
INCLUDE_ASM(gfdDeviceRenderUploadTransposedMatrix);
INCLUDE_ASM(gfdDeviceRenderSetConstantColor);
INCLUDE_ASM(gfdDeviceRenderCreateIndexBuffer);
INCLUDE_ASM(gfdDeviceRenderReleaseIndexBuffer);
INCLUDE_ASM(gfdDeviceRenderCloneIndexBuffer);
INCLUDE_ASM(gfdDeviceRenderLockIndexBuffer);

void gfdDeviceRenderUnlockIndexBuffer(void * arg)
{
}

INCLUDE_ASM(gfdDeviceRenderGetVertexStride);
INCLUDE_ASM(gfdDeviceRenderBuildVertexFormat);
INCLUDE_ASM(gfdDeviceRenderCreateVertexBuffer);
INCLUDE_ASM(gfdDeviceRenderReleaseVertexBuffer);
INCLUDE_ASM(gfdDeviceRenderCloneVertexBuffer);
INCLUDE_ASM(gfdDeviceRenderLockVertexBuffer);
INCLUDE_ASM(gfdDeviceRenderSetFogColor);
INCLUDE_ASM(gfdDeviceRenderNop1);
INCLUDE_ASM(gfdJobReEnqueue);
INCLUDE_ASM(gfdDeviceRenderTransferImDataToVertexBuffer);
INCLUDE_ASM(gfdDeviceRenderTransferVertexBufferToImData);
INCLUDE_ASM(gfdDeviceRenderCreateSkinBuffer);
INCLUDE_ASM(gfdDeviceRenderReleaseSkinBuffer);
INCLUDE_ASM(gfdDeviceRenderTransferImDataToSkinBuffer);
INCLUDE_ASM(gfdDeviceRenderTransferSkinBufferToImData);
INCLUDE_ASM(gfdDeviceRenderCreateBlankTexture);
INCLUDE_ASM(gfdDeviceRenderCreateShaderStateCopy);
INCLUDE_ASM(gfdDeviceRenderReleaseTexture);
s32 gfdDeviceRenderGetTextureWidth(gfdDeviceRenderTextureInfo *pInfo)
{
    return pInfo->flags;
}

INCLUDE_ASM(gfdDeviceRenderGetTextureHeight);

INCLUDE_ASM(sub_FD8570);
INCLUDE_ASM(gfdDeviceRenderGetTextureMipLevels);
INCLUDE_ASM(gfdDeviceRenderIsMaterialType8Or9);
INCLUDE_ASM(gfdDeviceRenderCreateTextureObject);
INCLUDE_ASM(gfdDeviceRenderReleaseTextureObject);
INCLUDE_ASM(gfdDeviceRenderNop2);
s32 gfdDeviceRenderTextureStreamWrite()
{
    return 0;
}

s32 gfdDeviceRenderGetInstanceImageType()
{
    return 1;
}

INCLUDE_ASM(gfdDeviceRenderCreateInstanceImage);
INCLUDE_ASM(gfdDeviceRenderReleaseInstanceImage);
INCLUDE_ASM(gfdDeviceRenderPreProcess);
INCLUDE_ASM(gfdDeviceRenderRippleFlareFilteringOtCallback);
INCLUDE_ASM(gfdDeviceRenderOUTLINEFilteringOtCallback);
INCLUDE_ASM(gfdDeviceRenderPostProcess);
INCLUDE_ASM(gfdDeviceRenderPostEffectBeginOtCallback);
INCLUDE_ASM(gfdDeviceRenderFXAAOtCallback);
INCLUDE_ASM(gfdDeviceRenderFXAAOtPostCallback);
s64 gfdDeviceRenderHDRFilteringOtCallback(s64 a1, s64 a2)
{
    return gfdDeviceHDRFiltering(a2);
}

INCLUDE_ASM(gfdDeviceRenderHDRFilteringOtPostCallback);
INCLUDE_ASM(gfdDeviceRenderColorCorrectionOtCallback);
INCLUDE_ASM(gfdDeviceRenderPostEffectFilteringOtCallback);
INCLUDE_ASM(gfdDeviceRenderPostEffectFilteringOtPostCallback);
INCLUDE_ASM(gfdDeviceRenderPostProcessMode3OtCallback);
INCLUDE_ASM(gfdDeviceRenderPostProcessMode4OtCallback);
#ifdef NON_MATCHING
// 1/2 words differ
void gfdDeviceRenderDrawListsExecute(s64 a1, s32 list)
{
    gfdDeviceRenderDrawLists(list);
}

#else
INCLUDE_ASM(gfdDeviceRenderDrawListsExecute);
#endif

INCLUDE_ASM(gfdDeviceRenderPostEffectEndOtCallback);
INCLUDE_ASM(gfdDeviceRenderSetState);
INCLUDE_ASM(gfdDeviceRenderSetStateOPAQUE);
INCLUDE_ASM(j_gfdDeviceRenderSetStateOPAQUE);
INCLUDE_ASM(gfdDeviceRenderSetStateSEMITRANS);
INCLUDE_ASM(gfdDeviceRenderSetStateSemiTransConstA);
INCLUDE_ASM(gfdDeviceRenderSetStateSemiTransConstB);
INCLUDE_ASM(gfdDeviceRenderSetStateSemiTransConstC);
INCLUDE_ASM(gfdDeviceRenderSetStateADDTRANS);
INCLUDE_ASM(gfdDeviceRenderSetStateSUBTRANS);
INCLUDE_ASM(gfdDeviceRenderSetStateMODULATETRANS);
INCLUDE_ASM(gfdDeviceRenderSetStateMODULATE2TRANS);
INCLUDE_ASM(gfdDeviceRenderSetStateShadowOPAQUE);
INCLUDE_ASM(gfdDeviceRenderSetStateShadowALPHATEST);
INCLUDE_ASM(gfdDeviceRenderSetStateSEMITRANSEx);
INCLUDE_ASM(gfdDeviceRenderBeginOUTLINE);
INCLUDE_ASM(gfdDeviceRenderEndOUTLINE);
INCLUDE_ASM(gfdDeviceRenderBeginZBuffer);
INCLUDE_ASM(gfdDeviceRenderEndZBuffer);
INCLUDE_ASM(gfdDeviceRenderBeginZBufferP);
INCLUDE_ASM(gfdDeviceRenderEndZBufferP);
INCLUDE_ASM(gfdDeviceRenderBeginZBufferC);
INCLUDE_ASM(gfdDeviceRenderEndZBufferC);
INCLUDE_ASM(gfdDeviceRenderBeginGBuffer);
INCLUDE_ASM(gfdDeviceRenderEndGBuffer);
INCLUDE_ASM(gfdDeviceRenderCalcSpotLightMatrix);
INCLUDE_ASM(gfdDeviceRenderCalcPointLightMatrix);
INCLUDE_ASM(gfdDeviceRenderDrawLightVolume);
INCLUDE_ASM(gfdDeviceRenderPackLightData);
INCLUDE_ASM(gfdDeviceRenderUploadLightData);
INCLUDE_ASM(gfdDeviceRenderSetLightConstant);
s32 gfdDeviceRenderReturn8()
{
    return 8;
}

void gfdDeviceRenderSetFullscreenRenderClearColor(gfdRGB * arg)
{
}

void gfdDeviceRenderSetFullscreenRenderClearMode(u8 arg)
{
}

INCLUDE_ASM(gfdDeviceRenderBeginFullscreenRenderTexture);
INCLUDE_ASM(gfdDeviceRenderEndFullscreenRenderTexture);
INCLUDE_ASM(gfdDeviceRenderScene1Setup);
INCLUDE_ASM(gfdDeviceRenderScene1BeginOtCallback);
INCLUDE_ASM(gfdDeviceRenderScene1HDRDecodeAndOutlineOtCallback);
INCLUDE_ASM(gfdDeviceRenderScene1FXAAOtCallback);
INCLUDE_ASM(gfdDeviceRenderScene1EndOtCallback);
INCLUDE_ASM(gfdDeviceRenderAllocZeroWord);
INCLUDE_ASM(j_gfdMemFree_22);
f32 gfdDeviceRenderGetFloatField0(gfdDeviceRenderFloat * pValue)
{
    return pValue->value;
}

INCLUDE_ASM(gfdDeviceRenderSetGamma);
INCLUDE_ASM(gfdDeviceSetRenderSize);
INCLUDE_ASM(gfdDeviceRenderResizeTargets);
INCLUDE_ASM(gfdDeviceRenderCreateDepthSurface);
INCLUDE_ASM(gfdDeviceRenderLinkSetFloatConstant);
INCLUDE_ASM(gfdDeviceRenderSetFloatConstantOtCallback);
INCLUDE_ASM(gfdDevHizCreate);
INCLUDE_ASM(gfdDevHizRelease);
INCLUDE_ASM(gfdDevHizRequestUpdate);
INCLUDE_ASM(gfdDeviceRenderDepthCopyOtCallback);
INCLUDE_ASM(gfdDeviceRenderHeightMapGetHeight);
s32 gfdDeviceRenderHeightMapGetCount()
{
    return 6;
}

INCLUDE_ASM(gfdDeviceRenderHeightMapGetSize);
INCLUDE_ASM(gfdDevCmdSetDebugMarker);
s32 gfdDeviceRenderGetBaseWidth(void)
{
    return 1920;
}

s32 gfdDeviceRenderGetBaseHeight(void)
{
    return 1080;
}

INCLUDE_ASM(gfdTexturePoolListParse);
INCLUDE_ASM(gfdMatchWildcard);

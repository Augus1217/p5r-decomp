#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"
#include "target/core/src/graphics/effect/gfdPostEffect.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "lib/needle/needle/DeviceObject.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "lib/needle/needle/DeviceObject.h"
#include "target/ps3/src/graphics/gfdGpuBuffer.h"
#include "target/ps3/src/device/gfdDev_8.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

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
s32 gfdDevGetPostEffectWidth(void)
{
    return gfdDevCmdDeviceTable->gfdPostEffectSize[0];
}

s32 gfdDevGetPostEffectHeight(void)
{
    return gfdDevCmdDeviceTable->gfdPostEffectSize[1];
}

INCLUDE_ASM(gfdDeviceRenderInitialize);
f32 gfdDeviceRenderGetScreenWidthScale(void)
{
    return (f32)gfdDevCmdDeviceTable->gfdDeviceRenderSetting41 / 1920.0f;
}

f32 gfdDeviceRenderGetScreenHeightScale(void)
{
    return (f32)gfdDevCmdDeviceTable->gfdDeviceRenderSetting42 / 1080.0f;
}

s64 gfdDeviceGetWidthA()
{
    return gfdDevCmdDeviceTable->gfdDeviceRenderSetting41;
}

s64 gfdDeviceGetHeight()
{
    return gfdDevCmdDeviceTable->gfdDeviceRenderSetting42;
}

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
void gfdDeviceRenderRestoreDefaultTargets(void)
{
    gfdDevCmdDevice *pDevice = gfdDevCmdDeviceTable;
    gfdDeviceSurfaceTexture *pColor = pDevice->gfdDeviceFrameTargetSub;
    gfdDeviceRenderDepthSurface *pDepth = pDevice->gfdDeviceRenderSetting50;

    if (pColor) {
        pDevice->gfdDeviceRenderColorSurface = pColor;
    }
    if (pDepth) {
        pDevice->gfdDeviceDepthSurface = pDepth;
    }
}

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

void gfdDeviceRenderNop()
{
}

INCLUDE_ASM(gfdDeviceRenderReflectionBegin);
INCLUDE_ASM(gfdDeviceRenderReflectionEnd);
s32 gfdDeviceAvailableDeferredRendering(void)
{
    return (appResrcSysBase->flags.byte[1] >> 4) & 1;
}

gfdCmdBuffer *gfdGetCurrentCmdBuffer(void)
{
    return appResrcSysBase->gfdDeviceRenderCmdBuffer;
}

s32 gfdDeviceGetWidthB(void)
{
    return gfdDevCmdDeviceTable->gfdDeviceRenderSetting41;
}

s32 gfdDeviceRenderGetDisplayHeight(void)
{
    return gfdDevCmdDeviceTable->gfdDeviceRenderSetting42;
}

f32 gfdDeviceRenderGetViewportScaleX(void)
{
    return gfdDevCmdDeviceTable->gfdViewportScaleX;
}

f32 gfdDeviceRenderGetViewportScaleY(void)
{
    return gfdDevCmdDeviceTable->gfdViewportScaleY;
}

f32 gfdDeviceRenderGetScreenScaleX(void)
{
    return gfdDevCmdDeviceTable->gfdScreenScaleX;
}

f32 gfdDeviceRenderGetScreenScaleY(void)
{
    return gfdDevCmdDeviceTable->gfdScreenScaleY;
}

s32 gfdDeviceRenderIsScreenScaleEnabled()
{
    return 1;
}

#ifdef NON_MATCHING
// 1/32 words differ
void gfdDeviceRenderGetClearColor(gfdRGB *pRGB)
{
    pRGB->r = (u8)(gfdDevCmdDeviceTable->gfdDeviceRenderClearColorValueA * 255.0f);
    pRGB->g = (u8)(gfdDevCmdDeviceTable->gfdDeviceRenderClearColorValueG * 255.0f);
    pRGB->b = (u8)(gfdDevCmdDeviceTable->gfdDeviceRenderClearColorValueB * 255.0f);
}
#else
INCLUDE_ASM(gfdDeviceRenderGetClearColor);
#endif

INCLUDE_ASM(gfdDeviceRenderSetCameraMatrixB);
INCLUDE_ASM(gfdDeviceRenderUploadTransposedMatrix);
INCLUDE_ASM(gfdDeviceRenderSetConstantColor);
INCLUDE_ASM(gfdDeviceRenderCreateIndexBuffer);
void gfdDeviceRenderReleaseIndexBuffer(gfdDeviceRenderBuffer *pBuffer)
{
    if (gfdAtomicDecrement(&pBuffer[1].refCount) == 0)
    {
        if (pBuffer->pResBuffer != 0)
        {
            gfdResourcesFree((gfdResBuffer *)pBuffer->pResBuffer);
            pBuffer->pResBuffer = 0;
        }
        gfdChipFree(pBuffer);
    }
}

void *gfdDeviceRenderCloneIndexBuffer(void *pBuffer)
{
    gfdDeviceRenderIndexBuffer *pIndexBuffer = static_cast<gfdDeviceRenderIndexBuffer *>(pBuffer);

    gfdAtomicIncrement(&pIndexBuffer->refCount);
    return pBuffer;
}

INCLUDE_ASM(gfdDeviceRenderLockIndexBuffer);

void gfdDeviceRenderUnlockIndexBuffer(void * arg)
{
}

INCLUDE_ASM(gfdDeviceRenderGetVertexStride);
INCLUDE_ASM(gfdDeviceRenderBuildVertexFormat);
INCLUDE_ASM(gfdDeviceRenderCreateVertexBuffer);
INCLUDE_ASM(gfdDeviceRenderReleaseVertexBuffer);
void *gfdDeviceRenderCloneVertexBuffer(void *pBuffer)
{
    gfdDeviceRenderVertexBuffer *pVertexBuffer = static_cast<gfdDeviceRenderVertexBuffer *>(pBuffer);

    gfdAtomicIncrement(&pVertexBuffer->refCount);
    return pBuffer;
}

INCLUDE_ASM(gfdDeviceRenderLockVertexBuffer);
void gfdDeviceRenderSetFogColor()
{
}

void gfdDeviceRenderNop1()
{
}

#ifdef NON_MATCHING
// 2/4 words differ
s32 gfdJobReEnqueue(void *func, gfdJobWork *pWork)
{
    s32 (*pEntries)[8] = (s32 (*)[8])func;
    u32 index = (u32)(u64)pWork;

    return pEntries[index][7];
}

#else
s32 gfdJobReEnqueue(void *pJobs, u32 index)
{
    return ((s32 (*)[8])pJobs)[index][7];
}

#endif

INCLUDE_ASM(gfdDeviceRenderTransferImDataToVertexBuffer);
INCLUDE_ASM(gfdDeviceRenderTransferVertexBufferToImData);
INCLUDE_ASM(gfdDeviceRenderCreateSkinBuffer);
void gfdDeviceRenderReleaseSkinBuffer(gfdDeviceRenderGpuBufferRef *pRef)
{
    gfdGpuBufferRelease(pRef->pGpuBuffer);
    gfdChipFree(pRef);
}

INCLUDE_ASM(gfdDeviceRenderTransferImDataToSkinBuffer);
INCLUDE_ASM(gfdDeviceRenderTransferSkinBufferToImData);
INCLUDE_ASM(gfdDeviceRenderCreateBlankTexture);
INCLUDE_ASM(gfdDeviceRenderCreateShaderStateCopy);
void gfdDeviceRenderReleaseTexture(gfdTextureDevice *pTexture)
{
    if (pTexture->pVtbl != 0)
    {
        needleReleaseRef(pTexture->pVtbl);
    }
    if (pTexture->pDriverVtbl != 0)
    {
        needleReleaseRef(pTexture->pDriverVtbl);
    }
    gfdMemFree(pTexture);
}

s32 gfdDeviceRenderGetTextureWidth(gfdDeviceRenderTextureInfo *pInfo)
{
    return pInfo->flags;
}

s32 gfdDeviceRenderGetTextureHeight(gfdDeviceRenderTextureDesc *pDesc)
{
    return pDesc->format;
}

INCLUDE_ASM(sub_FD8570);
s32 gfdDeviceRenderGetTextureMipLevels(gfdDeviceRenderTextureResource *pResource)
{
    return pResource->pMipInfo->levels;
}

bool gfdDeviceRenderIsMaterialType8Or9(gfdDeviceRenderMaterialResource *pMaterial)
{
    return (pMaterial->pInfo->shadingType & ~1) == 8;
}

INCLUDE_ASM(gfdDeviceRenderCreateTextureObject);
INCLUDE_ASM(gfdDeviceRenderReleaseTextureObject);
void gfdDeviceRenderNop2()
{
}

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
void gfdDeviceRenderFXAAOtCallback()
{
}

void gfdDeviceRenderFXAAOtPostCallback()
{
}

s64 gfdDeviceRenderHDRFilteringOtCallback(s64 a1, s64 a2)
{
    return gfdDeviceHDRFiltering(a2);
}

void gfdDeviceRenderHDRFilteringOtPostCallback()
{
}

INCLUDE_ASM(gfdDeviceRenderColorCorrectionOtCallback);
INCLUDE_ASM(gfdDeviceRenderPostEffectFilteringOtCallback);
void gfdDeviceRenderPostEffectFilteringOtPostCallback()
{
}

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
void gfdDeviceRenderSetStateSEMITRANSEx(void)
{
    gfdDevRenderStateSetAlphaTest((gfdDeviceRenderStateAlphaTest *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB, 1, 3, 1);
    gfdGlobal *pGlobal = appResrcSysBase;
    pGlobal->gfdRenderStateCacheA = (void *)1;
    pGlobal->gfdRenderStateCacheB = (void *)1;
    pGlobal->gfdRenderStateCacheC = NULL;
}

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
#ifdef NON_MATCHING
// 8/28 words differ
void gfdDeviceRenderScene1FXAAOtCallback(gfdRenderOt *pOt)
{
    gfdDevCmdDevice *pDevice = gfdDevCmdDeviceTable;
    gfdDeviceSurfaceTexture *pCurrent = pDevice->gfdRenderTargetCurrent;

    gfdDeviceRenderPostProcessFilterSlot50(pDevice->gfdDeviceFrameTargetSub, pCurrent);
    gfdDevSurfaceClearPending(pDevice->gfdDeviceDepthSurface);
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
void gfdDeviceRenderScene1FXAAOtCallback(gfdRenderOt *pOt)
{
    gfdDevCmdDevice *pDevice = gfdDevCmdDeviceTable;
    gfdDeviceSurfaceTexture *pDst = pDevice->gfdRenderTargetCurrent;
    gfdDeviceSurfaceTexture *pSrc = pDevice->gfdDeviceFrameTargetSub;
    gfdDeviceRenderPostProcessFilterSlot50(pSrc, pDst);
    gfdDevSurfaceClearPending(pDevice->gfdDeviceDepthSurface);
}
#else
INCLUDE_ASM(gfdDeviceRenderScene1FXAAOtCallback);
#endif

#endif

INCLUDE_ASM(gfdDeviceRenderScene1EndOtCallback);
INCLUDE_ASM(gfdDeviceRenderAllocZeroWord);
INCLUDE_ASM(j_gfdMemFree_22);
f32 gfdDeviceRenderGetFloatField0(gfdDeviceRenderFloat * pValue)
{
    return pValue->value;
}

#ifdef NON_MATCHING
// 8/12 words differ
void gfdDeviceRenderSetGamma(f32 gamma)
{
    f32 limit = 2.0f;
    f32 low = 0.1f;
    f32 clamped = gamma;

    if (!(gamma <= limit)) {
        clamped = limit;
    }
    if (!(gamma >= low)) {
        clamped = low;
    }
    gfdDevCmdDeviceTable->gfdDeviceRenderSetting54 = clamped;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
void gfdDeviceRenderSetGamma(f32 gamma)
{
    f32 clamped = 2.0f < gamma ? 2.0f : gamma;
    gfdDevCmdDeviceTable->gfdDeviceRenderSetting54 = gamma < 0.1f ? 0.1f : clamped;
}
#else
INCLUDE_ASM(gfdDeviceRenderSetGamma);
#endif

#endif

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

void gfdDeviceRenderHeightMapGetSize(gfdDeviceSurfaceTexture **ppTextures, u16 index, u32 *pWidth, u32 *pHeight)
{
    gfdDeviceSurfaceTexture *pTexture = ppTextures[index];

    *pWidth = (u16)pTexture->width;
    *pHeight = (u16)pTexture->height;
}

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

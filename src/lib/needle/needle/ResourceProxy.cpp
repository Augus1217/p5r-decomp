#include "include_asm.h"
#include "lib/needle/needle/ResourceProxy.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/needle/needle/Rsdx11MemoryPool.h"
#include "lib/needle/needle/Rsdx11RenderTargetView.h"

INCLUDE_ASM(_ZN2hh6needle28nxGfxTextureResourceCreate1dElP24needleGpuBufferSlice_tagPmPl);
INCLUDE_ASM(_ZN2hh6needle28nxGfxTextureResourceCreate2dElP24needleTextureGfxDesc_tagPmPl);
INCLUDE_ASM(_ZN2hh6needle28nxGfxTextureResourceCreate3dElP20needleRenderArea_tagPmPl);
INCLUDE_ASM(_ZN2hh6needle29nxGfxShaderResourceViewCreateEP23needleTextureLoader_tagP27needleTextureStreamDesc_tagPjPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle30nxGfxUnorderedAccessViewCreateEP22needleDeviceHandle_tagP22needleResourceDesc_tagPjPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle27nxGfxRenderTargetViewCreateElP18needleDrawParams_tPjPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle27nxGfxDepthStencilViewCreateElP22needleDispatchParams_tPjPP18needleResource_tag);
#ifdef NON_MATCHING
// 1/6 words differ
s64 hh::needle::CreateInputLayoutDevice(s64 a1, s64 a2, u32 a3, s64 a4, s64 a5, needleResource **a6)
{
    return nxGfxInputLayoutCreate(a2, a3, a4, a5, a6);
}

#else
INCLUDE_ASM(_ZN2hh6needle23CreateInputLayoutDeviceElljllPP18needleResource_tag);
#endif

INCLUDE_ASM(_ZN2hh6needle19ShaderBucketsEnableEP34needleRsdxDevice11RendererCore_tag);
#ifdef NON_MATCHING
// 4/29 words differ
s64 hh::needle::ShaderBucketsDisable(needleFrameEndState *pState)
{
    nn::os::MutexType *pMutex = (nn::os::MutexType *)(pState->pOwner + 15768);
    needleRsdxDevice11RendererCore *pCore;
    u32 result;

    LockMutex(pMutex);
    pCore = (needleRsdxDevice11RendererCore *)pState->pOwner;
    if (pCore->bucketCount != 0)
    {
        ShaderBucketsFlush(pCore);
        result = 0;
        pCore = (needleRsdxDevice11RendererCore *)pState->pOwner;
        pCore->bucketCount = 0;
    }
    else
    {
        result = 1;
    }
    UnlockMutex(pMutex);
    return result;
}

#else
#ifdef NON_MATCHING
// 2/29 words differ
s64 hh::needle::ShaderBucketsDisable(needleFrameEndState *pState)
{
    nn::os::MutexType *pMutex = (nn::os::MutexType *)(pState->pOwner + 15768);
    u32 result;

    LockMutex(pMutex);
    needleRsdxShaderBuckets *pBuckets = (needleRsdxShaderBuckets *)pState->pOwner;
    if (pBuckets->bEnable != 0)
    {
        ShaderBucketsFlush((needleRsdxDevice11RendererCore *)pBuckets);
        result = 0;
        pBuckets = (needleRsdxShaderBuckets *)pState->pOwner;
        pBuckets->bEnable = 0;
    }
    else
    {
        result = 1;
    }
    UnlockMutex(pMutex);
    return (u32)result;
}
#else
INCLUDE_ASM(_ZN2hh6needle20ShaderBucketsDisableEP23needleFrameEndState_tag);
#endif

#endif

INCLUDE_ASM(_ZN2hh6needle18ShaderBucketsFlushEP34needleRsdxDevice11RendererCore_tag);
INCLUDE_ASM(_ZN2hh6needle19ShaderBucketsCreateEP27needleRsdxShaderBuckets_tagPPjPljPP30needleShaderPackCreateInfo_tag);
INCLUDE_ASM(_ZN2hh6needle18ShaderBucketCreateEP27needleRsdxShaderBuckets_tagPPjPljPP30needleShaderPackCreateInfo_tag);
INCLUDE_ASM(_ZN2hh6needle25ShaderBucketCreateDefaultEP22needleStageBuildCs_tagPPjPljPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle24ShaderBucketCreateSecondEP22needleStageBuildPs_tagPPjPljPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle20ShaderResourceCreateEP27needleRsdxShaderBuckets_tagPPjPljPP30needleShaderPackCreateInfo_tag);
INCLUDE_ASM(_ZN2hh6needle23ShaderResourceCreateAltEP22needleStageBuildVs_tagPPjPljPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle21nxGfxBlendStateCreateElP24needleBlendStateDesc_tagPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle28nxGfxDepthStencilStateCreateElP26needleDepthStencilDesc_tagPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle17CreateStateObjectElPjPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle18nxGfxSamplerCreateEP16needleDevice_tagP21needleSamplerDesc_tagPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle12CreateDeviceEPP18needleResource_tagPlS3_jP21needleQueueParams_tagP22needleDeviceParams_tag);
INCLUDE_ASM(_ZN2hh6needle18CreateCommandQueueEP18netWrapperItemListPP18needleResource_tagljPijj);
INCLUDE_ASM(_ZN2hh6needle17GpuAllocatorAllocEP22needleGpuAllocator_tagjjP24needleGpuBufferSlice_tag);
INCLUDE_ASM(_ZN2hh6needle23GpuAllocatorGetOwnerPtrEP25needleGpuAllocatorRef_tagl);
INCLUDE_ASM(_ZN2hh6needle13ResourceProxy11DestroyBaseEv);
INCLUDE_ASM(_ZN2hh6needle13ResourceProxy6DeleteEv);
INCLUDE_ASM(_ZN2hh6needle19CreateDynamicBufferEP20needleObjectPool_taglPP18needleResource_tag);

s64 hh::needle::DeviceIsSupported()
{
    return 1;
}

void hh::needle::Rsdx11RenderTargetView::Reset()
{
    if (m_pResource)
    {
        hh::needle::ResourceReleaseRefCheck(m_pResource);
    }
    m_pResource = nullptr;
}

INCLUDE_ASM(_ZN2hh6needle19nxGfxBufferDestructEP21needleGfxResource_tag);
INCLUDE_ASM(_ZN2hh6needle11GfxResource6DeleteEv);

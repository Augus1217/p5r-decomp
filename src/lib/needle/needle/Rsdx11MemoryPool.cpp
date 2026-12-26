#include "include_asm.h"
#include "lib/needle/needle/Rsdx11MemoryPool.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "lib/needle/needle/ResourceProxy.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(_ZN2hh6needle18nxGfxDeviceAcquireEv);
INCLUDE_ASM(_ZN2hh6needle18nxGfxDeviceReleaseEv);
INCLUDE_ASM(_ZN2hh6needle16GetRsdxGfxDeviceEv);
INCLUDE_ASM(_ZN2hh6needle24RsdxDispatchAsyncCommandEljljjc);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11MemoryPoolD1Ev);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11MemoryPoolD0Ev);
INCLUDE_ASM(_ZN2hh6needle24nxGfxGpuBufferMemoryInitEP21nxGpuBufferMemory_taglmi);
INCLUDE_ASM(_ZN2hh6needle23nxGfxGpuBufferMemoryNewElmi);
INCLUDE_ASM(_ZN2hh6needle11Rsdx11FenceD1Ev);
INCLUDE_ASM(_ZN2hh6needle11Rsdx11FenceD0Ev);
INCLUDE_ASM(_ZN2hh6needle18RsdxResourceHandleC1Ev);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11FenceQueueD1Ev);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11FenceQueueD0Ev);
INCLUDE_ASM(_ZN2hh6needle26nxGfxFenceQueuePopSignaledEP24needleTimestampQueue_tagPm);
INCLUDE_ASM(_ZN2hh6needle17nxGfxFenceNodeNewEll);
INCLUDE_ASM(_ZN2hh6needle19ReturnCommandBufferEP23needleIntrusiveList_tagP18netWrapperItemList);
INCLUDE_ASM(_ZN2hh6needle15nxGfxDeviceInitEP15nxGfxDevice_tag);
INCLUDE_ASM(_ZN2hh6needle19NVNGraphicsAllocateEmm);
s64 hh::needle::NVNGraphicsFree(s64 result)
{
    if (result != 0) {
        return needleHeapFreeForward(0, reinterpret_cast<void *>(result));
    }
    return result;
}

INCLUDE_ASM(_ZN2hh6needle21NVNGraphicsReallocateEll);
INCLUDE_ASM(_ZN2hh6needle11SetViewportEP29needleViewportRenderState_tagliij);
INCLUDE_ASM(_ZN2hh6needle22nxGfxSwapChainFinalizeEl);
INCLUDE_ASM(_ZN2hh6needle26nxGfxDisplayInitResolutionEP29needleViewportRenderState_tagliij);
INCLUDE_ASM(_ZN2hh6needle17nxGfxDisplaySetupEP22needleCommandQueue_taglllllP21needleQueueParams_taglj);
INCLUDE_ASM(_ZN2hh6needle21nxGfxSwapChainPresentEP25needleSwapChainHandle_tagj);
INCLUDE_ASM(needleCallDeviceHook);
INCLUDE_ASM(_ZN2hh6needle16GetScanBufferRtvEljPm);
INCLUDE_ASM(_ZN2hh6needle13GetBackBufferEljPm);
INCLUDE_ASM(_ZN2hh6needle18nxGfxSwapChainInitEP26needleCommandQueueInit_tag);
INCLUDE_ASM(_ZN2hh6needle15Rsdx11SwapChainD1Ev);
INCLUDE_ASM(_ZN2hh6needle15Rsdx11SwapChainD0Ev);
INCLUDE_ASM(_ZN2hh6needle18Rsdx11GetLocalAttrEP19needleLocalAttr_tagPKcj);
INCLUDE_ASM(_ZN2hh6needle22nxGfxInputLayoutCreateEljllPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle20GetMeshListEntryInfoEjPjS1_Pb);
#ifdef NON_MATCHING
// 7/9 words differ
bool hh::needle::GetMeshListEntry(s32 index, u32 *pValue, bool *pHasHighBit)
{
    u32 entry = needleMeshListEntries[static_cast<u32>(index)];

    *pValue = entry & 0xFFFF;
    *pHasHighBit = entry >> 31;
    return *pValue != 0;
}
#else
INCLUDE_ASM(_ZN2hh6needle16GetMeshListEntryEiPjPb);
#endif

#ifdef NON_MATCHING
// 6/9 words differ
s32 hh::needle::GetImagePitch(s32 format)
{
    s32 index = format - 39;

    if (static_cast<u32>(index) <= 19) {
        return needleImagePitchTable[index];
    }
    return 4;
}

#else
INCLUDE_ASM(_ZN2hh6needle13GetImagePitchEi);
#endif

#ifdef NON_MATCHING
// 6/9 words differ
s32 hh::needle::GetImageTall(s32 format)
{
    s32 index = format - 39;

    if (static_cast<u32>(index) <= 19) {
        return needleImageTallTable[index];
    }
    return 4;
}

#else
INCLUDE_ASM(_ZN2hh6needle12GetImageTallEi);
#endif

s32 hh::needle::IsTiledFormat(s32 format)
{
    return static_cast<u32>(format - 26) < 33;
}

INCLUDE_ASM(_ZN2hh6needle17GetImageBlockSizeEi);
INCLUDE_ASM(_ZN2hh6needle17GetImageAlignmentEP19needleImageDesc_tag);
INCLUDE_ASM(_ZN2hh6needle13CalcImageSizeEP19needleImageDesc_tagijjj);
INCLUDE_ASM(_ZN2hh6needle25nxGfxTextureCalcMipLayoutEPjP28nxGfxTextureLayoutSource_tagl);
INCLUDE_ASM(_ZN2hh6needle23nxGfxDescriptorAddEntryEP23needleMemoryManager_tagP26needleMemoryDescriptor_tag);
INCLUDE_ASM(_ZN2hh6needle20SyncMemoryAllocIndexEP20needleSyncMemory_tag);
INCLUDE_ASM(_ZN2hh6needle21SyncMemoryDeleteEntryEP29needleSyncMemoryAllocator_tagP25needleSyncMemoryEntry_tag);
INCLUDE_ASM(_ZN2hh6needle20Rsdx11DescriptorPoolD1Ev);
INCLUDE_ASM(_ZN2hh6needle20Rsdx11DescriptorPoolD0Ev);
INCLUDE_ASM(_ZN2hh6needle27SyncMemoryNodeGetMemorySizeEP24needleSyncMemoryNode_tag);
INCLUDE_ASM(_ZN2hh6needle17RsdxResourceTableC1Ev);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11SyncMemoryD1Ev);
INCLUDE_ASM(_ZN2hh6needle18SyncMemoryFinalizeEl);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11SyncMemoryD0Ev);
INCLUDE_ASM(_ZN2hh6needle21SyncMemoryGetPoolSizeEll);
INCLUDE_ASM(_ZN2hh6needle31SyncMemoryAllocPageMemoryHeaderEljmm);
INCLUDE_ASM(_ZN2hh6needle14SyncMemoryFreeEP20needleSyncMemory_tagP29needleSyncMemoryNodeEntry_tag);
INCLUDE_ASM(_ZN2hh6needle19nxGfxSyncMemoryInitEP16nxSyncMemory_taglP24needleGpuBufferSlice_tag);
#ifdef NON_MATCHING
// 10/10 words differ
s64 hh::needle::SyncMemorySlotInit(needleTextureGfxDesc *pDesc)
{
    pDesc->usage = -1;
    pDesc->pResources = 0;
    pDesc->accessFlags = 2;
    pDesc->access = 0;
    *reinterpret_cast<s64 *>(pDesc->unk2c) = 0xFFFFFFFFLL;
    pDesc->extent = 0;
    pDesc->mipRange = 0;
    return reinterpret_cast<s64>(pDesc);
}
#else
INCLUDE_ASM(_ZN2hh6needle18SyncMemorySlotInitEP24needleTextureGfxDesc_tag);
#endif

INCLUDE_ASM(_ZN2hh6needle23SyncMemoryEntryPoolFreeEP25needleSyncMemoryEntry_tag);
INCLUDE_ASM(_ZN2hh6needle25SyncMemoryDescriptorSetupEP30needleSyncMemoryDescriptor_tagll);
INCLUDE_ASM(_ZN2hh6needle31SyncMemoryDescriptorSetupMappedEP36needleSyncMemoryDescriptorMapped_tagll);
INCLUDE_ASM(_ZN2hh6needle31SyncMemoryDescriptorSetupSharedEP30needleSyncMemoryDescriptor_tagll);
INCLUDE_ASM(_ZN2hh6needle28SyncMemoryDescriptorAddEntryEP30needleSyncMemoryDescriptor_tagPP24needleSyncMemoryList_tag);
INCLUDE_ASM(_ZN2hh6needle31SyncMemoryDescriptorDeleteEntryEPNS0_8ImplDX1114ConstantBufferEPm);
INCLUDE_ASM(_ZN2hh6needle26SyncMemoryEntryPoolDestroyEP25needleSyncMemoryEntry_tag);
INCLUDE_ASM(_ZN2hh6needle20SyncMemoryNodeAppendEPmS1_);
s64 hh::needle::SyncMemoryNodeSetTimestamp(needleSyncMemoryFreeNode *node, s64 timestamp)
{
    node->flags |= 1;
    node->timestamp = timestamp;
    return reinterpret_cast<s64>(node);
}

INCLUDE_ASM(j__ZN2hh6needle27SyncMemoryNodeGetMemorySizeEP24needleSyncMemoryNode_tag);
INCLUDE_ASM(_ZN2hh6needle17CommandNodeCreateEv);
INCLUDE_ASM(_ZN2hh6needle21nxGfxBufferInitializeEllmiP21nxGfxPoolLocation_tag);
INCLUDE_ASM(_ZN2hh6needle30SyncMemoryNodeInitializeBufferEP30needleFrameGpuBufferHeader_tagi);
INCLUDE_ASM(_ZN2hh6needle23nxGfxMemoryNodeFinalizeEP26needleSyncMemoryHeader_tag);
INCLUDE_ASM(_ZN2hh6needle22SyncMemoryNodeIsMappedEP25needleSyncMemoryFlags_tag);
INCLUDE_ASM(_ZN2hh6needle20nxGfxMemoryNodeUnmapEP30needleSyncMemoryMappedNode_tag);
INCLUDE_ASM(_ZN2hh6needle18nxGfxMemoryNodeMapEP30needleSyncMemoryBufferNode_tag);
INCLUDE_ASM(_ZN2hh6needle21SyncMemoryNodeReleaseEP26needleSyncMemoryHeader_tag);
INCLUDE_ASM(_ZN2hh6needle16nxOsThreadCreateEP20needleThreadDesc_tag);
INCLUDE_ASM(_ZN2hh6needle16RsdxThreadCreateEiPvS1_bPS1_iPKc);
#ifdef NON_MATCHING
// 1/15 words differ
s64 hh::needle::StartThread(needleThreadHandle *pThread)
{
    if (pThread->state != 1) {
        return 0;
    }
    pThread->state = 2;
    j__ZN2nn2os11StartThreadEPNS0_10ThreadTypeE_got(reinterpret_cast<nn::os::ThreadType *>(&pThread->unk0[8]));
    return 1;
}
#else
INCLUDE_ASM(_ZN2hh6needle11StartThreadEP22needleThreadHandle_tag);
#endif

s64 hh::needle::SetThreadName(s64 thread, char *pName)
{
    return j__ZN2nn2os13SetThreadNameEPNS0_10ThreadTypeEPKc_got(reinterpret_cast<nn::os::ThreadType *>(thread + 8), pName);
}

INCLUDE_ASM(_ZN2hh6needle11SleepThreadEj);
INCLUDE_ASM(_ZN2hh6needle19JobDispatchCallbackEP14needleJobt_tag);

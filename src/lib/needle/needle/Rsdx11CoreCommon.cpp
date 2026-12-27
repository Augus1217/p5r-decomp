#include "include_asm.h"
#include "lib/needle/needle/Rsdx11CoreCommon.h"
#include "lib/needle/needle/RsdxResourceGarbageList.h"
#include "lib/needle/needle/RsdxObject.h"

INCLUDE_ASM(_ZN2hh6needle18AllocDynamicBufferEP20needleBufferPool_tagiP21needleBufferRange_tagPm);
INCLUDE_ASM(_ZN2hh6needle21nxGfxRenderDeviceInitEP20needleDeviceInit_taglP22needleDeviceParams_tag);
INCLUDE_ASM(_ZN2hh6needle24DeviceCollectFreedMemoryEP22needleDeviceMemory_tag);
INCLUDE_ASM(_ZN2hh6needle23nxGfxCoreCommonFinalizeEP16nxCoreCommon_tag);
s64 hh::needle::GetFrameIndex(needleDeviceCore_t *pDevice)
{
    return pDevice->frameIndex;
}

INCLUDE_ASM(_ZN2hh6needle9WaitFenceEP26needleDevice11DrawSync_tag);
INCLUDE_ASM(_ZN2hh6needle27DeviceAllocPageMemoryHeaderEP26needleDeviceMemoryPool_tagjmm);
INCLUDE_ASM(_ZN2hh6needle20DeviceWaitFreeMemoryEP26needleDeviceMemoryPool_tagl);
INCLUDE_ASM(_ZN2hh6needle16DeviceFreeInsideEP24needleDeviceFreeList_tagPml);
INCLUDE_ASM(_ZN2hh6needle16DeviceFreeLockedElll);
INCLUDE_ASM(_ZN2hh6needle20UpdateAllocatorStateEP25needleAllocatorRecord_tag);
INCLUDE_ASM(_ZN2hh6needle26SyncMemoryResetMappedNodesEP25needleAllocatorRecord_tag);
INCLUDE_ASM(_ZN2hh6needle21GetPreallocatedObjectEP20needleDeviceCore_tagj);
INCLUDE_ASM(_ZN2hh6needle30DeviceDeletePreallocatedObjectEljP22needleDeviceObject_tag);
INCLUDE_ASM(_ZN2hh6needle20DeviceAllocGpuBufferEPmjjP24needleGpuBufferSlice_tag);
INCLUDE_ASM(_ZN2hh6needle24DeviceGetGpuBufferAtomicEjlP24needleGpuBufferSlice_tagl);
void hh::needle::ShrinkGPUBufferFromNodeHeader(s64 pCore, u32 index, u64 newSize, needleDeviceCmdBuffer *pLockInfo, s64 *pFrameHeaders)
{
    needleFrameGpuBufferHeader *pHeader;

    if ((u64)pLockInfo->bufferSize < newSize)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11CoreCommon.cpp",
            2206, "ShrinkGPUBufferFromNodeHeader_Local", "lockinfo.size >= newsize");
    }
    pHeader = ((needleFrameGpuBufferHeader **)pFrameHeaders)[index];
    if ((u64)pLockInfo->bufferSize > (u32)pHeader->size)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11CoreCommon.cpp",
            2208, "ShrinkGPUBufferFromNodeHeader_Local", "frameGPUBufferHeader->memoryBlockOfs>=lockinfo.size");
    }
    pHeader->size = (newSize - pLockInfo->bufferSize) + pHeader->size;
    pLockInfo->bufferSize = newSize;
}

INCLUDE_ASM(_ZN2hh6needle28DeviceAllocGpuBufferFromNodeEPmjmP24needleGpuBufferSlice_tagl);
INCLUDE_ASM(_ZN2hh6needle16ResetMappedNodesEPvP25needleAllocatorRecord_tag);
INCLUDE_ASM(_ZN2hh6needle24nxGfxCoreCommonConstructEP24needleDeviceInstance_tag);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11CoreCommonD1Ev);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11CoreCommonD0Ev);
INCLUDE_ASM(_ZN2hh6needle18DeviceEndFrameFreeEP21needleDeviceFrame_tag);
s64 hh::needle::ProcessFinalize(needleProcess *pProcess)
{
    return hh::needle::FrameQueuePop((needleFrameQueuePopHandle *)pProcess->pTarget, 1);
}

#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11CoreCommon_fields
{
    u8 m_unk8[2672];
    s16 m_unka78;
    s16 m_unka7a;
    u8 m_unka7c[64];
    s16 m_unkabc;
    s16 m_unkabe;
    u8 m_unkac0[13048];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11CoreCommon_fields, 15792);
OFFSET_ASSERT(hh_needle_Rsdx11CoreCommon_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_Rsdx11CoreCommon_fields, m_unka78, 2672);
OFFSET_ASSERT(hh_needle_Rsdx11CoreCommon_fields, m_unka7a, 2674);
OFFSET_ASSERT(hh_needle_Rsdx11CoreCommon_fields, m_unka7c, 2676);
OFFSET_ASSERT(hh_needle_Rsdx11CoreCommon_fields, m_unkabc, 2740);
OFFSET_ASSERT(hh_needle_Rsdx11CoreCommon_fields, m_unkabe, 2742);
OFFSET_ASSERT(hh_needle_Rsdx11CoreCommon_fields, m_unkac0, 2744);

namespace hh { namespace needle { 
struct Rsdx11CoreCommon
{
    hh_needle_Rsdx11CoreCommon_fields fields;
    virtual ~Rsdx11CoreCommon();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11CoreCommon, 15800);
OFFSET_ASSERT(hh_needle_Rsdx11CoreCommon, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11CoreCommon_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11CoreCommon_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11CoreCommon_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11CoreCommon_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11CoreCommon_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11CoreCommon_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11CoreCommon_vtbl, DeviceBegin, 32);

struct needleAllocatorRecord_tag
{
    s64 pNext;
};
SIZE_ASSERT(needleAllocatorRecord_tag, 8);
OFFSET_ASSERT(needleAllocatorRecord_tag, pNext, 0);

struct needleBufferPool_tag
{
    u8 unk0[2896];
    s64 pBase;
    s64 pEnd;
    s32 count;
    u8 unkb64[4];
};
SIZE_ASSERT(needleBufferPool_tag, 2920);
OFFSET_ASSERT(needleBufferPool_tag, unk0, 0);
OFFSET_ASSERT(needleBufferPool_tag, pBase, 2896);
OFFSET_ASSERT(needleBufferPool_tag, pEnd, 2904);
OFFSET_ASSERT(needleBufferPool_tag, count, 2912);
OFFSET_ASSERT(needleBufferPool_tag, unkb64, 2916);

struct needleBufferRange_tag
{
    u8 unk0[8];
    s64 pBegin;
};
SIZE_ASSERT(needleBufferRange_tag, 16);
OFFSET_ASSERT(needleBufferRange_tag, unk0, 0);
OFFSET_ASSERT(needleBufferRange_tag, pBegin, 8);

struct needleDevice11DrawSync_tag
{
    u8 unk0[2976];
    s64 syncHandle;
    s64 syncValue;
};
SIZE_ASSERT(needleDevice11DrawSync_tag, 2992);
OFFSET_ASSERT(needleDevice11DrawSync_tag, unk0, 0);
OFFSET_ASSERT(needleDevice11DrawSync_tag, syncHandle, 2976);
OFFSET_ASSERT(needleDevice11DrawSync_tag, syncValue, 2984);

struct needleDeviceCmdBuffer_tag
{
    u8 unk0[24];
    s64 bufferSize;
};
SIZE_ASSERT(needleDeviceCmdBuffer_tag, 32);
OFFSET_ASSERT(needleDeviceCmdBuffer_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceCmdBuffer_tag, bufferSize, 24);

struct needleDeviceCore_tag
{
    u8 unk0[2976];
    s64 frameIndex;
};
SIZE_ASSERT(needleDeviceCore_tag, 2984);
OFFSET_ASSERT(needleDeviceCore_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceCore_tag, frameIndex, 2976);

struct needleDeviceFrame_tag
{
    u8 unk0[2960];
    s64 pFreeListA;
    s64 pFreeListB;
    s64 currentTimestamp;
    u8 unkba8[4552];
    s64 pFrameQueue;
};
SIZE_ASSERT(needleDeviceFrame_tag, 7544);
OFFSET_ASSERT(needleDeviceFrame_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceFrame_tag, pFreeListA, 2960);
OFFSET_ASSERT(needleDeviceFrame_tag, pFreeListB, 2968);
OFFSET_ASSERT(needleDeviceFrame_tag, currentTimestamp, 2976);
OFFSET_ASSERT(needleDeviceFrame_tag, unkba8, 2984);
OFFSET_ASSERT(needleDeviceFrame_tag, pFrameQueue, 7536);

struct needleDeviceFreeList_tag
{
    u8 unk0[2976];
    s64 currentTimestamp;
    u8 unkba8[8];
    s64 lastFreedTimestamp;
};
SIZE_ASSERT(needleDeviceFreeList_tag, 3000);
OFFSET_ASSERT(needleDeviceFreeList_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceFreeList_tag, currentTimestamp, 2976);
OFFSET_ASSERT(needleDeviceFreeList_tag, unkba8, 2984);
OFFSET_ASSERT(needleDeviceFreeList_tag, lastFreedTimestamp, 2992);

struct needleDeviceInit_tag
{
    u8 unk0[2152];
    s64 pHeapBase;
    s32 heapState;
    s32 isDebugHeap;
    u8 unk878[720];
    s64 pGfxDevice;
    u8 unkb50[16];
    s32 isReady;
    u8 unkb64[4];
    s64 pFrameData;
    s64 pSwapChain;
    s64 pRenderTarget;
    s64 pDepthTarget;
    s32 viewCount;
    u8 unkb8c[84];
    s64 pDescPool;
    s64 pSamplerPool;
    u8 unkbf0[4480];
    s64 pCacheBuffer;
};
SIZE_ASSERT(needleDeviceInit_tag, 7544);
OFFSET_ASSERT(needleDeviceInit_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceInit_tag, pHeapBase, 2152);
OFFSET_ASSERT(needleDeviceInit_tag, heapState, 2160);
OFFSET_ASSERT(needleDeviceInit_tag, isDebugHeap, 2164);
OFFSET_ASSERT(needleDeviceInit_tag, unk878, 2168);
OFFSET_ASSERT(needleDeviceInit_tag, pGfxDevice, 2888);
OFFSET_ASSERT(needleDeviceInit_tag, unkb50, 2896);
OFFSET_ASSERT(needleDeviceInit_tag, isReady, 2912);
OFFSET_ASSERT(needleDeviceInit_tag, unkb64, 2916);
OFFSET_ASSERT(needleDeviceInit_tag, pFrameData, 2920);
OFFSET_ASSERT(needleDeviceInit_tag, pSwapChain, 2928);
OFFSET_ASSERT(needleDeviceInit_tag, pRenderTarget, 2936);
OFFSET_ASSERT(needleDeviceInit_tag, pDepthTarget, 2944);
OFFSET_ASSERT(needleDeviceInit_tag, viewCount, 2952);
OFFSET_ASSERT(needleDeviceInit_tag, unkb8c, 2956);
OFFSET_ASSERT(needleDeviceInit_tag, pDescPool, 3040);
OFFSET_ASSERT(needleDeviceInit_tag, pSamplerPool, 3048);
OFFSET_ASSERT(needleDeviceInit_tag, unkbf0, 3056);
OFFSET_ASSERT(needleDeviceInit_tag, pCacheBuffer, 7536);

struct needleDeviceInstance_tag
{
    s64 pVtable;
    u8 unk8[8];
    s64 pBuffer;
    s32 flags;
    u8 unk1c[2124];
    s64 pDesc;
    s32 stageNum;
    s32 stageIdx;
    u8 unk878[512];
    s64 idxTableA;
    s64 idxTableB;
    s64 idxTableC;
    s64 idxTableD;
    s64 idxTableE;
    s64 idxTableF;
    s64 idxTableG;
    s64 idxTableH;
    s64 idxTableI;
    s64 idxTableJ;
    s64 idxTableK;
    s64 idxTableL;
    s64 idxTableM;
    s64 idxTableN;
    s64 idxTableO;
    s64 idxTableP;
    s64 idxTableQ;
    u8 unkb00[72];
    s64 pFreeList;
    s64 pUsedList;
    s64 pCacheHead;
    s32 cacheNum;
    u8 unkb64[4];
    s64 pCacheTail;
    s64 pTarget;
    s64 pUser;
    s32 mode;
    s32 isActive;
    u8 unkb88[8];
    s64 pSlotA;
    s64 pSlotB;
    s64 pSlotC;
    s64 pSlotD;
    s64 pSlotE;
    s64 pSlotF;
    s64 pSlotG;
    s64 pSlotH;
    s64 pSlotI;
    s64 pSlotJ;
    s64 pSlotK;
    s64 pSlotL;
    u8 unkbf0[4480];
    s64 pLast;
};
SIZE_ASSERT(needleDeviceInstance_tag, 7544);
OFFSET_ASSERT(needleDeviceInstance_tag, pVtable, 0);
OFFSET_ASSERT(needleDeviceInstance_tag, unk8, 8);
OFFSET_ASSERT(needleDeviceInstance_tag, pBuffer, 16);
OFFSET_ASSERT(needleDeviceInstance_tag, flags, 24);
OFFSET_ASSERT(needleDeviceInstance_tag, unk1c, 28);
OFFSET_ASSERT(needleDeviceInstance_tag, pDesc, 2152);
OFFSET_ASSERT(needleDeviceInstance_tag, stageNum, 2160);
OFFSET_ASSERT(needleDeviceInstance_tag, stageIdx, 2164);
OFFSET_ASSERT(needleDeviceInstance_tag, unk878, 2168);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableA, 2680);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableB, 2688);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableC, 2696);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableD, 2704);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableE, 2712);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableF, 2720);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableG, 2728);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableH, 2736);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableI, 2744);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableJ, 2752);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableK, 2760);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableL, 2768);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableM, 2776);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableN, 2784);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableO, 2792);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableP, 2800);
OFFSET_ASSERT(needleDeviceInstance_tag, idxTableQ, 2808);
OFFSET_ASSERT(needleDeviceInstance_tag, unkb00, 2816);
OFFSET_ASSERT(needleDeviceInstance_tag, pFreeList, 2888);
OFFSET_ASSERT(needleDeviceInstance_tag, pUsedList, 2896);
OFFSET_ASSERT(needleDeviceInstance_tag, pCacheHead, 2904);
OFFSET_ASSERT(needleDeviceInstance_tag, cacheNum, 2912);
OFFSET_ASSERT(needleDeviceInstance_tag, unkb64, 2916);
OFFSET_ASSERT(needleDeviceInstance_tag, pCacheTail, 2920);
OFFSET_ASSERT(needleDeviceInstance_tag, pTarget, 2928);
OFFSET_ASSERT(needleDeviceInstance_tag, pUser, 2936);
OFFSET_ASSERT(needleDeviceInstance_tag, mode, 2944);
OFFSET_ASSERT(needleDeviceInstance_tag, isActive, 2948);
OFFSET_ASSERT(needleDeviceInstance_tag, unkb88, 2952);
OFFSET_ASSERT(needleDeviceInstance_tag, pSlotA, 2960);
OFFSET_ASSERT(needleDeviceInstance_tag, pSlotB, 2968);
OFFSET_ASSERT(needleDeviceInstance_tag, pSlotC, 2976);
OFFSET_ASSERT(needleDeviceInstance_tag, pSlotD, 2984);
OFFSET_ASSERT(needleDeviceInstance_tag, pSlotE, 2992);
OFFSET_ASSERT(needleDeviceInstance_tag, pSlotF, 3000);
OFFSET_ASSERT(needleDeviceInstance_tag, pSlotG, 3008);
OFFSET_ASSERT(needleDeviceInstance_tag, pSlotH, 3016);
OFFSET_ASSERT(needleDeviceInstance_tag, pSlotI, 3024);
OFFSET_ASSERT(needleDeviceInstance_tag, pSlotJ, 3032);
OFFSET_ASSERT(needleDeviceInstance_tag, pSlotK, 3040);
OFFSET_ASSERT(needleDeviceInstance_tag, pSlotL, 3048);
OFFSET_ASSERT(needleDeviceInstance_tag, unkbf0, 3056);
OFFSET_ASSERT(needleDeviceInstance_tag, pLast, 7536);

struct needleDeviceMemoryPool_tag
{
    u8 unk0[2976];
    s64 currentTimestamp;
    s64 completedTimestamp;
    s64 lastFreedTimestamp;
    s64 pPendingFreeList;
};
SIZE_ASSERT(needleDeviceMemoryPool_tag, 3008);
OFFSET_ASSERT(needleDeviceMemoryPool_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceMemoryPool_tag, currentTimestamp, 2976);
OFFSET_ASSERT(needleDeviceMemoryPool_tag, completedTimestamp, 2984);
OFFSET_ASSERT(needleDeviceMemoryPool_tag, lastFreedTimestamp, 2992);
OFFSET_ASSERT(needleDeviceMemoryPool_tag, pPendingFreeList, 3000);

struct needleDeviceMemory_tag
{
    u8 unk0[2952];
    s32 frameCount;
    u8 unkb8c[20];
    s64 currentTimestamp;
    s64 completedTimestamp;
    s64 lastFreedTimestamp;
    s64 pPendingFreeList;
    u8 unkbc0[4528];
    s64 pFrameQueue;
};
SIZE_ASSERT(needleDeviceMemory_tag, 7544);
OFFSET_ASSERT(needleDeviceMemory_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceMemory_tag, frameCount, 2952);
OFFSET_ASSERT(needleDeviceMemory_tag, unkb8c, 2956);
OFFSET_ASSERT(needleDeviceMemory_tag, currentTimestamp, 2976);
OFFSET_ASSERT(needleDeviceMemory_tag, completedTimestamp, 2984);
OFFSET_ASSERT(needleDeviceMemory_tag, lastFreedTimestamp, 2992);
OFFSET_ASSERT(needleDeviceMemory_tag, pPendingFreeList, 3000);
OFFSET_ASSERT(needleDeviceMemory_tag, unkbc0, 3008);
OFFSET_ASSERT(needleDeviceMemory_tag, pFrameQueue, 7536);

struct needleDeviceObject_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needleDeviceObject_tag, 8);
OFFSET_ASSERT(needleDeviceObject_tag, pVtable, 0);

struct needleProcess_tag
{
    u8 unk0[7536];
    s64 pTarget;
};
SIZE_ASSERT(needleProcess_tag, 7544);
OFFSET_ASSERT(needleProcess_tag, unk0, 0);
OFFSET_ASSERT(needleProcess_tag, pTarget, 7536);

struct needleRefCounted_tag
{
    u8 unk0[8];
    s32 refCount;
    u8 unkc[4];
};
SIZE_ASSERT(needleRefCounted_tag, 16);
OFFSET_ASSERT(needleRefCounted_tag, unk0, 0);
OFFSET_ASSERT(needleRefCounted_tag, refCount, 8);
OFFSET_ASSERT(needleRefCounted_tag, unkc, 12);

struct needleRsdxDeviceStateBody_tag
{
    s64 pVtable;
    u8 unk8[2672];
    s16 freeHead;
    s16 freeTail;
    u8 unka7c[64];
    s16 usedHead;
    s16 usedTail;
};
SIZE_ASSERT(needleRsdxDeviceStateBody_tag, 2752);
OFFSET_ASSERT(needleRsdxDeviceStateBody_tag, pVtable, 0);
OFFSET_ASSERT(needleRsdxDeviceStateBody_tag, unk8, 8);
OFFSET_ASSERT(needleRsdxDeviceStateBody_tag, freeHead, 2680);
OFFSET_ASSERT(needleRsdxDeviceStateBody_tag, freeTail, 2682);
OFFSET_ASSERT(needleRsdxDeviceStateBody_tag, unka7c, 2684);
OFFSET_ASSERT(needleRsdxDeviceStateBody_tag, usedHead, 2748);
OFFSET_ASSERT(needleRsdxDeviceStateBody_tag, usedTail, 2750);

struct nxCoreCommon_tag
{
    u8 unk0[2152];
    s64 pHeap;
    u8 unk870[656];
    u8 state;
    u8 unkb01[71];
    s64 pFreeBuf;
    u8 unkb50[64];
    s64 pFreeList;
    s64 pFreeNode;
    s64 freeSize;
    u8 unkba8[16];
    s64 pSyncNode;
};
SIZE_ASSERT(nxCoreCommon_tag, 3008);
OFFSET_ASSERT(nxCoreCommon_tag, unk0, 0);
OFFSET_ASSERT(nxCoreCommon_tag, pHeap, 2152);
OFFSET_ASSERT(nxCoreCommon_tag, unk870, 2160);
OFFSET_ASSERT(nxCoreCommon_tag, state, 2816);
OFFSET_ASSERT(nxCoreCommon_tag, unkb01, 2817);
OFFSET_ASSERT(nxCoreCommon_tag, pFreeBuf, 2888);
OFFSET_ASSERT(nxCoreCommon_tag, unkb50, 2896);
OFFSET_ASSERT(nxCoreCommon_tag, pFreeList, 2960);
OFFSET_ASSERT(nxCoreCommon_tag, pFreeNode, 2968);
OFFSET_ASSERT(nxCoreCommon_tag, freeSize, 2976);
OFFSET_ASSERT(nxCoreCommon_tag, unkba8, 2984);
OFFSET_ASSERT(nxCoreCommon_tag, pSyncNode, 3000);

namespace hh { namespace needle { s64 AllocDynamicBuffer(needleBufferPool_tag*a0, int a1, needleBufferRange_tag*a2, unsigned long*a3); } }
namespace hh { namespace needle { s64 nxGfxRenderDeviceInit(needleDeviceInit_tag*a0, long a1, needleDeviceParams_tag*a2); } }
namespace hh { namespace needle { s64 DeviceCollectFreedMemory(needleDeviceMemory_tag*a0); } }
namespace hh { namespace needle { void nxGfxCoreCommonFinalize(nxCoreCommon_tag*a0); } }
namespace hh { namespace needle { s64 GetFrameIndex(needleDeviceCore_tag*a0); } }
namespace hh { namespace needle { s64 WaitFence(needleDevice11DrawSync_tag*pSync); } }
namespace hh { namespace needle { s64 DeviceAllocPageMemoryHeader(needleDeviceMemoryPool_tag*device, unsigned int type, unsigned long size, unsigned long align); } }
namespace hh { namespace needle { s64 DeviceWaitFreeMemory(needleDeviceMemoryPool_tag*a0, long a1); } }
namespace hh { namespace needle { void DeviceFreeInside(needleDeviceFreeList_tag*a0, unsigned long*a1, long a2); } }
namespace hh { namespace needle { void DeviceFreeLocked(long a0, long a1, long a2); } }
namespace hh { namespace needle { s64 UpdateAllocatorState(needleAllocatorRecord_tag*a1); } }
namespace hh { namespace needle { s64 SyncMemoryResetMappedNodes(needleAllocatorRecord_tag*a0); } }
namespace hh { namespace needle { needleRefCounted_tag *GetPreallocatedObject(needleDeviceCore_tag*pDevice, unsigned int poolIndex); } }
namespace hh { namespace needle { s64 DeviceDeletePreallocatedObject(long a0, unsigned int a1, needleDeviceObject_tag*a2); } }
namespace hh { namespace needle { s64 DeviceAllocGpuBuffer(unsigned long*a0, unsigned int a1, unsigned int a2, needleGpuBufferSlice_tag*a3); } }
namespace hh { namespace needle { s64 DeviceGetGpuBufferAtomic(unsigned int a0, long a1, needleGpuBufferSlice_tag*a2, long a3); } }
namespace hh { namespace needle { void ShrinkGPUBufferFromNodeHeader(long pCore, unsigned int index, unsigned long newSize, needleDeviceCmdBuffer_tag*pLockInfo, long*pFrameHeaders); } }
namespace hh { namespace needle { s64 DeviceAllocGpuBufferFromNode(unsigned long*a0, unsigned int a1, unsigned long a2, needleGpuBufferSlice_tag*a3, long a4); } }
namespace hh { namespace needle { s64 nxGfxCoreCommonConstruct(needleDeviceInstance_tag*a0); } }
namespace hh { namespace needle { s64 DeviceEndFrameFree(needleDeviceFrame_tag*a0); } }
namespace hh { namespace needle { s64 ProcessFinalize(needleProcess_tag*a1); } }

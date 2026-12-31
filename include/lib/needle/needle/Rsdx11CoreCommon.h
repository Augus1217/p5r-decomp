#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Rsdx11MemoryPool.h"
#include "lib/nn/gfx/detail/BufferImpl.h"
#include "lib/nn/gfx/detail/CommandBufferImpl.h"

namespace hh { namespace needle { 
/// Size 0x3DB8.
class Rsdx11CoreCommon
{
public:
    u8 m_unk8[2672]; ///< 0x8
    s16 m_unka78; ///< 0xA78
    s16 m_unka7a; ///< 0xA7A
    u8 m_unka7c[64]; ///< 0xA7C
    s16 m_unkabc; ///< 0xABC
    s16 m_unkabe; ///< 0xABE
    u8 m_unkac0[13048]; ///< 0xAC0

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11CoreCommon();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11CoreCommon, 15800);
OFFSET_ASSERT(hh::needle::Rsdx11CoreCommon, m_unk8, 8);
OFFSET_ASSERT(hh::needle::Rsdx11CoreCommon, m_unka78, 2680);
OFFSET_ASSERT(hh::needle::Rsdx11CoreCommon, m_unka7a, 2682);
OFFSET_ASSERT(hh::needle::Rsdx11CoreCommon, m_unka7c, 2684);
OFFSET_ASSERT(hh::needle::Rsdx11CoreCommon, m_unkabc, 2748);
OFFSET_ASSERT(hh::needle::Rsdx11CoreCommon, m_unkabe, 2750);
OFFSET_ASSERT(hh::needle::Rsdx11CoreCommon, m_unkac0, 2752);

/// Size 0x8.
typedef struct needleAllocatorRecord_tag
{
    s64 pNext; ///< 0x0
} needleAllocatorRecord;
SIZE_ASSERT(needleAllocatorRecord, 8);
OFFSET_ASSERT(needleAllocatorRecord, pNext, 0);

/// Size 0xB68.
typedef struct needleBufferPool_tag
{
    u8 unk0[2896]; ///< 0x0
    s64 pBase; ///< 0xB50
    s64 pEnd; ///< 0xB58
    s32 count; ///< 0xB60
    u8 unkb64[4]; ///< 0xB64
} needleBufferPool;
SIZE_ASSERT(needleBufferPool, 2920);
OFFSET_ASSERT(needleBufferPool, unk0, 0);
OFFSET_ASSERT(needleBufferPool, pBase, 2896);
OFFSET_ASSERT(needleBufferPool, pEnd, 2904);
OFFSET_ASSERT(needleBufferPool, count, 2912);
OFFSET_ASSERT(needleBufferPool, unkb64, 2916);

/// Size 0x10.
typedef struct needleBufferRange_tag
{
    s64 pStart; ///< 0x0
    s64 pBegin; ///< 0x8
} needleBufferRange;
SIZE_ASSERT(needleBufferRange, 16);
OFFSET_ASSERT(needleBufferRange, pStart, 0);
OFFSET_ASSERT(needleBufferRange, pBegin, 8);

/// Size 0xBB0.
typedef struct needleDevice11DrawSync_tag
{
    u8 unk0[776]; ///< 0x0
    needleTimestampQueue timestampQueue; ///< 0x308
    u8 unk328[2168]; ///< 0x328
    s64 syncHandle; ///< 0xBA0
    s64 syncValue; ///< 0xBA8
} needleDevice11DrawSync;
SIZE_ASSERT(needleDevice11DrawSync, 2992);
OFFSET_ASSERT(needleDevice11DrawSync, unk0, 0);
OFFSET_ASSERT(needleDevice11DrawSync, timestampQueue, 776);
OFFSET_ASSERT(needleDevice11DrawSync, unk328, 808);
OFFSET_ASSERT(needleDevice11DrawSync, syncHandle, 2976);
OFFSET_ASSERT(needleDevice11DrawSync, syncValue, 2984);

/// Size 0x20.
typedef struct needleDeviceCmdBuffer_tag
{
    u8 unk0[24]; ///< 0x0
    s64 bufferSize; ///< 0x18
} needleDeviceCmdBuffer;
SIZE_ASSERT(needleDeviceCmdBuffer, 32);
OFFSET_ASSERT(needleDeviceCmdBuffer, unk0, 0);
OFFSET_ASSERT(needleDeviceCmdBuffer, bufferSize, 24);

/// Size 0x20.
typedef struct needleDeviceCoreConfig_tag
{
    s32 unk0; ///< 0x0
    s32 unk4; ///< 0x4
    s32 unk8; ///< 0x8
    s32 unkc; ///< 0xC
    s32 unk10; ///< 0x10
    s32 unk14; ///< 0x14
    s32 unk18; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} needleDeviceCoreConfig;
SIZE_ASSERT(needleDeviceCoreConfig, 32);
OFFSET_ASSERT(needleDeviceCoreConfig, unk0, 0);
OFFSET_ASSERT(needleDeviceCoreConfig, unk4, 4);
OFFSET_ASSERT(needleDeviceCoreConfig, unk8, 8);
OFFSET_ASSERT(needleDeviceCoreConfig, unkc, 12);
OFFSET_ASSERT(needleDeviceCoreConfig, unk10, 16);
OFFSET_ASSERT(needleDeviceCoreConfig, unk14, 20);
OFFSET_ASSERT(needleDeviceCoreConfig, unk18, 24);
OFFSET_ASSERT(needleDeviceCoreConfig, unk1c, 28);

/// Size 0xBA8.
typedef struct needleDeviceCore_tag
{
    u8 unk0[2976]; ///< 0x0
    s64 frameIndex; ///< 0xBA0
} needleDeviceCore_t;
SIZE_ASSERT(needleDeviceCore_t, 2984);
OFFSET_ASSERT(needleDeviceCore_t, unk0, 0);
OFFSET_ASSERT(needleDeviceCore_t, frameIndex, 2976);

/// Size 0x1D78.
typedef struct needleDeviceFrame_tag
{
    u8 unk0[2960]; ///< 0x0
    s64 pFreeListA; ///< 0xB90
    s64 pFreeListB; ///< 0xB98
    s64 currentTimestamp; ///< 0xBA0
    u8 unkba8[4552]; ///< 0xBA8
    s64 pFrameQueue; ///< 0x1D70
} needleDeviceFrame;
SIZE_ASSERT(needleDeviceFrame, 7544);
OFFSET_ASSERT(needleDeviceFrame, unk0, 0);
OFFSET_ASSERT(needleDeviceFrame, pFreeListA, 2960);
OFFSET_ASSERT(needleDeviceFrame, pFreeListB, 2968);
OFFSET_ASSERT(needleDeviceFrame, currentTimestamp, 2976);
OFFSET_ASSERT(needleDeviceFrame, unkba8, 2984);
OFFSET_ASSERT(needleDeviceFrame, pFrameQueue, 7536);

/// Size 0xBB8.
typedef struct needleDeviceFreeList_tag
{
    needleDeviceFreeList *pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 freedTimestamp; ///< 0x10
    u8 unk18[32]; ///< 0x18
    needleSyncMemory syncMemory; ///< 0x38
    u8 unk858[840]; ///< 0x858
    s64 currentTimestamp; ///< 0xBA0
    u8 unkba8[8]; ///< 0xBA8
    s64 lastFreedTimestamp; ///< 0xBB0
} needleDeviceFreeList;
SIZE_ASSERT(needleDeviceFreeList, 3000);
OFFSET_ASSERT(needleDeviceFreeList, pNext, 0);
OFFSET_ASSERT(needleDeviceFreeList, unk8, 8);
OFFSET_ASSERT(needleDeviceFreeList, freedTimestamp, 16);
OFFSET_ASSERT(needleDeviceFreeList, unk18, 24);
OFFSET_ASSERT(needleDeviceFreeList, syncMemory, 56);
OFFSET_ASSERT(needleDeviceFreeList, unk858, 2136);
OFFSET_ASSERT(needleDeviceFreeList, currentTimestamp, 2976);
OFFSET_ASSERT(needleDeviceFreeList, unkba8, 2984);
OFFSET_ASSERT(needleDeviceFreeList, lastFreedTimestamp, 2992);

/// Size 0x1D78.
typedef struct needleDeviceInit_tag
{
    u8 unk0[2152]; ///< 0x0
    s64 pHeapBase; ///< 0x868
    s32 heapState; ///< 0x870
    s32 isDebugHeap; ///< 0x874
    u8 unk878[648]; ///< 0x878
    nn::gfx::detail::BufferImpl<> mappedBuffer; ///< 0xB00
    s64 pGfxDevice; ///< 0xB48
    nn::gfx::GpuAddress gpuAddress; ///< 0xB50
    s32 isReady; ///< 0xB60
    u8 unkb64[4]; ///< 0xB64
    s64 pFrameData; ///< 0xB68
    s64 pSwapChain; ///< 0xB70
    s64 pRenderTarget; ///< 0xB78
    s64 pDepthTarget; ///< 0xB80
    s32 viewCount; ///< 0xB88
    u8 unkb8c[84]; ///< 0xB8C
    s64 pDescPool; ///< 0xBE0
    s64 pSamplerPool; ///< 0xBE8
    nxSyncMemory syncMemory; ///< 0xBF0
    s64 pCacheBuffer; ///< 0x1D70
} needleDeviceInit;
SIZE_ASSERT(needleDeviceInit, 7544);
OFFSET_ASSERT(needleDeviceInit, unk0, 0);
OFFSET_ASSERT(needleDeviceInit, pHeapBase, 2152);
OFFSET_ASSERT(needleDeviceInit, heapState, 2160);
OFFSET_ASSERT(needleDeviceInit, isDebugHeap, 2164);
OFFSET_ASSERT(needleDeviceInit, unk878, 2168);
OFFSET_ASSERT(needleDeviceInit, mappedBuffer, 2816);
OFFSET_ASSERT(needleDeviceInit, pGfxDevice, 2888);
OFFSET_ASSERT(needleDeviceInit, gpuAddress, 2896);
OFFSET_ASSERT(needleDeviceInit, isReady, 2912);
OFFSET_ASSERT(needleDeviceInit, unkb64, 2916);
OFFSET_ASSERT(needleDeviceInit, pFrameData, 2920);
OFFSET_ASSERT(needleDeviceInit, pSwapChain, 2928);
OFFSET_ASSERT(needleDeviceInit, pRenderTarget, 2936);
OFFSET_ASSERT(needleDeviceInit, pDepthTarget, 2944);
OFFSET_ASSERT(needleDeviceInit, viewCount, 2952);
OFFSET_ASSERT(needleDeviceInit, unkb8c, 2956);
OFFSET_ASSERT(needleDeviceInit, pDescPool, 3040);
OFFSET_ASSERT(needleDeviceInit, pSamplerPool, 3048);
OFFSET_ASSERT(needleDeviceInit, syncMemory, 3056);
OFFSET_ASSERT(needleDeviceInit, pCacheBuffer, 7536);

/// Size 0x1D78.
typedef struct needleDeviceInstance_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pBuffer; ///< 0x10
    s32 flags; ///< 0x18
    u8 unk1c[620]; ///< 0x1C
    hh::needle::Rsdx11FenceQueue resourceHandle; ///< 0x288
    u8 unk290[1496]; ///< 0x290
    s64 pDesc; ///< 0x868
    s32 stageNum; ///< 0x870
    s32 stageIdx; ///< 0x874
    u8 unk878[512]; ///< 0x878
    s64 idxTableA; ///< 0xA78
    s64 idxTableB; ///< 0xA80
    s64 idxTableC; ///< 0xA88
    s64 idxTableD; ///< 0xA90
    s64 idxTableE; ///< 0xA98
    s64 idxTableF; ///< 0xAA0
    s64 idxTableG; ///< 0xAA8
    s64 idxTableH; ///< 0xAB0
    s64 idxTableI; ///< 0xAB8
    s64 idxTableJ; ///< 0xAC0
    s64 idxTableK; ///< 0xAC8
    s64 idxTableL; ///< 0xAD0
    s64 idxTableM; ///< 0xAD8
    s64 idxTableN; ///< 0xAE0
    s64 idxTableO; ///< 0xAE8
    s64 idxTableP; ///< 0xAF0
    s64 idxTableQ; ///< 0xAF8
    nn::gfx::detail::BufferImpl<> gfxBuffer; ///< 0xB00
    s64 pFreeList; ///< 0xB48
    s64 pUsedList; ///< 0xB50
    s64 pCacheHead; ///< 0xB58
    s32 cacheNum; ///< 0xB60
    u8 unkb64[4]; ///< 0xB64
    s64 pCacheTail; ///< 0xB68
    u8 unkb70[4]; ///< 0xB70
    u32 proxyFlags; ///< 0xB74
    s64 pUser; ///< 0xB78
    s32 mode; ///< 0xB80
    s32 isActive; ///< 0xB84
    u8 unkb88[8]; ///< 0xB88
    s64 pSlotA; ///< 0xB90
    s64 pSlotB; ///< 0xB98
    s64 pSlotC; ///< 0xBA0
    s64 pSlotD; ///< 0xBA8
    s64 pSlotE; ///< 0xBB0
    s64 pSlotF; ///< 0xBB8
    s64 pSlotG; ///< 0xBC0
    s64 pSlotH; ///< 0xBC8
    s64 pSlotI; ///< 0xBD0
    s64 pSlotJ; ///< 0xBD8
    s64 pSlotK; ///< 0xBE0
    s64 pSlotL; ///< 0xBE8
    hh::needle::Rsdx11SyncMemory resourceTable; ///< 0xBF0
    u8 unkbf8[4472]; ///< 0xBF8
    s64 pLast; ///< 0x1D70
} needleDeviceInstance;
SIZE_ASSERT(needleDeviceInstance, 7544);
OFFSET_ASSERT(needleDeviceInstance, pVtable, 0);
OFFSET_ASSERT(needleDeviceInstance, unk8, 8);
OFFSET_ASSERT(needleDeviceInstance, pBuffer, 16);
OFFSET_ASSERT(needleDeviceInstance, flags, 24);
OFFSET_ASSERT(needleDeviceInstance, unk1c, 28);
OFFSET_ASSERT(needleDeviceInstance, resourceHandle, 648);
OFFSET_ASSERT(needleDeviceInstance, unk290, 656);
OFFSET_ASSERT(needleDeviceInstance, pDesc, 2152);
OFFSET_ASSERT(needleDeviceInstance, stageNum, 2160);
OFFSET_ASSERT(needleDeviceInstance, stageIdx, 2164);
OFFSET_ASSERT(needleDeviceInstance, unk878, 2168);
OFFSET_ASSERT(needleDeviceInstance, idxTableA, 2680);
OFFSET_ASSERT(needleDeviceInstance, idxTableB, 2688);
OFFSET_ASSERT(needleDeviceInstance, idxTableC, 2696);
OFFSET_ASSERT(needleDeviceInstance, idxTableD, 2704);
OFFSET_ASSERT(needleDeviceInstance, idxTableE, 2712);
OFFSET_ASSERT(needleDeviceInstance, idxTableF, 2720);
OFFSET_ASSERT(needleDeviceInstance, idxTableG, 2728);
OFFSET_ASSERT(needleDeviceInstance, idxTableH, 2736);
OFFSET_ASSERT(needleDeviceInstance, idxTableI, 2744);
OFFSET_ASSERT(needleDeviceInstance, idxTableJ, 2752);
OFFSET_ASSERT(needleDeviceInstance, idxTableK, 2760);
OFFSET_ASSERT(needleDeviceInstance, idxTableL, 2768);
OFFSET_ASSERT(needleDeviceInstance, idxTableM, 2776);
OFFSET_ASSERT(needleDeviceInstance, idxTableN, 2784);
OFFSET_ASSERT(needleDeviceInstance, idxTableO, 2792);
OFFSET_ASSERT(needleDeviceInstance, idxTableP, 2800);
OFFSET_ASSERT(needleDeviceInstance, idxTableQ, 2808);
OFFSET_ASSERT(needleDeviceInstance, gfxBuffer, 2816);
OFFSET_ASSERT(needleDeviceInstance, pFreeList, 2888);
OFFSET_ASSERT(needleDeviceInstance, pUsedList, 2896);
OFFSET_ASSERT(needleDeviceInstance, pCacheHead, 2904);
OFFSET_ASSERT(needleDeviceInstance, cacheNum, 2912);
OFFSET_ASSERT(needleDeviceInstance, unkb64, 2916);
OFFSET_ASSERT(needleDeviceInstance, pCacheTail, 2920);
OFFSET_ASSERT(needleDeviceInstance, unkb70, 2928);
OFFSET_ASSERT(needleDeviceInstance, proxyFlags, 2932);
OFFSET_ASSERT(needleDeviceInstance, pUser, 2936);
OFFSET_ASSERT(needleDeviceInstance, mode, 2944);
OFFSET_ASSERT(needleDeviceInstance, isActive, 2948);
OFFSET_ASSERT(needleDeviceInstance, unkb88, 2952);
OFFSET_ASSERT(needleDeviceInstance, pSlotA, 2960);
OFFSET_ASSERT(needleDeviceInstance, pSlotB, 2968);
OFFSET_ASSERT(needleDeviceInstance, pSlotC, 2976);
OFFSET_ASSERT(needleDeviceInstance, pSlotD, 2984);
OFFSET_ASSERT(needleDeviceInstance, pSlotE, 2992);
OFFSET_ASSERT(needleDeviceInstance, pSlotF, 3000);
OFFSET_ASSERT(needleDeviceInstance, pSlotG, 3008);
OFFSET_ASSERT(needleDeviceInstance, pSlotH, 3016);
OFFSET_ASSERT(needleDeviceInstance, pSlotI, 3024);
OFFSET_ASSERT(needleDeviceInstance, pSlotJ, 3032);
OFFSET_ASSERT(needleDeviceInstance, pSlotK, 3040);
OFFSET_ASSERT(needleDeviceInstance, pSlotL, 3048);
OFFSET_ASSERT(needleDeviceInstance, resourceTable, 3056);
OFFSET_ASSERT(needleDeviceInstance, unkbf8, 3064);
OFFSET_ASSERT(needleDeviceInstance, pLast, 7536);

/// Size 0xBC0.
typedef struct needleDeviceMemoryPool_tag
{
    u8 unk0[48]; ///< 0x0
    needleSyncMemory syncMemory; ///< 0x30
    u8 unk850[848]; ///< 0x850
    s64 currentTimestamp; ///< 0xBA0
    s64 completedTimestamp; ///< 0xBA8
    s64 lastFreedTimestamp; ///< 0xBB0
    s64 pPendingFreeList; ///< 0xBB8
} needleDeviceMemoryPool;
SIZE_ASSERT(needleDeviceMemoryPool, 3008);
OFFSET_ASSERT(needleDeviceMemoryPool, unk0, 0);
OFFSET_ASSERT(needleDeviceMemoryPool, syncMemory, 48);
OFFSET_ASSERT(needleDeviceMemoryPool, unk850, 2128);
OFFSET_ASSERT(needleDeviceMemoryPool, currentTimestamp, 2976);
OFFSET_ASSERT(needleDeviceMemoryPool, completedTimestamp, 2984);
OFFSET_ASSERT(needleDeviceMemoryPool, lastFreedTimestamp, 2992);
OFFSET_ASSERT(needleDeviceMemoryPool, pPendingFreeList, 3000);

/// Size 0x1D78.
typedef struct needleDeviceMemory_tag
{
    u8 unk0[648]; ///< 0x0
    needleTimestampQueue timestampQueue; ///< 0x288
    u8 unk2a8[2272]; ///< 0x2A8
    s32 frameCount; ///< 0xB88
    u8 unkb8c[20]; ///< 0xB8C
    s64 currentTimestamp; ///< 0xBA0
    s64 completedTimestamp; ///< 0xBA8
    s64 lastFreedTimestamp; ///< 0xBB0
    s64 pPendingFreeList; ///< 0xBB8
    u8 unkbc0[48]; ///< 0xBC0
    needleSyncMemory syncMemory; ///< 0xBF0
    u8 unk1410[2400]; ///< 0x1410
    s64 pFrameQueue; ///< 0x1D70
} needleDeviceMemory;
SIZE_ASSERT(needleDeviceMemory, 7544);
OFFSET_ASSERT(needleDeviceMemory, unk0, 0);
OFFSET_ASSERT(needleDeviceMemory, timestampQueue, 648);
OFFSET_ASSERT(needleDeviceMemory, unk2a8, 680);
OFFSET_ASSERT(needleDeviceMemory, frameCount, 2952);
OFFSET_ASSERT(needleDeviceMemory, unkb8c, 2956);
OFFSET_ASSERT(needleDeviceMemory, currentTimestamp, 2976);
OFFSET_ASSERT(needleDeviceMemory, completedTimestamp, 2984);
OFFSET_ASSERT(needleDeviceMemory, lastFreedTimestamp, 2992);
OFFSET_ASSERT(needleDeviceMemory, pPendingFreeList, 3000);
OFFSET_ASSERT(needleDeviceMemory, unkbc0, 3008);
OFFSET_ASSERT(needleDeviceMemory, syncMemory, 3056);
OFFSET_ASSERT(needleDeviceMemory, unk1410, 5136);
OFFSET_ASSERT(needleDeviceMemory, pFrameQueue, 7536);

/// Size 0x8.
typedef struct needleDeviceObject_tag
{
    s64 pVtable; ///< 0x0
} needleDeviceObject;
SIZE_ASSERT(needleDeviceObject, 8);
OFFSET_ASSERT(needleDeviceObject, pVtable, 0);

/// Size 0x38.
typedef struct needleFramePoolState_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
} needleFramePoolState_t;
SIZE_ASSERT(needleFramePoolState_t, 56);
OFFSET_ASSERT(needleFramePoolState_t, unk0, 0);
OFFSET_ASSERT(needleFramePoolState_t, unk8, 8);
OFFSET_ASSERT(needleFramePoolState_t, unk10, 16);
OFFSET_ASSERT(needleFramePoolState_t, unk18, 24);
OFFSET_ASSERT(needleFramePoolState_t, unk20, 32);
OFFSET_ASSERT(needleFramePoolState_t, unk28, 40);
OFFSET_ASSERT(needleFramePoolState_t, unk30, 48);

/// Size 0x1D78.
typedef struct needleProcess_tag
{
    u8 unk0[7536]; ///< 0x0
    s64 pTarget; ///< 0x1D70
} needleProcess;
SIZE_ASSERT(needleProcess, 7544);
OFFSET_ASSERT(needleProcess, unk0, 0);
OFFSET_ASSERT(needleProcess, pTarget, 7536);

/// Size 0x10.
typedef struct needleRefCounted_tag
{
    u8 unk0[8]; ///< 0x0
    s32 refCount; ///< 0x8
    u8 unkc[4]; ///< 0xC
} needleRefCounted;
SIZE_ASSERT(needleRefCounted, 16);
OFFSET_ASSERT(needleRefCounted, unk0, 0);
OFFSET_ASSERT(needleRefCounted, refCount, 8);
OFFSET_ASSERT(needleRefCounted, unkc, 12);

/// Size 0xAC0.
typedef struct needleRsdxDeviceStateBody_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[56]; ///< 0x8
    nn::gfx::detail::BufferImpl<> buffer; ///< 0x40
    u8 unk88[168]; ///< 0x88
    hh::needle::Rsdx11SyncMemory syncMemory; ///< 0x130
    u8 unk138[1664]; ///< 0x138
    nxFenceQueue fenceQueue; ///< 0x7B8
    u8 unk7d8[160]; ///< 0x7D8
    needleRefCounted *refSlots[64]; ///< 0x878
    s16 freeHead; ///< 0xA78
    s16 freeTail; ///< 0xA7A
    u8 unka7c[64]; ///< 0xA7C
    s16 usedHead; ///< 0xABC
    s16 usedTail; ///< 0xABE
} needleRsdxDeviceStateBody;
SIZE_ASSERT(needleRsdxDeviceStateBody, 2752);
OFFSET_ASSERT(needleRsdxDeviceStateBody, pVtable, 0);
OFFSET_ASSERT(needleRsdxDeviceStateBody, unk8, 8);
OFFSET_ASSERT(needleRsdxDeviceStateBody, buffer, 64);
OFFSET_ASSERT(needleRsdxDeviceStateBody, unk88, 136);
OFFSET_ASSERT(needleRsdxDeviceStateBody, syncMemory, 304);
OFFSET_ASSERT(needleRsdxDeviceStateBody, unk138, 312);
OFFSET_ASSERT(needleRsdxDeviceStateBody, fenceQueue, 1976);
OFFSET_ASSERT(needleRsdxDeviceStateBody, unk7d8, 2008);
OFFSET_ASSERT(needleRsdxDeviceStateBody, refSlots, 2168);
OFFSET_ASSERT(needleRsdxDeviceStateBody, freeHead, 2680);
OFFSET_ASSERT(needleRsdxDeviceStateBody, freeTail, 2682);
OFFSET_ASSERT(needleRsdxDeviceStateBody, unka7c, 2684);
OFFSET_ASSERT(needleRsdxDeviceStateBody, usedHead, 2748);
OFFSET_ASSERT(needleRsdxDeviceStateBody, usedTail, 2750);

/// Size 0xBC0.
typedef struct nxCoreCommon_tag
{
    u8 unk0[48]; ///< 0x0
    needleSyncMemory syncMemory; ///< 0x30
    u8 unk850[24]; ///< 0x850
    s64 pHeap; ///< 0x868
    u8 unk870[656]; ///< 0x870
    u8 state; ///< 0xB00
    u8 unkb01[71]; ///< 0xB01
    s64 pFreeBuf; ///< 0xB48
    u8 unkb50[64]; ///< 0xB50
    s64 pFreeList; ///< 0xB90
    s64 pFreeNode; ///< 0xB98
    s64 freeSize; ///< 0xBA0
    u8 unkba8[16]; ///< 0xBA8
    s64 pSyncNode; ///< 0xBB8
} nxCoreCommon;
SIZE_ASSERT(nxCoreCommon, 3008);
OFFSET_ASSERT(nxCoreCommon, unk0, 0);
OFFSET_ASSERT(nxCoreCommon, syncMemory, 48);
OFFSET_ASSERT(nxCoreCommon, unk850, 2128);
OFFSET_ASSERT(nxCoreCommon, pHeap, 2152);
OFFSET_ASSERT(nxCoreCommon, unk870, 2160);
OFFSET_ASSERT(nxCoreCommon, state, 2816);
OFFSET_ASSERT(nxCoreCommon, unkb01, 2817);
OFFSET_ASSERT(nxCoreCommon, pFreeBuf, 2888);
OFFSET_ASSERT(nxCoreCommon, unkb50, 2896);
OFFSET_ASSERT(nxCoreCommon, pFreeList, 2960);
OFFSET_ASSERT(nxCoreCommon, pFreeNode, 2968);
OFFSET_ASSERT(nxCoreCommon, freeSize, 2976);
OFFSET_ASSERT(nxCoreCommon, unkba8, 2984);
OFFSET_ASSERT(nxCoreCommon, pSyncNode, 3000);

extern "C" {
extern needleDeviceCoreConfig needleDeviceCore;
extern needleFramePoolState_t needleFramePoolState;
extern void *nxNvnQueueFinishSlot;
}

namespace hh { namespace needle { s32 AllocDynamicBuffer(needleBufferPool *a0, s32 a1, needleBufferRange *a2, u64 *a3); } }
namespace hh { namespace needle { s32 nxGfxRenderDeviceInit(needleDeviceInit *a0, s64 a1, needleDeviceParams *a2); } }
namespace hh { namespace needle { s64 DeviceCollectFreedMemory(needleDeviceMemory *a0); } }
namespace hh { namespace needle { void nxGfxCoreCommonFinalize(nxCoreCommon *a0); } }
namespace hh { namespace needle { s64 GetFrameIndex(needleDeviceCore_t *a0); } }
namespace hh { namespace needle { s64 WaitFence(needleDevice11DrawSync *pSync); } }
namespace hh { namespace needle { s64 DeviceAllocPageMemoryHeader(needleDeviceMemoryPool *device, u32 type, u64 size, u64 align); } }
namespace hh { namespace needle { s64 DeviceWaitFreeMemory(needleDeviceMemoryPool *a0, s64 a1); } }
namespace hh { namespace needle { void DeviceFreeInside(needleDeviceFreeList *a0, u64 *a1, s64 a2); } }
namespace hh { namespace needle { void DeviceFreeLocked(s64 a0, s64 a1, s64 a2); } }
namespace hh { namespace needle { s64 UpdateAllocatorState(needleAllocatorRecord *a1); } }
namespace hh { namespace needle { s64 SyncMemoryResetMappedNodes(needleAllocatorRecord *a0); } }
namespace hh { namespace needle { needleRefCounted *GetPreallocatedObject(needleDeviceCore_t *pDevice, u32 poolIndex); } }
namespace hh { namespace needle { s64 DeviceDeletePreallocatedObject(s64 a0, u32 a1, needleDeviceObject *a2); } }
namespace hh { namespace needle { s64 DeviceAllocGpuBuffer(u64 *a0, u32 a1, u32 a2, needleGpuBufferSlice *a3); } }
namespace hh { namespace needle { s64 DeviceGetGpuBufferAtomic(u32 a0, s64 a1, needleGpuBufferSlice *a2, s64 a3); } }
namespace hh { namespace needle { void ShrinkGPUBufferFromNodeHeader(s64 pCore, u32 index, u64 newSize, needleDeviceCmdBuffer *pLockInfo, s64 *pFrameHeaders); } }
namespace hh { namespace needle { s64 DeviceAllocGpuBufferFromNode(u64 *a0, u32 a1, u64 a2, needleGpuBufferSlice *a3, s64 a4); } }
namespace hh { namespace needle { s64 ResetMappedNodes(void *a0, needleAllocatorRecord *a1); } }
namespace hh { namespace needle { s64 nxGfxCoreCommonConstruct(needleDeviceInstance *a0); } }
namespace hh { namespace needle { s64 DeviceEndFrameFree(needleDeviceFrame *a0); } }
namespace hh { namespace needle { s64 ProcessFinalize(needleProcess *a1); } }

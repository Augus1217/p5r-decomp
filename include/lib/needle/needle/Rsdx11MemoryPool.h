#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct Rsdx11DescriptorPool_fields
{
    u8 m_unk8[80];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11DescriptorPool_fields, 80);
OFFSET_ASSERT(hh_needle_Rsdx11DescriptorPool_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct Rsdx11DescriptorPool
{
    hh_needle_Rsdx11DescriptorPool_fields fields;
    virtual ~Rsdx11DescriptorPool();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11DescriptorPool, 88);
OFFSET_ASSERT(hh_needle_Rsdx11DescriptorPool, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11DescriptorPool_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11DescriptorPool_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11DescriptorPool_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11DescriptorPool_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11DescriptorPool_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11DescriptorPool_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11DescriptorPool_vtbl, DeviceBegin, 32);

namespace hh { namespace needle { 
struct Rsdx11Fence_fields
{
    u8 m_unk8[120];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Fence_fields, 120);
OFFSET_ASSERT(hh_needle_Rsdx11Fence_fields, m_unk8, 0);

namespace hh { namespace needle { 
struct Rsdx11Fence
{
    hh_needle_Rsdx11Fence_fields fields;
    virtual ~Rsdx11Fence();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Fence, 128);
OFFSET_ASSERT(hh_needle_Rsdx11Fence, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11FenceQueue
{
    virtual ~Rsdx11FenceQueue();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11FenceQueue, 8);

namespace hh { namespace needle { 
struct Rsdx11FenceQueue_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11FenceQueue_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11FenceQueue_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11FenceQueue_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11FenceQueue_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11FenceQueue_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11FenceQueue_vtbl, DeviceBegin, 32);

namespace hh { namespace needle { 
struct Rsdx11Fence_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11Fence_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11Fence_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11Fence_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11Fence_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11Fence_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11Fence_vtbl, DeviceBegin, 32);

namespace hh { namespace needle { 
struct Rsdx11MemoryPool_fields
{
    u8 m_unk8[8];
    s64 m_pMemory;
    u8 m_unk18[8];
    s32 m_Count;
    u8 m_unk24[1524];
};
} }
SIZE_ASSERT(hh_needle_Rsdx11MemoryPool_fields, 1552);
OFFSET_ASSERT(hh_needle_Rsdx11MemoryPool_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_Rsdx11MemoryPool_fields, m_pMemory, 8);
OFFSET_ASSERT(hh_needle_Rsdx11MemoryPool_fields, m_unk18, 16);
OFFSET_ASSERT(hh_needle_Rsdx11MemoryPool_fields, m_Count, 24);
OFFSET_ASSERT(hh_needle_Rsdx11MemoryPool_fields, m_unk24, 28);

namespace hh { namespace needle { 
struct Rsdx11MemoryPool
{
    hh_needle_Rsdx11MemoryPool_fields fields;
    virtual ~Rsdx11MemoryPool();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11MemoryPool, 1560);
OFFSET_ASSERT(hh_needle_Rsdx11MemoryPool, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11MemoryPool_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*ReturnZero)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11MemoryPool_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11MemoryPool_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11MemoryPool_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11MemoryPool_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11MemoryPool_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11MemoryPool_vtbl, ReturnZero, 32);

namespace hh { namespace needle { 
struct Rsdx11SwapChain_fields
{
    u8 m_unk8[33];
    u8 m_bDirty;
    u8 m_unk2a[6];
    s64 m_pHead;
    s64 m_pTail;
    s64 m_pFree;
    s64 m_pUsed;
    u8 m_unk50[1792];
    s64 m_pPending;
    s64 m_pGarbage;
};
} }
SIZE_ASSERT(hh_needle_Rsdx11SwapChain_fields, 1880);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_fields, m_unk8, 0);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_fields, m_bDirty, 33);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_fields, m_unk2a, 34);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_fields, m_pHead, 40);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_fields, m_pTail, 48);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_fields, m_pFree, 56);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_fields, m_pUsed, 64);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_fields, m_unk50, 72);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_fields, m_pPending, 1864);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_fields, m_pGarbage, 1872);

namespace hh { namespace needle { 
struct Rsdx11SwapChain
{
    hh_needle_Rsdx11SwapChain_fields fields;
    virtual ~Rsdx11SwapChain();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11SwapChain, 1888);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain, fields, 8);

namespace hh { namespace needle { 
struct Rsdx11SwapChain_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11SwapChain_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11SwapChain_vtbl, DeviceBegin, 32);

namespace hh { namespace needle { 
struct Rsdx11SyncMemory
{
    virtual ~Rsdx11SyncMemory();
};
} }
SIZE_ASSERT(hh_needle_Rsdx11SyncMemory, 8);

namespace hh { namespace needle { 
struct Rsdx11SyncMemory_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_Rsdx11SyncMemory_vtbl, 40);
OFFSET_ASSERT(hh_needle_Rsdx11SyncMemory_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_Rsdx11SyncMemory_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_Rsdx11SyncMemory_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_Rsdx11SyncMemory_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_Rsdx11SyncMemory_vtbl, DeviceBegin, 32);

namespace hh { namespace needle { 
struct RsdxResourceHandle
{
    // layout unknown: no IDB struct
    RsdxResourceHandle();
};
} }

namespace hh { namespace needle { 
struct RsdxResourceTable
{
    // layout unknown: no IDB struct
    RsdxResourceTable();
};
} }

struct needleCommandQueueInit_tag
{
    s64 pRing;
    u8 unk8[8];
    s64 pHead;
    s64 pTail;
    s64 pReadCursor;
    s64 pWriteCursor;
    s64 pFence;
    s64 pEvent;
    s64 pRes;
    s64 pDesc;
    s64 pList;
    u8 unk58[1600];
    s32 count;
    u8 unk69c[180];
    s64 pContext;
    s64 pDevice;
};
SIZE_ASSERT(needleCommandQueueInit_tag, 1888);
OFFSET_ASSERT(needleCommandQueueInit_tag, pRing, 0);
OFFSET_ASSERT(needleCommandQueueInit_tag, unk8, 8);
OFFSET_ASSERT(needleCommandQueueInit_tag, pHead, 16);
OFFSET_ASSERT(needleCommandQueueInit_tag, pTail, 24);
OFFSET_ASSERT(needleCommandQueueInit_tag, pReadCursor, 32);
OFFSET_ASSERT(needleCommandQueueInit_tag, pWriteCursor, 40);
OFFSET_ASSERT(needleCommandQueueInit_tag, pFence, 48);
OFFSET_ASSERT(needleCommandQueueInit_tag, pEvent, 56);
OFFSET_ASSERT(needleCommandQueueInit_tag, pRes, 64);
OFFSET_ASSERT(needleCommandQueueInit_tag, pDesc, 72);
OFFSET_ASSERT(needleCommandQueueInit_tag, pList, 80);
OFFSET_ASSERT(needleCommandQueueInit_tag, unk58, 88);
OFFSET_ASSERT(needleCommandQueueInit_tag, count, 1688);
OFFSET_ASSERT(needleCommandQueueInit_tag, unk69c, 1692);
OFFSET_ASSERT(needleCommandQueueInit_tag, pContext, 1872);
OFFSET_ASSERT(needleCommandQueueInit_tag, pDevice, 1880);

struct needleCommandQueue_tag
{
    u8 unk0[41];
    u8 isActive;
    u8 unk2a[22];
    s64 pRes;
    s64 pSrcRes;
    u8 unk50[1600];
    s64 pFence;
};
SIZE_ASSERT(needleCommandQueue_tag, 1688);
OFFSET_ASSERT(needleCommandQueue_tag, unk0, 0);
OFFSET_ASSERT(needleCommandQueue_tag, isActive, 41);
OFFSET_ASSERT(needleCommandQueue_tag, unk2a, 42);
OFFSET_ASSERT(needleCommandQueue_tag, pRes, 64);
OFFSET_ASSERT(needleCommandQueue_tag, pSrcRes, 72);
OFFSET_ASSERT(needleCommandQueue_tag, unk50, 80);
OFFSET_ASSERT(needleCommandQueue_tag, pFence, 1680);

struct needleDeviceHook_tag
{
    u8 unk0[96];
    s64 pWindowHandle;
};
SIZE_ASSERT(needleDeviceHook_tag, 104);
OFFSET_ASSERT(needleDeviceHook_tag, unk0, 0);
OFFSET_ASSERT(needleDeviceHook_tag, pWindowHandle, 96);

struct needleFrameGpuBufferHeader_tag
{
    u8 unk0[8];
    s64 pNext;
    u8 unk10[20];
    s32 flags;
    u8 pMapPtr[8];
    s64 alignment;
};
SIZE_ASSERT(needleFrameGpuBufferHeader_tag, 56);
OFFSET_ASSERT(needleFrameGpuBufferHeader_tag, unk0, 0);
OFFSET_ASSERT(needleFrameGpuBufferHeader_tag, pNext, 8);
OFFSET_ASSERT(needleFrameGpuBufferHeader_tag, unk10, 16);
OFFSET_ASSERT(needleFrameGpuBufferHeader_tag, flags, 36);
OFFSET_ASSERT(needleFrameGpuBufferHeader_tag, pMapPtr, 40);
OFFSET_ASSERT(needleFrameGpuBufferHeader_tag, alignment, 48);

struct needleImageDesc_tag
{
    u8 unk0[2];
    s16 type;
    u8 unk4[12];
    s32 flags;
    u8 unk14[4];
};
SIZE_ASSERT(needleImageDesc_tag, 24);
OFFSET_ASSERT(needleImageDesc_tag, unk0, 0);
OFFSET_ASSERT(needleImageDesc_tag, type, 2);
OFFSET_ASSERT(needleImageDesc_tag, unk4, 4);
OFFSET_ASSERT(needleImageDesc_tag, flags, 16);
OFFSET_ASSERT(needleImageDesc_tag, unk14, 20);

struct needleIntrusiveList_tag
{
    u8 unk0[16];
    s64 pHead;
};
SIZE_ASSERT(needleIntrusiveList_tag, 24);
OFFSET_ASSERT(needleIntrusiveList_tag, unk0, 0);
OFFSET_ASSERT(needleIntrusiveList_tag, pHead, 16);

struct needleJobt_tag
{
    u8 unk0[456];
    s32 state;
    u8 resultSlot[12];
    s64 pFunc;
    s64 funcArg;
};
SIZE_ASSERT(needleJobt_tag, 488);
OFFSET_ASSERT(needleJobt_tag, unk0, 0);
OFFSET_ASSERT(needleJobt_tag, state, 456);
OFFSET_ASSERT(needleJobt_tag, resultSlot, 460);
OFFSET_ASSERT(needleJobt_tag, pFunc, 472);
OFFSET_ASSERT(needleJobt_tag, funcArg, 480);

struct needleLocalAttr_tag
{
    u8 location;
    u8 unk1[1];
    s16 attr;
    u8 unk4[12];
    s64 pName;
};
SIZE_ASSERT(needleLocalAttr_tag, 24);
OFFSET_ASSERT(needleLocalAttr_tag, location, 0);
OFFSET_ASSERT(needleLocalAttr_tag, unk1, 1);
OFFSET_ASSERT(needleLocalAttr_tag, attr, 2);
OFFSET_ASSERT(needleLocalAttr_tag, unk4, 4);
OFFSET_ASSERT(needleLocalAttr_tag, pName, 16);

struct needleMemoryDescriptor_tag
{
    u8 unk0[8];
    s64 pImpl;
    u8 unk10[24];
    s32 index;
    s32 outFlags;
    s32 mode;
    u8 unk34[4];
};
SIZE_ASSERT(needleMemoryDescriptor_tag, 56);
OFFSET_ASSERT(needleMemoryDescriptor_tag, unk0, 0);
OFFSET_ASSERT(needleMemoryDescriptor_tag, pImpl, 8);
OFFSET_ASSERT(needleMemoryDescriptor_tag, unk10, 16);
OFFSET_ASSERT(needleMemoryDescriptor_tag, index, 40);
OFFSET_ASSERT(needleMemoryDescriptor_tag, outFlags, 44);
OFFSET_ASSERT(needleMemoryDescriptor_tag, mode, 48);
OFFSET_ASSERT(needleMemoryDescriptor_tag, unk34, 52);

struct needleMemoryManager_tag
{
    u8 unk0[4224];
    s32 baseOffset;
    s32 curOffset;
    s64 pPool;
    s64 pPrevPool;
    u8 unk1098[224];
    s64 pOwner;
};
SIZE_ASSERT(needleMemoryManager_tag, 4480);
OFFSET_ASSERT(needleMemoryManager_tag, unk0, 0);
OFFSET_ASSERT(needleMemoryManager_tag, baseOffset, 4224);
OFFSET_ASSERT(needleMemoryManager_tag, curOffset, 4228);
OFFSET_ASSERT(needleMemoryManager_tag, pPool, 4232);
OFFSET_ASSERT(needleMemoryManager_tag, pPrevPool, 4240);
OFFSET_ASSERT(needleMemoryManager_tag, unk1098, 4248);
OFFSET_ASSERT(needleMemoryManager_tag, pOwner, 4472);

struct needleSwapChainHandle_tag
{
    u8 unk0[16];
    s64 frameIndex;
    u8 unk18[8];
    s64 pAcquireImage;
    u8 isFrameOpen;
    u8 unk29[7];
    s64 pTexture;
    u8 unk38[8];
    s64 pDevice;
    s64 pRenderContext;
    u8 unk50[16];
    s64 pSwapChain;
    u8 unk68[1576];
    s32 outWidth;
    s32 outHeight;
    s32 presentIndex;
    u8 unk69c[12];
    s64 beginPresentToken;
};
SIZE_ASSERT(needleSwapChainHandle_tag, 1712);
OFFSET_ASSERT(needleSwapChainHandle_tag, unk0, 0);
OFFSET_ASSERT(needleSwapChainHandle_tag, frameIndex, 16);
OFFSET_ASSERT(needleSwapChainHandle_tag, unk18, 24);
OFFSET_ASSERT(needleSwapChainHandle_tag, pAcquireImage, 32);
OFFSET_ASSERT(needleSwapChainHandle_tag, isFrameOpen, 40);
OFFSET_ASSERT(needleSwapChainHandle_tag, unk29, 41);
OFFSET_ASSERT(needleSwapChainHandle_tag, pTexture, 48);
OFFSET_ASSERT(needleSwapChainHandle_tag, unk38, 56);
OFFSET_ASSERT(needleSwapChainHandle_tag, pDevice, 64);
OFFSET_ASSERT(needleSwapChainHandle_tag, pRenderContext, 72);
OFFSET_ASSERT(needleSwapChainHandle_tag, unk50, 80);
OFFSET_ASSERT(needleSwapChainHandle_tag, pSwapChain, 96);
OFFSET_ASSERT(needleSwapChainHandle_tag, unk68, 104);
OFFSET_ASSERT(needleSwapChainHandle_tag, outWidth, 1680);
OFFSET_ASSERT(needleSwapChainHandle_tag, outHeight, 1684);
OFFSET_ASSERT(needleSwapChainHandle_tag, presentIndex, 1688);
OFFSET_ASSERT(needleSwapChainHandle_tag, unk69c, 1692);
OFFSET_ASSERT(needleSwapChainHandle_tag, beginPresentToken, 1704);

struct needleSyncMemoryAllocator_tag
{
    u8 allocMasksDic[4472];
    s64 pDevice;
};
SIZE_ASSERT(needleSyncMemoryAllocator_tag, 4480);
OFFSET_ASSERT(needleSyncMemoryAllocator_tag, allocMasksDic, 0);
OFFSET_ASSERT(needleSyncMemoryAllocator_tag, pDevice, 4472);

struct needleSyncMemoryBufferNode_tag
{
    u8 unk0[24];
    s32 syncId;
    u8 unk1c[8];
    s32 flags;
    s64 pBuffer;
    u8 unk30[96];
    s32 useCount;
    s32 lastSyncId;
    s32 status;
    u8 unk9c[4];
};
SIZE_ASSERT(needleSyncMemoryBufferNode_tag, 160);
OFFSET_ASSERT(needleSyncMemoryBufferNode_tag, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryBufferNode_tag, syncId, 24);
OFFSET_ASSERT(needleSyncMemoryBufferNode_tag, unk1c, 28);
OFFSET_ASSERT(needleSyncMemoryBufferNode_tag, flags, 36);
OFFSET_ASSERT(needleSyncMemoryBufferNode_tag, pBuffer, 40);
OFFSET_ASSERT(needleSyncMemoryBufferNode_tag, unk30, 48);
OFFSET_ASSERT(needleSyncMemoryBufferNode_tag, useCount, 144);
OFFSET_ASSERT(needleSyncMemoryBufferNode_tag, lastSyncId, 148);
OFFSET_ASSERT(needleSyncMemoryBufferNode_tag, status, 152);
OFFSET_ASSERT(needleSyncMemoryBufferNode_tag, unk9c, 156);

struct needleSyncMemoryDescriptorMapped_tag
{
    s64 pMemory;
    s64 size;
    u8 unk10[24];
    s32 isMapped;
    u8 unk2c[4];
};
SIZE_ASSERT(needleSyncMemoryDescriptorMapped_tag, 48);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped_tag, pMemory, 0);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped_tag, size, 8);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped_tag, unk10, 16);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped_tag, isMapped, 40);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped_tag, unk2c, 44);

struct needleSyncMemoryDescriptor_tag
{
    s64 pMemory;
    s64 size;
    u8 unk10[24];
    s32 isMapped;
    u8 unk2c[4];
    s32 isReady;
    u8 unk34[4];
};
SIZE_ASSERT(needleSyncMemoryDescriptor_tag, 56);
OFFSET_ASSERT(needleSyncMemoryDescriptor_tag, pMemory, 0);
OFFSET_ASSERT(needleSyncMemoryDescriptor_tag, size, 8);
OFFSET_ASSERT(needleSyncMemoryDescriptor_tag, unk10, 16);
OFFSET_ASSERT(needleSyncMemoryDescriptor_tag, isMapped, 40);
OFFSET_ASSERT(needleSyncMemoryDescriptor_tag, unk2c, 44);
OFFSET_ASSERT(needleSyncMemoryDescriptor_tag, isReady, 48);
OFFSET_ASSERT(needleSyncMemoryDescriptor_tag, unk34, 52);

struct needleSyncMemoryEntry_tag
{
    u8 unk0[40];
    s32 poolId;
    s32 entryID;
};
SIZE_ASSERT(needleSyncMemoryEntry_tag, 48);
OFFSET_ASSERT(needleSyncMemoryEntry_tag, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryEntry_tag, poolId, 40);
OFFSET_ASSERT(needleSyncMemoryEntry_tag, entryID, 44);

struct needleSyncMemoryFlags_tag
{
    u8 unk0[36];
    u8 flags;
    u8 unk25[3];
};
SIZE_ASSERT(needleSyncMemoryFlags_tag, 40);
OFFSET_ASSERT(needleSyncMemoryFlags_tag, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryFlags_tag, flags, 36);
OFFSET_ASSERT(needleSyncMemoryFlags_tag, unk25, 37);

struct needleSyncMemoryFreeNode_tag
{
    u8 unk0[16];
    s64 timestamp;
    u8 unk18[12];
    s32 flags;
};
SIZE_ASSERT(needleSyncMemoryFreeNode_tag, 40);
OFFSET_ASSERT(needleSyncMemoryFreeNode_tag, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryFreeNode_tag, timestamp, 16);
OFFSET_ASSERT(needleSyncMemoryFreeNode_tag, unk18, 24);
OFFSET_ASSERT(needleSyncMemoryFreeNode_tag, flags, 36);

struct needleSyncMemoryHeader_tag
{
    u8 unk0[36];
    s32 flags;
    s64 pNext;
};
SIZE_ASSERT(needleSyncMemoryHeader_tag, 48);
OFFSET_ASSERT(needleSyncMemoryHeader_tag, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryHeader_tag, flags, 36);
OFFSET_ASSERT(needleSyncMemoryHeader_tag, pNext, 40);

struct needleSyncMemoryMappedNode_tag
{
    u8 unk0[24];
    s32 capacity;
    u8 unk1c[8];
    u8 flags;
    u8 pad_25[3];
    s64 pMappedBuf;
    u8 unk30[96];
    s32 pendingNum;
    s32 usedSize;
};
SIZE_ASSERT(needleSyncMemoryMappedNode_tag, 152);
OFFSET_ASSERT(needleSyncMemoryMappedNode_tag, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryMappedNode_tag, capacity, 24);
OFFSET_ASSERT(needleSyncMemoryMappedNode_tag, unk1c, 28);
OFFSET_ASSERT(needleSyncMemoryMappedNode_tag, flags, 36);
OFFSET_ASSERT(needleSyncMemoryMappedNode_tag, pMappedBuf, 40);
OFFSET_ASSERT(needleSyncMemoryMappedNode_tag, unk30, 48);
OFFSET_ASSERT(needleSyncMemoryMappedNode_tag, pendingNum, 144);
OFFSET_ASSERT(needleSyncMemoryMappedNode_tag, usedSize, 148);

struct needleSyncMemoryNodeEntry_tag
{
    s64 pNext;
    s64 pObject;
    u8 unk10[8];
    s32 useCount;
    u8 unk1c[4];
    s16 kind;
    s16 poolIndex;
    s32 flags;
};
SIZE_ASSERT(needleSyncMemoryNodeEntry_tag, 40);
OFFSET_ASSERT(needleSyncMemoryNodeEntry_tag, pNext, 0);
OFFSET_ASSERT(needleSyncMemoryNodeEntry_tag, pObject, 8);
OFFSET_ASSERT(needleSyncMemoryNodeEntry_tag, unk10, 16);
OFFSET_ASSERT(needleSyncMemoryNodeEntry_tag, useCount, 24);
OFFSET_ASSERT(needleSyncMemoryNodeEntry_tag, unk1c, 28);
OFFSET_ASSERT(needleSyncMemoryNodeEntry_tag, kind, 32);
OFFSET_ASSERT(needleSyncMemoryNodeEntry_tag, poolIndex, 34);
OFFSET_ASSERT(needleSyncMemoryNodeEntry_tag, flags, 36);

struct needleSyncMemoryNode_tag
{
    u8 unk0[28];
    s32 memorySize;
    s16 kind;
    u8 unk22[6];
};
SIZE_ASSERT(needleSyncMemoryNode_tag, 40);
OFFSET_ASSERT(needleSyncMemoryNode_tag, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryNode_tag, memorySize, 28);
OFFSET_ASSERT(needleSyncMemoryNode_tag, kind, 32);
OFFSET_ASSERT(needleSyncMemoryNode_tag, unk22, 34);

struct needleSyncMemory_tag
{
    u8 allocMasksDic[2048];
    s64 pFreeList;
    s64 pUsedList;
    s64 pDirtyList;
    s64 pLastList;
};
SIZE_ASSERT(needleSyncMemory_tag, 2080);
OFFSET_ASSERT(needleSyncMemory_tag, allocMasksDic, 0);
OFFSET_ASSERT(needleSyncMemory_tag, pFreeList, 2048);
OFFSET_ASSERT(needleSyncMemory_tag, pUsedList, 2056);
OFFSET_ASSERT(needleSyncMemory_tag, pDirtyList, 2064);
OFFSET_ASSERT(needleSyncMemory_tag, pLastList, 2072);

struct needleThreadDesc_tag
{
    s64 entry;
    s64 arg;
    s64 pName;
    s32 nameLength;
    s32 id;
    s32 priority;
    u8 bDetached;
    u8 unk25[3];
};
SIZE_ASSERT(needleThreadDesc_tag, 40);
OFFSET_ASSERT(needleThreadDesc_tag, entry, 0);
OFFSET_ASSERT(needleThreadDesc_tag, arg, 8);
OFFSET_ASSERT(needleThreadDesc_tag, pName, 16);
OFFSET_ASSERT(needleThreadDesc_tag, nameLength, 24);
OFFSET_ASSERT(needleThreadDesc_tag, id, 28);
OFFSET_ASSERT(needleThreadDesc_tag, priority, 32);
OFFSET_ASSERT(needleThreadDesc_tag, bDetached, 36);
OFFSET_ASSERT(needleThreadDesc_tag, unk25, 37);

struct needleThreadHandle_tag
{
    u8 unk0[456];
    s32 state;
    u8 unk1cc[4];
};
SIZE_ASSERT(needleThreadHandle_tag, 464);
OFFSET_ASSERT(needleThreadHandle_tag, unk0, 0);
OFFSET_ASSERT(needleThreadHandle_tag, state, 456);
OFFSET_ASSERT(needleThreadHandle_tag, unk1cc, 460);

struct needleTimestampQueue_tag
{
    u8 unk0[24];
    s64 pHead;
};
SIZE_ASSERT(needleTimestampQueue_tag, 32);
OFFSET_ASSERT(needleTimestampQueue_tag, unk0, 0);
OFFSET_ASSERT(needleTimestampQueue_tag, pHead, 24);

struct needleViewportRenderState_tag
{
    u8 unk0[24];
    s64 pRenderTarget;
    u8 unk20[9];
    u8 isDirty;
    u8 unk2a[6];
    s64 pRenderTargetView;
    s64 pDevice;
    u8 unk40[1608];
    s64 pState;
    s32 width;
    s32 height;
    u8 unk698[184];
    s64 pCurResource;
    s64 pPrevResource;
};
SIZE_ASSERT(needleViewportRenderState_tag, 1888);
OFFSET_ASSERT(needleViewportRenderState_tag, unk0, 0);
OFFSET_ASSERT(needleViewportRenderState_tag, pRenderTarget, 24);
OFFSET_ASSERT(needleViewportRenderState_tag, unk20, 32);
OFFSET_ASSERT(needleViewportRenderState_tag, isDirty, 41);
OFFSET_ASSERT(needleViewportRenderState_tag, unk2a, 42);
OFFSET_ASSERT(needleViewportRenderState_tag, pRenderTargetView, 48);
OFFSET_ASSERT(needleViewportRenderState_tag, pDevice, 56);
OFFSET_ASSERT(needleViewportRenderState_tag, unk40, 64);
OFFSET_ASSERT(needleViewportRenderState_tag, pState, 1672);
OFFSET_ASSERT(needleViewportRenderState_tag, width, 1680);
OFFSET_ASSERT(needleViewportRenderState_tag, height, 1684);
OFFSET_ASSERT(needleViewportRenderState_tag, unk698, 1688);
OFFSET_ASSERT(needleViewportRenderState_tag, pCurResource, 1872);
OFFSET_ASSERT(needleViewportRenderState_tag, pPrevResource, 1880);

struct nxFenceQueueList_tag
{
    u8 unk0[24];
    s64 pHead;
};
SIZE_ASSERT(nxFenceQueueList_tag, 32);
OFFSET_ASSERT(nxFenceQueueList_tag, unk0, 0);
OFFSET_ASSERT(nxFenceQueueList_tag, pHead, 24);

struct nxFenceQueue_tag
{
    u8 unk0[24];
    s64 pHead;
};
SIZE_ASSERT(nxFenceQueue_tag, 32);
OFFSET_ASSERT(nxFenceQueue_tag, unk0, 0);
OFFSET_ASSERT(nxFenceQueue_tag, pHead, 24);

struct nxGfxDescriptorPoolObject_tag
{
    u8 pVtbl[80];
    s64 pPoolMemory;
};
SIZE_ASSERT(nxGfxDescriptorPoolObject_tag, 88);
OFFSET_ASSERT(nxGfxDescriptorPoolObject_tag, pVtbl, 0);
OFFSET_ASSERT(nxGfxDescriptorPoolObject_tag, pPoolMemory, 80);

struct nxGfxDescriptorPool_tag
{
    u8 pVtbl[80];
    s64 pPoolMemory;
};
SIZE_ASSERT(nxGfxDescriptorPool_tag, 88);
OFFSET_ASSERT(nxGfxDescriptorPool_tag, pVtbl, 0);
OFFSET_ASSERT(nxGfxDescriptorPool_tag, pPoolMemory, 80);

struct nxGfxDevice_tag
{
    u8 unk0[21112];
    s64 pCmdBuf;
    s64 pCmdPool;
    s64 pFence;
    s64 pQueue;
    s64 pGraphicsMemory;
    u8 refCount[21152];
    s32 unka540;
    u8 unka544[4];
};
SIZE_ASSERT(nxGfxDevice_tag, 42312);
OFFSET_ASSERT(nxGfxDevice_tag, unk0, 0);
OFFSET_ASSERT(nxGfxDevice_tag, pCmdBuf, 21112);
OFFSET_ASSERT(nxGfxDevice_tag, pCmdPool, 21120);
OFFSET_ASSERT(nxGfxDevice_tag, pFence, 21128);
OFFSET_ASSERT(nxGfxDevice_tag, pQueue, 21136);
OFFSET_ASSERT(nxGfxDevice_tag, pGraphicsMemory, 21144);
OFFSET_ASSERT(nxGfxDevice_tag, refCount, 21152);
OFFSET_ASSERT(nxGfxDevice_tag, unka540, 42304);
OFFSET_ASSERT(nxGfxDevice_tag, unka544, 42308);

struct nxGfxPoolLocation_tag
{
    u8 unk0[8];
    s64 offset;
};
SIZE_ASSERT(nxGfxPoolLocation_tag, 16);
OFFSET_ASSERT(nxGfxPoolLocation_tag, unk0, 0);
OFFSET_ASSERT(nxGfxPoolLocation_tag, offset, 8);

struct nxGfxTextureLayoutSource_tag
{
    u8 unk0[1];
    u8 dimension;
    s16 samples;
    u8 unk4[2];
    s16 stride;
    u8 unk8[4];
    s32 size;
    s32 flags;
    s32 offsetX;
    s32 offsetY;
    s32 offsetZ;
    s32 layerCount;
    u8 unk24[4];
};
SIZE_ASSERT(nxGfxTextureLayoutSource_tag, 40);
OFFSET_ASSERT(nxGfxTextureLayoutSource_tag, unk0, 0);
OFFSET_ASSERT(nxGfxTextureLayoutSource_tag, dimension, 1);
OFFSET_ASSERT(nxGfxTextureLayoutSource_tag, samples, 2);
OFFSET_ASSERT(nxGfxTextureLayoutSource_tag, unk4, 4);
OFFSET_ASSERT(nxGfxTextureLayoutSource_tag, stride, 6);
OFFSET_ASSERT(nxGfxTextureLayoutSource_tag, unk8, 8);
OFFSET_ASSERT(nxGfxTextureLayoutSource_tag, size, 12);
OFFSET_ASSERT(nxGfxTextureLayoutSource_tag, flags, 16);
OFFSET_ASSERT(nxGfxTextureLayoutSource_tag, offsetX, 20);
OFFSET_ASSERT(nxGfxTextureLayoutSource_tag, offsetY, 24);
OFFSET_ASSERT(nxGfxTextureLayoutSource_tag, offsetZ, 28);
OFFSET_ASSERT(nxGfxTextureLayoutSource_tag, layerCount, 32);
OFFSET_ASSERT(nxGfxTextureLayoutSource_tag, unk24, 36);

struct nxGfx_1024E74_ret_t
{
    u8 unk0[40];
    s64 pNode;
};
SIZE_ASSERT(nxGfx_1024E74_ret_t, 48);
OFFSET_ASSERT(nxGfx_1024E74_ret_t, unk0, 0);
OFFSET_ASSERT(nxGfx_1024E74_ret_t, pNode, 40);

struct nxGpuBufferMemory_tag
{
    u8 unk0[16];
    s64 pMemory;
    s64 memorySize;
    s32 mapCount;
    u8 unk24[4];
    s64 pPool;
    s64 pNext;
};
SIZE_ASSERT(nxGpuBufferMemory_tag, 56);
OFFSET_ASSERT(nxGpuBufferMemory_tag, unk0, 0);
OFFSET_ASSERT(nxGpuBufferMemory_tag, pMemory, 16);
OFFSET_ASSERT(nxGpuBufferMemory_tag, memorySize, 24);
OFFSET_ASSERT(nxGpuBufferMemory_tag, mapCount, 32);
OFFSET_ASSERT(nxGpuBufferMemory_tag, unk24, 36);
OFFSET_ASSERT(nxGpuBufferMemory_tag, pPool, 40);
OFFSET_ASSERT(nxGpuBufferMemory_tag, pNext, 48);

struct nxSyncMemory_tag
{
    u8 unk0[4224];
    s32 memSizeCpu;
    s32 memSizeGpu;
    s64 pTextureDescriptorPool;
    s64 pSamplerDescriptorPool;
    u8 unk1098[168];
    s64 pCpuPoolMemory;
    s64 cpuPoolSize;
    s64 cpuPageSize;
    u8 unk1158[8];
    s64 pGpuPoolMemory;
    s64 gpuPoolSize;
    s64 gpuPageSize;
    s64 pCoreCommon;
};
SIZE_ASSERT(nxSyncMemory_tag, 4480);
OFFSET_ASSERT(nxSyncMemory_tag, unk0, 0);
OFFSET_ASSERT(nxSyncMemory_tag, memSizeCpu, 4224);
OFFSET_ASSERT(nxSyncMemory_tag, memSizeGpu, 4228);
OFFSET_ASSERT(nxSyncMemory_tag, pTextureDescriptorPool, 4232);
OFFSET_ASSERT(nxSyncMemory_tag, pSamplerDescriptorPool, 4240);
OFFSET_ASSERT(nxSyncMemory_tag, unk1098, 4248);
OFFSET_ASSERT(nxSyncMemory_tag, pCpuPoolMemory, 4416);
OFFSET_ASSERT(nxSyncMemory_tag, cpuPoolSize, 4424);
OFFSET_ASSERT(nxSyncMemory_tag, cpuPageSize, 4432);
OFFSET_ASSERT(nxSyncMemory_tag, unk1158, 4440);
OFFSET_ASSERT(nxSyncMemory_tag, pGpuPoolMemory, 4448);
OFFSET_ASSERT(nxSyncMemory_tag, gpuPoolSize, 4456);
OFFSET_ASSERT(nxSyncMemory_tag, gpuPageSize, 4464);
OFFSET_ASSERT(nxSyncMemory_tag, pCoreCommon, 4472);

extern "C" {
s64 needleCallDeviceHook(needleDeviceHook_tag *a0);
s64 j__ZN2hh6needle27SyncMemoryNodeGetMemorySizeEP24needleSyncMemoryNode_tag(needleSyncMemoryNode_tag *a1);
}

namespace hh { namespace needle { void nxGfxDeviceAcquire(); } }
namespace hh { namespace needle { void nxGfxDeviceRelease(); } }
namespace hh { namespace needle { s64 GetRsdxGfxDevice(); } }
namespace hh { namespace needle { s64 RsdxDispatchAsyncCommand(long a1, unsigned int a1_, long a3, unsigned int a4, unsigned int a5, char a6); } }
namespace hh { namespace needle { needleResource_tag *nxGfxGpuBufferMemoryInit(nxGpuBufferMemory_tag*a0, long a1, unsigned long a2, int a3); } }
namespace hh { namespace needle { nxGfx_1024E74_ret_t *nxGfxGpuBufferMemoryNew(long a0, unsigned long a1, int a2); } }
namespace hh { namespace needle { s64 nxGfxFenceQueuePopSignaled(needleTimestampQueue_tag*a0, unsigned long*a1); } }
namespace hh { namespace needle { needleResource_tag *nxGfxFenceNodeNew(long a1, long a1_); } }
namespace hh { namespace needle { s64 ReturnCommandBuffer(needleIntrusiveList_tag*a0, netWrapperItemList*a1); } }
namespace hh { namespace needle { s64 nxGfxDeviceInit(nxGfxDevice_tag*a0); } }
namespace hh { namespace needle { void *NVNGraphicsAllocate(unsigned long size, unsigned long align); } }
namespace hh { namespace needle { s64 NVNGraphicsFree(long result); } }
namespace hh { namespace needle { s64 NVNGraphicsReallocate(long a1, long a1_); } }
namespace hh { namespace needle { s64 SetViewport(needleViewportRenderState_tag*pState, long a1, int width, int height, unsigned int flags); } }
namespace hh { namespace needle { void nxGfxSwapChainFinalize(long result); } }
namespace hh { namespace needle { s64 nxGfxDisplayInitResolution(needleViewportRenderState_tag*a0, long a1, int a2, int a3, unsigned int a4); } }
namespace hh { namespace needle { s64 nxGfxDisplaySetup(needleCommandQueue_tag*a0, long a1, long a2, long a3, long a4, long a5, needleQueueParams_tag*a6, long a7, unsigned int a8); } }
namespace hh { namespace needle { s64 nxGfxSwapChainPresent(needleSwapChainHandle_tag*a0, unsigned int a1); } }
namespace hh { namespace needle { s64 GetScanBufferRtv(long display, unsigned int index, unsigned long*out); } }
namespace hh { namespace needle { s64 GetBackBuffer(long display, unsigned int type, unsigned long*out); } }
namespace hh { namespace needle { s64 nxGfxSwapChainInit(needleCommandQueueInit_tag*a0); } }
namespace hh { namespace needle { s64 Rsdx11GetLocalAttr(needleLocalAttr_tag*pAttr, char const*pName, unsigned int semanticIndex); } }
namespace hh { namespace needle { s64 nxGfxInputLayoutCreate(long a1, unsigned int a1_, long a3, long a4, needleResource_tag**a5); } }
namespace hh { namespace needle { bool GetMeshListEntryInfo(unsigned int index, unsigned int*pCount, unsigned int*pOffset, bool*pHasHighBit); } }
namespace hh { namespace needle { bool GetMeshListEntry(int index, unsigned int*pValue, bool*pHasHighBit); } }
namespace hh { namespace needle { s32 GetImagePitch(int a0); } }
namespace hh { namespace needle { s32 GetImageTall(int a0); } }
namespace hh { namespace needle { s32 IsTiledFormat(int a0); } }
namespace hh { namespace needle { s32 GetImageBlockSize(int a0); } }
namespace hh { namespace needle { s64 GetImageAlignment(needleImageDesc_tag*a0); } }
namespace hh { namespace needle { u64 CalcImageSize(needleImageDesc_tag*a0, int a1, unsigned int a2, unsigned int a3, unsigned int a4); } }
namespace hh { namespace needle { void nxGfxTextureCalcMipLayout(unsigned int*a0, nxGfxTextureLayoutSource_tag*a1, long a2); } }
namespace hh { namespace needle { s64 nxGfxDescriptorAddEntry(needleMemoryManager_tag*a0, needleMemoryDescriptor_tag*a1); } }
namespace hh { namespace needle { u32 SyncMemoryAllocIndex(needleSyncMemory_tag*pThis); } }
namespace hh { namespace needle { void SyncMemoryDeleteEntry(needleSyncMemoryAllocator_tag*pThis, needleSyncMemoryEntry_tag*pEntry); } }
namespace hh { namespace needle { s64 SyncMemoryNodeGetMemorySize(needleSyncMemoryNode_tag*node); } }
namespace hh { namespace needle { void SyncMemoryFinalize(long a0); } }
namespace hh { namespace needle { s64 SyncMemoryGetPoolSize(long a0, long a1); } }
namespace hh { namespace needle { s64 SyncMemoryAllocPageMemoryHeader(long a1, unsigned int a1_, unsigned long a3, unsigned long a4); } }
namespace hh { namespace needle { void SyncMemoryFree(needleSyncMemory_tag*memory, needleSyncMemoryNodeEntry_tag*node); } }
namespace hh { namespace needle { void nxGfxSyncMemoryInit(nxSyncMemory_tag*a0, long a1, needleGpuBufferSlice_tag*a2); } }
namespace hh { namespace needle { s64 SyncMemorySlotInit(needleTextureGfxDesc_tag*a0); } }
namespace hh { namespace needle { needleSyncMemoryAllocator_tag *SyncMemoryEntryPoolFree(needleSyncMemoryEntry_tag*a1); } }
namespace hh { namespace needle { s64 SyncMemoryDescriptorSetup(needleSyncMemoryDescriptor_tag*a0, long a1, long a2); } }
namespace hh { namespace needle { s64 SyncMemoryDescriptorSetupMapped(needleSyncMemoryDescriptorMapped_tag*a0, long a1, long a2); } }
namespace hh { namespace needle { s64 SyncMemoryDescriptorSetupShared(needleSyncMemoryDescriptor_tag*a0, long a1, long a2); } }
namespace hh { namespace needle { void SyncMemoryDescriptorAddEntry(needleSyncMemoryDescriptor_tag*pEntry, needleSyncMemoryList_tag**ppHead); } }
namespace hh { namespace needle { void SyncMemoryDescriptorDeleteEntry(hh_needle_ImplDX11_ConstantBuffer*a0, unsigned long*a1); } }
namespace hh { namespace needle { needleSyncMemoryAllocator_tag *SyncMemoryEntryPoolDestroy(needleSyncMemoryEntry_tag*a1); } }
namespace hh { namespace needle { void SyncMemoryNodeAppend(unsigned long*node, unsigned long*listHead); } }
namespace hh { namespace needle { s64 SyncMemoryNodeSetTimestamp(needleSyncMemoryFreeNode_tag*node, long timestamp); } }
namespace hh { namespace needle { needleResource_tag *CommandNodeCreate(); } }
namespace hh { namespace needle { u64 nxGfxBufferInitialize(long a0, long a1, unsigned long a2, int a3, nxGfxPoolLocation_tag*a4); } }
namespace hh { namespace needle { void SyncMemoryNodeInitializeBuffer(needleFrameGpuBufferHeader_tag*node, int kind); } }
namespace hh { namespace needle { s64 nxGfxMemoryNodeFinalize(needleSyncMemoryHeader_tag*a0); } }
namespace hh { namespace needle { s64 SyncMemoryNodeIsMapped(needleSyncMemoryFlags_tag*node); } }
namespace hh { namespace needle { s64 nxGfxMemoryNodeUnmap(needleSyncMemoryMappedNode_tag*a0); } }
namespace hh { namespace needle { s64 nxGfxMemoryNodeMap(needleSyncMemoryBufferNode_tag*a0); } }
namespace hh { namespace needle { s64 SyncMemoryNodeRelease(needleSyncMemoryHeader_tag*a1); } }
namespace hh { namespace needle { s64 nxOsThreadCreate(needleThreadDesc_tag*a0); } }
namespace hh { namespace needle { void *RsdxThreadCreate(int id, void*pFn, void*pArg, bool bValue, void**ppOut, int priority, char const*pName); } }
namespace hh { namespace needle { s64 StartThread(needleThreadHandle_tag*pThread); } }
namespace hh { namespace needle { s64 SetThreadName(long thread, char*pName); } }
namespace hh { namespace needle { s64 SleepThread(unsigned int milliseconds); } }
namespace hh { namespace needle { s64 JobDispatchCallback(needleJobt_tag*a0); } }

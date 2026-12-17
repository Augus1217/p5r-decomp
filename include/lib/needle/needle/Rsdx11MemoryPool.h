#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x58.
class Rsdx11DescriptorPool
{
public:
    u8 m_unk8[80]; ///< 0x8

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11DescriptorPool();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11DescriptorPool, 88);
OFFSET_ASSERT(hh::needle::Rsdx11DescriptorPool, m_unk8, 8);

namespace hh { namespace needle { 
/// Size 0x80.
class Rsdx11Fence
{
public:
    u8 m_unk8[120]; ///< 0x8

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11Fence();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11Fence, 128);
OFFSET_ASSERT(hh::needle::Rsdx11Fence, m_unk8, 8);

namespace hh { namespace needle { 
/// Size 0x8.
class Rsdx11FenceQueue
{
public:
    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11FenceQueue();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11FenceQueue, 8);

namespace hh { namespace needle { 
/// Size 0x618.
class Rsdx11MemoryPool
{
public:
    u8 m_unk8[8]; ///< 0x8
    s64 m_pMemory; ///< 0x10
    u8 m_unk18[8]; ///< 0x18
    s32 m_Count; ///< 0x20
    u8 m_unk24[1524]; ///< 0x24

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11MemoryPool();
    virtual s64 ReturnZero();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11MemoryPool, 1560);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_unk8, 8);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_pMemory, 16);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_unk18, 24);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_Count, 32);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_unk24, 36);

namespace hh { namespace needle { 
/// Size 0x760.
class Rsdx11SwapChain
{
public:
    u8 m_unk8[33]; ///< 0x8
    u8 m_bDirty; ///< 0x29
    u8 m_unk2a[6]; ///< 0x2A
    s64 m_pHead; ///< 0x30
    s64 m_pTail; ///< 0x38
    s64 m_pFree; ///< 0x40
    s64 m_pUsed; ///< 0x48
    u8 m_unk50[1792]; ///< 0x50
    s64 m_pPending; ///< 0x750
    s64 m_pGarbage; ///< 0x758

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11SwapChain();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11SwapChain, 1888);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_unk8, 8);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_bDirty, 41);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_unk2a, 42);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_pHead, 48);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_pTail, 56);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_pFree, 64);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_pUsed, 72);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_unk50, 80);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_pPending, 1872);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_pGarbage, 1880);

namespace hh { namespace needle { 
/// Size 0x8.
class Rsdx11SyncMemory
{
public:
    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11SyncMemory();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11SyncMemory, 8);

namespace hh { namespace needle { 
class RsdxResourceHandle
{
public:
    // layout unknown: no IDB struct
    RsdxResourceHandle();
};
} }

namespace hh { namespace needle { 
class RsdxResourceTable
{
public:
    // layout unknown: no IDB struct
    RsdxResourceTable();
};
} }

/// Size 0x760.
typedef struct needleCommandQueueInit_tag
{
    s64 pRing; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pHead; ///< 0x10
    s64 pTail; ///< 0x18
    s64 pReadCursor; ///< 0x20
    s64 pWriteCursor; ///< 0x28
    s64 pFence; ///< 0x30
    s64 pEvent; ///< 0x38
    s64 pRes; ///< 0x40
    s64 pDesc; ///< 0x48
    s64 pList; ///< 0x50
    u8 unk58[1600]; ///< 0x58
    s32 count; ///< 0x698
    u8 unk69c[180]; ///< 0x69C
    s64 pContext; ///< 0x750
    s64 pDevice; ///< 0x758
} needleCommandQueueInit;
SIZE_ASSERT(needleCommandQueueInit, 1888);
OFFSET_ASSERT(needleCommandQueueInit, pRing, 0);
OFFSET_ASSERT(needleCommandQueueInit, unk8, 8);
OFFSET_ASSERT(needleCommandQueueInit, pHead, 16);
OFFSET_ASSERT(needleCommandQueueInit, pTail, 24);
OFFSET_ASSERT(needleCommandQueueInit, pReadCursor, 32);
OFFSET_ASSERT(needleCommandQueueInit, pWriteCursor, 40);
OFFSET_ASSERT(needleCommandQueueInit, pFence, 48);
OFFSET_ASSERT(needleCommandQueueInit, pEvent, 56);
OFFSET_ASSERT(needleCommandQueueInit, pRes, 64);
OFFSET_ASSERT(needleCommandQueueInit, pDesc, 72);
OFFSET_ASSERT(needleCommandQueueInit, pList, 80);
OFFSET_ASSERT(needleCommandQueueInit, unk58, 88);
OFFSET_ASSERT(needleCommandQueueInit, count, 1688);
OFFSET_ASSERT(needleCommandQueueInit, unk69c, 1692);
OFFSET_ASSERT(needleCommandQueueInit, pContext, 1872);
OFFSET_ASSERT(needleCommandQueueInit, pDevice, 1880);

/// Size 0x698.
typedef struct needleCommandQueue_tag
{
    u8 unk0[41]; ///< 0x0
    u8 isActive; ///< 0x29
    u8 unk2a[22]; ///< 0x2A
    s64 pRes; ///< 0x40
    s64 pSrcRes; ///< 0x48
    u8 unk50[1584]; ///< 0x50
    nn::vi::Display *pDisplay; ///< 0x680
    u8 unk688[8]; ///< 0x688
    s64 pFence; ///< 0x690
} needleCommandQueue;
SIZE_ASSERT(needleCommandQueue, 1688);
OFFSET_ASSERT(needleCommandQueue, unk0, 0);
OFFSET_ASSERT(needleCommandQueue, isActive, 41);
OFFSET_ASSERT(needleCommandQueue, unk2a, 42);
OFFSET_ASSERT(needleCommandQueue, pRes, 64);
OFFSET_ASSERT(needleCommandQueue, pSrcRes, 72);
OFFSET_ASSERT(needleCommandQueue, unk50, 80);
OFFSET_ASSERT(needleCommandQueue, pDisplay, 1664);
OFFSET_ASSERT(needleCommandQueue, unk688, 1672);
OFFSET_ASSERT(needleCommandQueue, pFence, 1680);

/// Size 0x68.
typedef struct needleDeviceHook_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pWindowHandle; ///< 0x60
} needleDeviceHook;
SIZE_ASSERT(needleDeviceHook, 104);
OFFSET_ASSERT(needleDeviceHook, unk0, 0);
OFFSET_ASSERT(needleDeviceHook, pWindowHandle, 96);

/// Size 0x38.
typedef struct needleFrameGpuBufferHeader_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 size; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    s32 flags; ///< 0x24
    u8 pMapPtr[8]; ///< 0x28
    s64 alignment; ///< 0x30
} needleFrameGpuBufferHeader;
SIZE_ASSERT(needleFrameGpuBufferHeader, 56);
OFFSET_ASSERT(needleFrameGpuBufferHeader, unk0, 0);
OFFSET_ASSERT(needleFrameGpuBufferHeader, pNext, 8);
OFFSET_ASSERT(needleFrameGpuBufferHeader, unk10, 16);
OFFSET_ASSERT(needleFrameGpuBufferHeader, size, 24);
OFFSET_ASSERT(needleFrameGpuBufferHeader, unk1c, 28);
OFFSET_ASSERT(needleFrameGpuBufferHeader, flags, 36);
OFFSET_ASSERT(needleFrameGpuBufferHeader, pMapPtr, 40);
OFFSET_ASSERT(needleFrameGpuBufferHeader, alignment, 48);

/// Size 0x18.
typedef struct needleImageDesc_tag
{
    u8 unk0[1]; ///< 0x0
    s8 dimension; ///< 0x1
    s16 type; ///< 0x2
    u8 unk4[12]; ///< 0x4
    s32 flags; ///< 0x10
    u8 unk14[4]; ///< 0x14
} needleImageDesc;
SIZE_ASSERT(needleImageDesc, 24);
OFFSET_ASSERT(needleImageDesc, unk0, 0);
OFFSET_ASSERT(needleImageDesc, dimension, 1);
OFFSET_ASSERT(needleImageDesc, type, 2);
OFFSET_ASSERT(needleImageDesc, unk4, 4);
OFFSET_ASSERT(needleImageDesc, flags, 16);
OFFSET_ASSERT(needleImageDesc, unk14, 20);

/// Size 0x18.
typedef struct needleIntrusiveList_tag
{
    s64 pTail; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pHead; ///< 0x10
} needleIntrusiveList;
SIZE_ASSERT(needleIntrusiveList, 24);
OFFSET_ASSERT(needleIntrusiveList, pTail, 0);
OFFSET_ASSERT(needleIntrusiveList, unk8, 8);
OFFSET_ASSERT(needleIntrusiveList, pHead, 16);

/// Size 0x1E8.
typedef struct needleJobt_tag
{
    u8 unk0[456]; ///< 0x0
    s32 state; ///< 0x1C8
    u8 resultSlot[12]; ///< 0x1CC
    s64 pFunc; ///< 0x1D8
    s64 funcArg; ///< 0x1E0
} needleJobt;
SIZE_ASSERT(needleJobt, 488);
OFFSET_ASSERT(needleJobt, unk0, 0);
OFFSET_ASSERT(needleJobt, state, 456);
OFFSET_ASSERT(needleJobt, resultSlot, 460);
OFFSET_ASSERT(needleJobt, pFunc, 472);
OFFSET_ASSERT(needleJobt, funcArg, 480);

/// Size 0x18.
typedef struct needleLocalAttr_tag
{
    u8 location; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 attr; ///< 0x2
    u8 unk4[12]; ///< 0x4
    s64 pName; ///< 0x10
} needleLocalAttr;
SIZE_ASSERT(needleLocalAttr, 24);
OFFSET_ASSERT(needleLocalAttr, location, 0);
OFFSET_ASSERT(needleLocalAttr, unk1, 1);
OFFSET_ASSERT(needleLocalAttr, attr, 2);
OFFSET_ASSERT(needleLocalAttr, unk4, 4);
OFFSET_ASSERT(needleLocalAttr, pName, 16);

/// Size 0x38.
typedef struct needleMemoryDescriptor_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pImpl; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s32 index; ///< 0x28
    s32 outFlags; ///< 0x2C
    s32 mode; ///< 0x30
    u8 unk34[4]; ///< 0x34
} needleMemoryDescriptor;
SIZE_ASSERT(needleMemoryDescriptor, 56);
OFFSET_ASSERT(needleMemoryDescriptor, unk0, 0);
OFFSET_ASSERT(needleMemoryDescriptor, pImpl, 8);
OFFSET_ASSERT(needleMemoryDescriptor, unk10, 16);
OFFSET_ASSERT(needleMemoryDescriptor, index, 40);
OFFSET_ASSERT(needleMemoryDescriptor, outFlags, 44);
OFFSET_ASSERT(needleMemoryDescriptor, mode, 48);
OFFSET_ASSERT(needleMemoryDescriptor, unk34, 52);

/// Size 0x1180.
typedef struct needleMemoryManager_tag
{
    u8 unk0[4224]; ///< 0x0
    s32 baseOffset; ///< 0x1080
    s32 curOffset; ///< 0x1084
    s64 pPool; ///< 0x1088
    s64 pPrevPool; ///< 0x1090
    u8 unk1098[224]; ///< 0x1098
    s64 pOwner; ///< 0x1178
} needleMemoryManager;
SIZE_ASSERT(needleMemoryManager, 4480);
OFFSET_ASSERT(needleMemoryManager, unk0, 0);
OFFSET_ASSERT(needleMemoryManager, baseOffset, 4224);
OFFSET_ASSERT(needleMemoryManager, curOffset, 4228);
OFFSET_ASSERT(needleMemoryManager, pPool, 4232);
OFFSET_ASSERT(needleMemoryManager, pPrevPool, 4240);
OFFSET_ASSERT(needleMemoryManager, unk1098, 4248);
OFFSET_ASSERT(needleMemoryManager, pOwner, 4472);

/// Size 0x6B0.
typedef struct needleSwapChainHandle_tag
{
    u8 unk0[16]; ///< 0x0
    s64 frameIndex; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pAcquireImage; ///< 0x20
    u8 isFrameOpen; ///< 0x28
    u8 unk29[7]; ///< 0x29
    s64 pTexture; ///< 0x30
    u8 unk38[8]; ///< 0x38
    s64 pDevice; ///< 0x40
    s64 pRenderContext; ///< 0x48
    u8 unk50[16]; ///< 0x50
    s64 pSwapChain; ///< 0x60
    u8 unk68[1576]; ///< 0x68
    s32 outWidth; ///< 0x690
    s32 outHeight; ///< 0x694
    s32 presentIndex; ///< 0x698
    u8 unk69c[12]; ///< 0x69C
    s64 beginPresentToken; ///< 0x6A8
} needleSwapChainHandle;
SIZE_ASSERT(needleSwapChainHandle, 1712);
OFFSET_ASSERT(needleSwapChainHandle, unk0, 0);
OFFSET_ASSERT(needleSwapChainHandle, frameIndex, 16);
OFFSET_ASSERT(needleSwapChainHandle, unk18, 24);
OFFSET_ASSERT(needleSwapChainHandle, pAcquireImage, 32);
OFFSET_ASSERT(needleSwapChainHandle, isFrameOpen, 40);
OFFSET_ASSERT(needleSwapChainHandle, unk29, 41);
OFFSET_ASSERT(needleSwapChainHandle, pTexture, 48);
OFFSET_ASSERT(needleSwapChainHandle, unk38, 56);
OFFSET_ASSERT(needleSwapChainHandle, pDevice, 64);
OFFSET_ASSERT(needleSwapChainHandle, pRenderContext, 72);
OFFSET_ASSERT(needleSwapChainHandle, unk50, 80);
OFFSET_ASSERT(needleSwapChainHandle, pSwapChain, 96);
OFFSET_ASSERT(needleSwapChainHandle, unk68, 104);
OFFSET_ASSERT(needleSwapChainHandle, outWidth, 1680);
OFFSET_ASSERT(needleSwapChainHandle, outHeight, 1684);
OFFSET_ASSERT(needleSwapChainHandle, presentIndex, 1688);
OFFSET_ASSERT(needleSwapChainHandle, unk69c, 1692);
OFFSET_ASSERT(needleSwapChainHandle, beginPresentToken, 1704);

/// Size 0x1180.
typedef struct needleSyncMemoryAllocator_tag
{
    u8 allocMasksDic[4472]; ///< 0x0
    s64 pDevice; ///< 0x1178
} needleSyncMemoryAllocator;
SIZE_ASSERT(needleSyncMemoryAllocator, 4480);
OFFSET_ASSERT(needleSyncMemoryAllocator, allocMasksDic, 0);
OFFSET_ASSERT(needleSyncMemoryAllocator, pDevice, 4472);

/// Size 0xA0.
typedef struct needleSyncMemoryBufferNode_tag
{
    u8 unk0[24]; ///< 0x0
    s32 syncId; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    s32 flags; ///< 0x24
    s64 pBuffer; ///< 0x28
    u8 unk30[96]; ///< 0x30
    s32 useCount; ///< 0x90
    s32 lastSyncId; ///< 0x94
    s32 status; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
} needleSyncMemoryBufferNode;
SIZE_ASSERT(needleSyncMemoryBufferNode, 160);
OFFSET_ASSERT(needleSyncMemoryBufferNode, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryBufferNode, syncId, 24);
OFFSET_ASSERT(needleSyncMemoryBufferNode, unk1c, 28);
OFFSET_ASSERT(needleSyncMemoryBufferNode, flags, 36);
OFFSET_ASSERT(needleSyncMemoryBufferNode, pBuffer, 40);
OFFSET_ASSERT(needleSyncMemoryBufferNode, unk30, 48);
OFFSET_ASSERT(needleSyncMemoryBufferNode, useCount, 144);
OFFSET_ASSERT(needleSyncMemoryBufferNode, lastSyncId, 148);
OFFSET_ASSERT(needleSyncMemoryBufferNode, status, 152);
OFFSET_ASSERT(needleSyncMemoryBufferNode, unk9c, 156);

/// Size 0x30.
typedef struct needleSyncMemoryDescriptorMapped_tag
{
    s64 pMemory; ///< 0x0
    s64 size; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s32 isMapped; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} needleSyncMemoryDescriptorMapped;
SIZE_ASSERT(needleSyncMemoryDescriptorMapped, 48);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped, pMemory, 0);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped, size, 8);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped, unk10, 16);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped, isMapped, 40);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped, unk2c, 44);

/// Size 0x38.
typedef struct needleSyncMemoryDescriptor_tag
{
    s64 pMemory; ///< 0x0
    s64 size; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pEntry; ///< 0x18
    s64 pAllocator; ///< 0x20
    s32 isMapped; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 isReady; ///< 0x30
    u8 unk34[4]; ///< 0x34
} needleSyncMemoryDescriptor;
SIZE_ASSERT(needleSyncMemoryDescriptor, 56);
OFFSET_ASSERT(needleSyncMemoryDescriptor, pMemory, 0);
OFFSET_ASSERT(needleSyncMemoryDescriptor, size, 8);
OFFSET_ASSERT(needleSyncMemoryDescriptor, unk10, 16);
OFFSET_ASSERT(needleSyncMemoryDescriptor, pEntry, 24);
OFFSET_ASSERT(needleSyncMemoryDescriptor, pAllocator, 32);
OFFSET_ASSERT(needleSyncMemoryDescriptor, isMapped, 40);
OFFSET_ASSERT(needleSyncMemoryDescriptor, unk2c, 44);
OFFSET_ASSERT(needleSyncMemoryDescriptor, isReady, 48);
OFFSET_ASSERT(needleSyncMemoryDescriptor, unk34, 52);

/// Size 0x30.
typedef struct needleSyncMemoryEntry_tag
{
    void *pResource; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s32 poolId; ///< 0x28
    s32 entryID; ///< 0x2C
} needleSyncMemoryEntry;
SIZE_ASSERT(needleSyncMemoryEntry, 48);
OFFSET_ASSERT(needleSyncMemoryEntry, pResource, 0);
OFFSET_ASSERT(needleSyncMemoryEntry, unk8, 8);
OFFSET_ASSERT(needleSyncMemoryEntry, poolId, 40);
OFFSET_ASSERT(needleSyncMemoryEntry, entryID, 44);

/// Size 0x28.
typedef struct needleSyncMemoryFlags_tag
{
    u8 unk0[36]; ///< 0x0
    u8 flags; ///< 0x24
    u8 unk25[3]; ///< 0x25
} needleSyncMemoryFlags;
SIZE_ASSERT(needleSyncMemoryFlags, 40);
OFFSET_ASSERT(needleSyncMemoryFlags, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryFlags, flags, 36);
OFFSET_ASSERT(needleSyncMemoryFlags, unk25, 37);

/// Size 0x28.
typedef struct needleSyncMemoryFreeNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 timestamp; ///< 0x10
    u8 unk18[12]; ///< 0x18
    s32 flags; ///< 0x24
} needleSyncMemoryFreeNode;
SIZE_ASSERT(needleSyncMemoryFreeNode, 40);
OFFSET_ASSERT(needleSyncMemoryFreeNode, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryFreeNode, timestamp, 16);
OFFSET_ASSERT(needleSyncMemoryFreeNode, unk18, 24);
OFFSET_ASSERT(needleSyncMemoryFreeNode, flags, 36);

/// Size 0x30.
typedef struct needleSyncMemoryHeader_tag
{
    u8 unk0[4]; ///< 0x0
    u32 size; ///< 0x4
    needleSyncMemoryHeader *pPrev; ///< 0x8
    u8 unk10[8]; ///< 0x10
    u32 blockSize; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s16 kind; ///< 0x20
    u8 unk22[2]; ///< 0x22
    s32 flags; ///< 0x24
    s64 pNext; ///< 0x28
} needleSyncMemoryHeader;
SIZE_ASSERT(needleSyncMemoryHeader, 48);
OFFSET_ASSERT(needleSyncMemoryHeader, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryHeader, size, 4);
OFFSET_ASSERT(needleSyncMemoryHeader, pPrev, 8);
OFFSET_ASSERT(needleSyncMemoryHeader, unk10, 16);
OFFSET_ASSERT(needleSyncMemoryHeader, blockSize, 24);
OFFSET_ASSERT(needleSyncMemoryHeader, unk1c, 28);
OFFSET_ASSERT(needleSyncMemoryHeader, kind, 32);
OFFSET_ASSERT(needleSyncMemoryHeader, unk22, 34);
OFFSET_ASSERT(needleSyncMemoryHeader, flags, 36);
OFFSET_ASSERT(needleSyncMemoryHeader, pNext, 40);

/// Size 0x98.
typedef struct needleSyncMemoryMappedNode_tag
{
    u8 unk0[24]; ///< 0x0
    s32 capacity; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    u8 flags; ///< 0x24
    u8 pad_25[3]; ///< 0x25
    s64 pMappedBuf; ///< 0x28
    u8 unk30[96]; ///< 0x30
    s32 pendingNum; ///< 0x90
    s32 usedSize; ///< 0x94
} needleSyncMemoryMappedNode;
SIZE_ASSERT(needleSyncMemoryMappedNode, 152);
OFFSET_ASSERT(needleSyncMemoryMappedNode, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryMappedNode, capacity, 24);
OFFSET_ASSERT(needleSyncMemoryMappedNode, unk1c, 28);
OFFSET_ASSERT(needleSyncMemoryMappedNode, flags, 36);
OFFSET_ASSERT(needleSyncMemoryMappedNode, pMappedBuf, 40);
OFFSET_ASSERT(needleSyncMemoryMappedNode, unk30, 48);
OFFSET_ASSERT(needleSyncMemoryMappedNode, pendingNum, 144);
OFFSET_ASSERT(needleSyncMemoryMappedNode, usedSize, 148);

/// Size 0x28.
typedef struct needleSyncMemoryNodeEntry_tag
{
    s64 pNext; ///< 0x0
    s64 pObject; ///< 0x8
    s64 freeTimestamp; ///< 0x10
    s32 useCount; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s16 kind; ///< 0x20
    s16 poolIndex; ///< 0x22
    s32 flags; ///< 0x24
} needleSyncMemoryNodeEntry;
SIZE_ASSERT(needleSyncMemoryNodeEntry, 40);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, pNext, 0);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, pObject, 8);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, freeTimestamp, 16);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, useCount, 24);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, unk1c, 28);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, kind, 32);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, poolIndex, 34);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, flags, 36);

/// Size 0x28.
typedef struct needleSyncMemoryNode_tag
{
    s64 pBase; ///< 0x0
    void *pMemory; ///< 0x8
    u8 unk10[8]; ///< 0x10
    u32 allocOffset; ///< 0x18
    s32 memorySize; ///< 0x1C
    s16 kind; ///< 0x20
    u8 unk22[6]; ///< 0x22
} needleSyncMemoryNode;
SIZE_ASSERT(needleSyncMemoryNode, 40);
OFFSET_ASSERT(needleSyncMemoryNode, pBase, 0);
OFFSET_ASSERT(needleSyncMemoryNode, pMemory, 8);
OFFSET_ASSERT(needleSyncMemoryNode, unk10, 16);
OFFSET_ASSERT(needleSyncMemoryNode, allocOffset, 24);
OFFSET_ASSERT(needleSyncMemoryNode, memorySize, 28);
OFFSET_ASSERT(needleSyncMemoryNode, kind, 32);
OFFSET_ASSERT(needleSyncMemoryNode, unk22, 34);

/// Size 0x820.
typedef struct needleSyncMemory_tag
{
    u8 allocMasksDic[2048]; ///< 0x0
    s64 pFreeList; ///< 0x800
    s64 pUsedList; ///< 0x808
    s64 pDirtyList; ///< 0x810
    s64 pLastList; ///< 0x818
} needleSyncMemory;
SIZE_ASSERT(needleSyncMemory, 2080);
OFFSET_ASSERT(needleSyncMemory, allocMasksDic, 0);
OFFSET_ASSERT(needleSyncMemory, pFreeList, 2048);
OFFSET_ASSERT(needleSyncMemory, pUsedList, 2056);
OFFSET_ASSERT(needleSyncMemory, pDirtyList, 2064);
OFFSET_ASSERT(needleSyncMemory, pLastList, 2072);

/// Size 0x28.
typedef struct needleThreadDesc_tag
{
    s64 entry; ///< 0x0
    s64 arg; ///< 0x8
    s64 pName; ///< 0x10
    s32 nameLength; ///< 0x18
    s32 id; ///< 0x1C
    s32 priority; ///< 0x20
    u8 bDetached; ///< 0x24
    u8 unk25[3]; ///< 0x25
} needleThreadDesc;
SIZE_ASSERT(needleThreadDesc, 40);
OFFSET_ASSERT(needleThreadDesc, entry, 0);
OFFSET_ASSERT(needleThreadDesc, arg, 8);
OFFSET_ASSERT(needleThreadDesc, pName, 16);
OFFSET_ASSERT(needleThreadDesc, nameLength, 24);
OFFSET_ASSERT(needleThreadDesc, id, 28);
OFFSET_ASSERT(needleThreadDesc, priority, 32);
OFFSET_ASSERT(needleThreadDesc, bDetached, 36);
OFFSET_ASSERT(needleThreadDesc, unk25, 37);

/// Size 0x1D0.
typedef struct needleThreadHandle_tag
{
    u8 unk0[456]; ///< 0x0
    s32 state; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
} needleThreadHandle;
SIZE_ASSERT(needleThreadHandle, 464);
OFFSET_ASSERT(needleThreadHandle, unk0, 0);
OFFSET_ASSERT(needleThreadHandle, state, 456);
OFFSET_ASSERT(needleThreadHandle, unk1cc, 460);

/// Size 0x20.
typedef struct needleTimestampQueue_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pHead; ///< 0x18
} needleTimestampQueue;
SIZE_ASSERT(needleTimestampQueue, 32);
OFFSET_ASSERT(needleTimestampQueue, unk0, 0);
OFFSET_ASSERT(needleTimestampQueue, pHead, 24);

/// Size 0x760.
typedef struct needleViewportRenderState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pRenderTarget; ///< 0x18
    u8 unk20[9]; ///< 0x20
    u8 isDirty; ///< 0x29
    u8 unk2a[6]; ///< 0x2A
    s64 pRenderTargetView; ///< 0x30
    s64 pDevice; ///< 0x38
    u8 unk40[1608]; ///< 0x40
    s64 pState; ///< 0x688
    s32 width; ///< 0x690
    s32 height; ///< 0x694
    u8 unk698[184]; ///< 0x698
    s64 pCurResource; ///< 0x750
    s64 pPrevResource; ///< 0x758
} needleViewportRenderState;
SIZE_ASSERT(needleViewportRenderState, 1888);
OFFSET_ASSERT(needleViewportRenderState, unk0, 0);
OFFSET_ASSERT(needleViewportRenderState, pRenderTarget, 24);
OFFSET_ASSERT(needleViewportRenderState, unk20, 32);
OFFSET_ASSERT(needleViewportRenderState, isDirty, 41);
OFFSET_ASSERT(needleViewportRenderState, unk2a, 42);
OFFSET_ASSERT(needleViewportRenderState, pRenderTargetView, 48);
OFFSET_ASSERT(needleViewportRenderState, pDevice, 56);
OFFSET_ASSERT(needleViewportRenderState, unk40, 64);
OFFSET_ASSERT(needleViewportRenderState, pState, 1672);
OFFSET_ASSERT(needleViewportRenderState, width, 1680);
OFFSET_ASSERT(needleViewportRenderState, height, 1684);
OFFSET_ASSERT(needleViewportRenderState, unk698, 1688);
OFFSET_ASSERT(needleViewportRenderState, pCurResource, 1872);
OFFSET_ASSERT(needleViewportRenderState, pPrevResource, 1880);

/// Size 0x20.
typedef struct nxFenceQueueList_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pHead; ///< 0x18
} nxFenceQueueList;
SIZE_ASSERT(nxFenceQueueList, 32);
OFFSET_ASSERT(nxFenceQueueList, pVtbl, 0);
OFFSET_ASSERT(nxFenceQueueList, unk8, 8);
OFFSET_ASSERT(nxFenceQueueList, pHead, 24);

/// Size 0x20.
typedef struct nxFenceQueue_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pHead; ///< 0x18
} nxFenceQueue;
SIZE_ASSERT(nxFenceQueue, 32);
OFFSET_ASSERT(nxFenceQueue, pVtbl, 0);
OFFSET_ASSERT(nxFenceQueue, unk8, 8);
OFFSET_ASSERT(nxFenceQueue, pHead, 24);

/// Size 0x58.
typedef struct nxGfxDescriptorPoolObject_tag
{
    u8 pVtbl[80]; ///< 0x0
    s64 pPoolMemory; ///< 0x50
} nxGfxDescriptorPoolObject;
SIZE_ASSERT(nxGfxDescriptorPoolObject, 88);
OFFSET_ASSERT(nxGfxDescriptorPoolObject, pVtbl, 0);
OFFSET_ASSERT(nxGfxDescriptorPoolObject, pPoolMemory, 80);

/// Size 0x58.
typedef struct nxGfxDescriptorPool_tag
{
    u8 pVtbl[80]; ///< 0x0
    s64 pPoolMemory; ///< 0x50
} nxGfxDescriptorPool;
SIZE_ASSERT(nxGfxDescriptorPool, 88);
OFFSET_ASSERT(nxGfxDescriptorPool, pVtbl, 0);
OFFSET_ASSERT(nxGfxDescriptorPool, pPoolMemory, 80);

/// Size 0xA548.
typedef struct nxGfxDevice_tag
{
    s64 pNvnDevice; ///< 0x0
    u8 unk8[21104]; ///< 0x8
    s64 pCmdBuf; ///< 0x5278
    s64 pCmdPool; ///< 0x5280
    s64 pFence; ///< 0x5288
    s64 pQueue; ///< 0x5290
    s64 pGraphicsMemory; ///< 0x5298
    u8 refCount[21152]; ///< 0x52A0
    s32 unka540; ///< 0xA540
    u8 unka544[4]; ///< 0xA544
} nxGfxDevice_t;
SIZE_ASSERT(nxGfxDevice_t, 42312);
OFFSET_ASSERT(nxGfxDevice_t, pNvnDevice, 0);
OFFSET_ASSERT(nxGfxDevice_t, unk8, 8);
OFFSET_ASSERT(nxGfxDevice_t, pCmdBuf, 21112);
OFFSET_ASSERT(nxGfxDevice_t, pCmdPool, 21120);
OFFSET_ASSERT(nxGfxDevice_t, pFence, 21128);
OFFSET_ASSERT(nxGfxDevice_t, pQueue, 21136);
OFFSET_ASSERT(nxGfxDevice_t, pGraphicsMemory, 21144);
OFFSET_ASSERT(nxGfxDevice_t, refCount, 21152);
OFFSET_ASSERT(nxGfxDevice_t, unka540, 42304);
OFFSET_ASSERT(nxGfxDevice_t, unka544, 42308);

/// Size 0x10.
typedef struct nxGfxPoolLocation_tag
{
    s64 poolId; ///< 0x0
    s64 offset; ///< 0x8
} nxGfxPoolLocation;
SIZE_ASSERT(nxGfxPoolLocation, 16);
OFFSET_ASSERT(nxGfxPoolLocation, poolId, 0);
OFFSET_ASSERT(nxGfxPoolLocation, offset, 8);

/// Size 0x28.
typedef struct nxGfxTextureLayoutSource_tag
{
    u8 unk0[1]; ///< 0x0
    u8 dimension; ///< 0x1
    s16 samples; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 stride; ///< 0x6
    u8 unk8[4]; ///< 0x8
    s32 size; ///< 0xC
    s32 flags; ///< 0x10
    s32 offsetX; ///< 0x14
    s32 offsetY; ///< 0x18
    s32 offsetZ; ///< 0x1C
    s32 layerCount; ///< 0x20
    u8 unk24[4]; ///< 0x24
} nxGfxTextureLayoutSource;
SIZE_ASSERT(nxGfxTextureLayoutSource, 40);
OFFSET_ASSERT(nxGfxTextureLayoutSource, unk0, 0);
OFFSET_ASSERT(nxGfxTextureLayoutSource, dimension, 1);
OFFSET_ASSERT(nxGfxTextureLayoutSource, samples, 2);
OFFSET_ASSERT(nxGfxTextureLayoutSource, unk4, 4);
OFFSET_ASSERT(nxGfxTextureLayoutSource, stride, 6);
OFFSET_ASSERT(nxGfxTextureLayoutSource, unk8, 8);
OFFSET_ASSERT(nxGfxTextureLayoutSource, size, 12);
OFFSET_ASSERT(nxGfxTextureLayoutSource, flags, 16);
OFFSET_ASSERT(nxGfxTextureLayoutSource, offsetX, 20);
OFFSET_ASSERT(nxGfxTextureLayoutSource, offsetY, 24);
OFFSET_ASSERT(nxGfxTextureLayoutSource, offsetZ, 28);
OFFSET_ASSERT(nxGfxTextureLayoutSource, layerCount, 32);
OFFSET_ASSERT(nxGfxTextureLayoutSource, unk24, 36);

/// Size 0x30.
struct nxGfx_1024E74_ret_t
{
    u8 unk0[40]; ///< 0x0
    s64 pNode; ///< 0x28
};
SIZE_ASSERT(nxGfx_1024E74_ret_t, 48);
OFFSET_ASSERT(nxGfx_1024E74_ret_t, unk0, 0);
OFFSET_ASSERT(nxGfx_1024E74_ret_t, pNode, 40);

/// Size 0x38.
typedef struct nxGpuBufferMemory_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pMemory; ///< 0x10
    s64 memorySize; ///< 0x18
    s32 mapCount; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pPool; ///< 0x28
    s64 pNext; ///< 0x30
} nxGpuBufferMemory;
SIZE_ASSERT(nxGpuBufferMemory, 56);
OFFSET_ASSERT(nxGpuBufferMemory, unk0, 0);
OFFSET_ASSERT(nxGpuBufferMemory, pMemory, 16);
OFFSET_ASSERT(nxGpuBufferMemory, memorySize, 24);
OFFSET_ASSERT(nxGpuBufferMemory, mapCount, 32);
OFFSET_ASSERT(nxGpuBufferMemory, unk24, 36);
OFFSET_ASSERT(nxGpuBufferMemory, pPool, 40);
OFFSET_ASSERT(nxGpuBufferMemory, pNext, 48);

/// Size 0x1180.
typedef struct nxSyncMemory_tag
{
    u8 unk0[4224]; ///< 0x0
    s32 memSizeCpu; ///< 0x1080
    s32 memSizeGpu; ///< 0x1084
    s64 pTextureDescriptorPool; ///< 0x1088
    s64 pSamplerDescriptorPool; ///< 0x1090
    u8 unk1098[168]; ///< 0x1098
    s64 pCpuPoolMemory; ///< 0x1140
    s64 cpuPoolSize; ///< 0x1148
    s64 cpuPageSize; ///< 0x1150
    u8 unk1158[8]; ///< 0x1158
    s64 pGpuPoolMemory; ///< 0x1160
    s64 gpuPoolSize; ///< 0x1168
    s64 gpuPageSize; ///< 0x1170
    s64 pCoreCommon; ///< 0x1178
} nxSyncMemory;
SIZE_ASSERT(nxSyncMemory, 4480);
OFFSET_ASSERT(nxSyncMemory, unk0, 0);
OFFSET_ASSERT(nxSyncMemory, memSizeCpu, 4224);
OFFSET_ASSERT(nxSyncMemory, memSizeGpu, 4228);
OFFSET_ASSERT(nxSyncMemory, pTextureDescriptorPool, 4232);
OFFSET_ASSERT(nxSyncMemory, pSamplerDescriptorPool, 4240);
OFFSET_ASSERT(nxSyncMemory, unk1098, 4248);
OFFSET_ASSERT(nxSyncMemory, pCpuPoolMemory, 4416);
OFFSET_ASSERT(nxSyncMemory, cpuPoolSize, 4424);
OFFSET_ASSERT(nxSyncMemory, cpuPageSize, 4432);
OFFSET_ASSERT(nxSyncMemory, unk1158, 4440);
OFFSET_ASSERT(nxSyncMemory, pGpuPoolMemory, 4448);
OFFSET_ASSERT(nxSyncMemory, gpuPoolSize, 4456);
OFFSET_ASSERT(nxSyncMemory, gpuPageSize, 4464);
OFFSET_ASSERT(nxSyncMemory, pCoreCommon, 4472);

extern "C" {
s64 needleCallDeviceHook(needleDeviceHook *a0);
s64 j__ZN2hh6needle27SyncMemoryNodeGetMemorySizeEP24needleSyncMemoryNode_tag(needleSyncMemoryNode *a1);
}

namespace hh { namespace needle { void nxGfxDeviceAcquire(); } }
namespace hh { namespace needle { void nxGfxDeviceRelease(); } }
namespace hh { namespace needle { s64 GetRsdxGfxDevice(); } }
namespace hh { namespace needle { s64 RsdxDispatchAsyncCommand(long a1, unsigned int a1_, long a3, unsigned int a4, unsigned int a5, char a6); } }
namespace hh { namespace needle { needleResource *nxGfxGpuBufferMemoryInit(nxGpuBufferMemory *a0, long a1, unsigned long a2, int a3); } }
namespace hh { namespace needle { nxGfx_1024E74_ret_t *nxGfxGpuBufferMemoryNew(long a0, unsigned long a1, int a2); } }
namespace hh { namespace needle { s64 nxGfxFenceQueuePopSignaled(needleTimestampQueue *a0, unsigned long *a1); } }
namespace hh { namespace needle { needleResource *nxGfxFenceNodeNew(long a1, long a1_); } }
namespace hh { namespace needle { s64 ReturnCommandBuffer(needleIntrusiveList *a0, netWrapperItemList *a1); } }
namespace hh { namespace needle { s64 nxGfxDeviceInit(nxGfxDevice_t *a0); } }
namespace hh { namespace needle { void *NVNGraphicsAllocate(unsigned long size, unsigned long align); } }
namespace hh { namespace needle { s64 NVNGraphicsFree(long result); } }
namespace hh { namespace needle { s64 NVNGraphicsReallocate(long a1, long a1_); } }
namespace hh { namespace needle { s64 SetViewport(needleViewportRenderState *pState, long a1, int width, int height, unsigned int flags); } }
namespace hh { namespace needle { void nxGfxSwapChainFinalize(long result); } }
namespace hh { namespace needle { s64 nxGfxDisplayInitResolution(needleViewportRenderState *a0, long a1, int a2, int a3, unsigned int a4); } }
namespace hh { namespace needle { s64 nxGfxDisplaySetup(needleCommandQueue *a0, long a1, long a2, long a3, long a4, long a5, needleQueueParams *a6, long a7, unsigned int a8); } }
namespace hh { namespace needle { s64 nxGfxSwapChainPresent(needleSwapChainHandle *a0, unsigned int a1); } }
namespace hh { namespace needle { s64 GetScanBufferRtv(long display, unsigned int index, unsigned long *out); } }
namespace hh { namespace needle { s64 GetBackBuffer(long display, unsigned int type, unsigned long *out); } }
namespace hh { namespace needle { s64 nxGfxSwapChainInit(needleCommandQueueInit *a0); } }
namespace hh { namespace needle { s64 Rsdx11GetLocalAttr(needleLocalAttr *pAttr, char const*pName, unsigned int semanticIndex); } }
namespace hh { namespace needle { s64 nxGfxInputLayoutCreate(long a1, unsigned int a1_, long a3, long a4, needleResource **a5); } }
namespace hh { namespace needle { bool GetMeshListEntryInfo(unsigned int index, unsigned int *pCount, unsigned int *pOffset, bool *pHasHighBit); } }
namespace hh { namespace needle { bool GetMeshListEntry(int index, unsigned int *pValue, bool *pHasHighBit); } }
namespace hh { namespace needle { s32 GetImagePitch(int a0); } }
namespace hh { namespace needle { s32 GetImageTall(int a0); } }
namespace hh { namespace needle { s32 IsTiledFormat(int a0); } }
namespace hh { namespace needle { s32 GetImageBlockSize(int a0); } }
namespace hh { namespace needle { s64 GetImageAlignment(needleImageDesc *a0); } }
namespace hh { namespace needle { u64 CalcImageSize(needleImageDesc *a0, int a1, unsigned int a2, unsigned int a3, unsigned int a4); } }
namespace hh { namespace needle { void nxGfxTextureCalcMipLayout(unsigned int *a0, nxGfxTextureLayoutSource *a1, long a2); } }
namespace hh { namespace needle { s64 nxGfxDescriptorAddEntry(needleMemoryManager *a0, needleMemoryDescriptor *a1); } }
namespace hh { namespace needle { u32 SyncMemoryAllocIndex(needleSyncMemory *pThis); } }
namespace hh { namespace needle { void SyncMemoryDeleteEntry(needleSyncMemoryAllocator *pThis, needleSyncMemoryEntry *pEntry); } }
namespace hh { namespace needle { s64 SyncMemoryNodeGetMemorySize(needleSyncMemoryNode *node); } }
namespace hh { namespace needle { void SyncMemoryFinalize(long a0); } }
namespace hh { namespace needle { s64 SyncMemoryGetPoolSize(long a0, long a1); } }
namespace hh { namespace needle { s64 SyncMemoryAllocPageMemoryHeader(long a1, unsigned int a1_, unsigned long a3, unsigned long a4); } }
namespace hh { namespace needle { void SyncMemoryFree(needleSyncMemory *memory, needleSyncMemoryNodeEntry *node); } }
namespace hh { namespace needle { void nxGfxSyncMemoryInit(nxSyncMemory *a0, long a1, needleGpuBufferSlice *a2); } }
namespace hh { namespace needle { s64 SyncMemorySlotInit(needleTextureGfxDesc *a0); } }
namespace hh { namespace needle { needleSyncMemoryAllocator *SyncMemoryEntryPoolFree(needleSyncMemoryEntry *a1); } }
namespace hh { namespace needle { s64 SyncMemoryDescriptorSetup(needleSyncMemoryDescriptor *a0, long a1, long a2); } }
namespace hh { namespace needle { s64 SyncMemoryDescriptorSetupMapped(needleSyncMemoryDescriptorMapped *a0, long a1, long a2); } }
namespace hh { namespace needle { s64 SyncMemoryDescriptorSetupShared(needleSyncMemoryDescriptor *a0, long a1, long a2); } }
namespace hh { namespace needle { void SyncMemoryDescriptorAddEntry(needleSyncMemoryDescriptor *pEntry, needleSyncMemoryList **ppHead); } }
namespace hh { namespace needle { void SyncMemoryDescriptorDeleteEntry(hh::needle::ImplDX11::ConstantBuffer *a0, unsigned long *a1); } }
namespace hh { namespace needle { needleSyncMemoryAllocator *SyncMemoryEntryPoolDestroy(needleSyncMemoryEntry *a1); } }
namespace hh { namespace needle { void SyncMemoryNodeAppend(unsigned long *node, unsigned long *listHead); } }
namespace hh { namespace needle { s64 SyncMemoryNodeSetTimestamp(needleSyncMemoryFreeNode *node, long timestamp); } }
namespace hh { namespace needle { needleResource *CommandNodeCreate(); } }
namespace hh { namespace needle { u64 nxGfxBufferInitialize(long a0, long a1, unsigned long a2, int a3, nxGfxPoolLocation *a4); } }
namespace hh { namespace needle { void SyncMemoryNodeInitializeBuffer(needleFrameGpuBufferHeader *node, int kind); } }
namespace hh { namespace needle { s64 nxGfxMemoryNodeFinalize(needleSyncMemoryHeader *a0); } }
namespace hh { namespace needle { s64 SyncMemoryNodeIsMapped(needleSyncMemoryFlags *node); } }
namespace hh { namespace needle { s64 nxGfxMemoryNodeUnmap(needleSyncMemoryMappedNode *a0); } }
namespace hh { namespace needle { s64 nxGfxMemoryNodeMap(needleSyncMemoryBufferNode *a0); } }
namespace hh { namespace needle { s64 SyncMemoryNodeRelease(needleSyncMemoryHeader *a1); } }
namespace hh { namespace needle { s64 nxOsThreadCreate(needleThreadDesc *a0); } }
namespace hh { namespace needle { void *RsdxThreadCreate(int id, void *pFn, void *pArg, bool bValue, void **ppOut, int priority, char const*pName); } }
namespace hh { namespace needle { s64 StartThread(needleThreadHandle *pThread); } }
namespace hh { namespace needle { s64 SetThreadName(long thread, char *pName); } }
namespace hh { namespace needle { s64 SleepThread(unsigned int milliseconds); } }
namespace hh { namespace needle { s64 JobDispatchCallback(needleJobt *a0); } }

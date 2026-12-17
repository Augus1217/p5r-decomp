#pragma once

#include "types.h"
#include "forward.h"

struct appBlobResult_tag
{
    u8 unk0[4];
    s32 value;
};
SIZE_ASSERT(appBlobResult_tag, 8);
OFFSET_ASSERT(appBlobResult_tag, unk0, 0);
OFFSET_ASSERT(appBlobResult_tag, value, 4);

struct appBlobValue_tag
{
    u8 unk0[4];
    s32 value;
};
SIZE_ASSERT(appBlobValue_tag, 8);
OFFSET_ASSERT(appBlobValue_tag, unk0, 0);
OFFSET_ASSERT(appBlobValue_tag, value, 4);

struct appEdge_tag
{
    u8 unk0[4];
    f32 y;
};
SIZE_ASSERT(appEdge_tag, 8);
OFFSET_ASSERT(appEdge_tag, unk0, 0);
OFFSET_ASSERT(appEdge_tag, y, 4);

struct appKeyboardButton_tag
{
    s64 pObject;
    u8 unk8[8];
    s32 flags;
    u8 unk14[4];
    s64 pNext;
};
SIZE_ASSERT(appKeyboardButton_tag, 32);
OFFSET_ASSERT(appKeyboardButton_tag, pObject, 0);
OFFSET_ASSERT(appKeyboardButton_tag, unk8, 8);
OFFSET_ASSERT(appKeyboardButton_tag, flags, 16);
OFFSET_ASSERT(appKeyboardButton_tag, unk14, 20);
OFFSET_ASSERT(appKeyboardButton_tag, pNext, 24);

struct appVec2Dir_tag
{
    u8 unk0[4];
    f32 dirY;
};
SIZE_ASSERT(appVec2Dir_tag, 8);
OFFSET_ASSERT(appVec2Dir_tag, unk0, 0);
OFFSET_ASSERT(appVec2Dir_tag, dirY, 4);

struct appVec2Offset_tag
{
    u8 unk0[4];
    f32 offsetY;
};
SIZE_ASSERT(appVec2Offset_tag, 8);
OFFSET_ASSERT(appVec2Offset_tag, unk0, 0);
OFFSET_ASSERT(appVec2Offset_tag, offsetY, 4);

struct appVec2_tag
{
    u8 unk0[4];
    f32 y;
};
SIZE_ASSERT(appVec2_tag, 8);
OFFSET_ASSERT(appVec2_tag, unk0, 0);
OFFSET_ASSERT(appVec2_tag, y, 4);

struct hhRsdxMemoryFreeHeader_tag
{
    u8 pPrevBlock[16];
    s64 pPrevFree;
    s64 pNextFree;
    s64 blockSize;
};
SIZE_ASSERT(hhRsdxMemoryFreeHeader_tag, 40);
OFFSET_ASSERT(hhRsdxMemoryFreeHeader_tag, pPrevBlock, 0);
OFFSET_ASSERT(hhRsdxMemoryFreeHeader_tag, pPrevFree, 16);
OFFSET_ASSERT(hhRsdxMemoryFreeHeader_tag, pNextFree, 24);
OFFSET_ASSERT(hhRsdxMemoryFreeHeader_tag, blockSize, 32);

struct hhRsdxMemoryHeader_tag
{
    u8 pPrevBlock[8];
    s64 pNextBlock;
    s64 pPrevFree;
    s64 pNextFree;
    u8 blockSize[8];
    s64 blockOffset;
};
SIZE_ASSERT(hhRsdxMemoryHeader_tag, 48);
OFFSET_ASSERT(hhRsdxMemoryHeader_tag, pPrevBlock, 0);
OFFSET_ASSERT(hhRsdxMemoryHeader_tag, pNextBlock, 8);
OFFSET_ASSERT(hhRsdxMemoryHeader_tag, pPrevFree, 16);
OFFSET_ASSERT(hhRsdxMemoryHeader_tag, pNextFree, 24);
OFFSET_ASSERT(hhRsdxMemoryHeader_tag, blockSize, 32);
OFFSET_ASSERT(hhRsdxMemoryHeader_tag, blockOffset, 40);

struct hhRsdxMemoryHeapProxy_tag
{
    u8 allocator[112];
    s64 topAddr;
    u8 size[8];
    s64 sizeCopy;
};
SIZE_ASSERT(hhRsdxMemoryHeapProxy_tag, 136);
OFFSET_ASSERT(hhRsdxMemoryHeapProxy_tag, allocator, 0);
OFFSET_ASSERT(hhRsdxMemoryHeapProxy_tag, topAddr, 112);
OFFSET_ASSERT(hhRsdxMemoryHeapProxy_tag, size, 120);
OFFSET_ASSERT(hhRsdxMemoryHeapProxy_tag, sizeCopy, 128);

struct hhRsdxMemoryLinkHeader_tag
{
    u8 pPrevBlock[8];
    s64 pNextBlock;
    u8 pPrevFree[16];
    s64 blockOffset;
    s64 blockSize;
};
SIZE_ASSERT(hhRsdxMemoryLinkHeader_tag, 48);
OFFSET_ASSERT(hhRsdxMemoryLinkHeader_tag, pPrevBlock, 0);
OFFSET_ASSERT(hhRsdxMemoryLinkHeader_tag, pNextBlock, 8);
OFFSET_ASSERT(hhRsdxMemoryLinkHeader_tag, pPrevFree, 16);
OFFSET_ASSERT(hhRsdxMemoryLinkHeader_tag, blockOffset, 32);
OFFSET_ASSERT(hhRsdxMemoryLinkHeader_tag, blockSize, 40);

struct hhRsdxMemoryNointrusiveAdr_tag
{
    u8 header[8];
    s64 blockAdrMap;
};
SIZE_ASSERT(hhRsdxMemoryNointrusiveAdr_tag, 16);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveAdr_tag, header, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveAdr_tag, blockAdrMap, 8);

struct hhRsdxMemoryNointrusiveCache_tag
{
    u8 header[24];
    s64 pFreeList;
    u8 headerNext[32];
    s64 internalMemory;
    s64 internalMemorySize;
};
SIZE_ASSERT(hhRsdxMemoryNointrusiveCache_tag, 80);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveCache_tag, header, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveCache_tag, pFreeList, 24);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveCache_tag, headerNext, 32);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveCache_tag, internalMemory, 64);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveCache_tag, internalMemorySize, 72);

struct hhRsdxMemoryNointrusiveFreeMap_tag
{
    u8 allocator[16];
    s64 blockFreeMap;
};
SIZE_ASSERT(hhRsdxMemoryNointrusiveFreeMap_tag, 24);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveFreeMap_tag, allocator, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveFreeMap_tag, blockFreeMap, 16);

struct hhRsdxMemoryNointrusiveHeap_tag
{
    s64 memoryTop;
    u8 blockAdrMap[8];
    s64 blockFreeMap;
    s64 pFreeList;
    u8 freeListCount[8];
    s32 blockCount;
    u8 unk2c[4];
    s64 usedSize;
    u8 internalStatus[8];
    s64 internalMemory;
    s64 internalMemorySize;
    s64 memoryTopAddr;
};
SIZE_ASSERT(hhRsdxMemoryNointrusiveHeap_tag, 88);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap_tag, memoryTop, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap_tag, blockAdrMap, 8);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap_tag, blockFreeMap, 16);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap_tag, pFreeList, 24);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap_tag, freeListCount, 32);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap_tag, blockCount, 40);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap_tag, unk2c, 44);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap_tag, usedSize, 48);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap_tag, internalStatus, 56);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap_tag, internalMemory, 64);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap_tag, internalMemorySize, 72);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap_tag, memoryTopAddr, 80);

struct hhRsdxMemoryNointrusiveInfo_tag
{
    s64 memorySize;
    s64 blockAdrMap;
    s64 blockFreeMap;
    u8 pFreeList[8];
    s32 freeListCount;
    s32 blockAdrCount;
    s32 blockCount;
    u8 unk2c[4];
    s64 usedSize;
    s64 internalStatus;
};
SIZE_ASSERT(hhRsdxMemoryNointrusiveInfo_tag, 64);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo_tag, memorySize, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo_tag, blockAdrMap, 8);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo_tag, blockFreeMap, 16);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo_tag, pFreeList, 24);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo_tag, freeListCount, 32);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo_tag, blockAdrCount, 36);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo_tag, blockCount, 40);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo_tag, unk2c, 44);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo_tag, usedSize, 48);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo_tag, internalStatus, 56);

struct hhRsdxMemoryNointrusiveLink_tag
{
    u8 allocator[8];
    s64 blockAdrMap;
};
SIZE_ASSERT(hhRsdxMemoryNointrusiveLink_tag, 16);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveLink_tag, allocator, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveLink_tag, blockAdrMap, 8);

struct hhRsdxMemoryNointrusiveOffset_tag
{
    u8 memorySize[8];
    s64 blockAdrMap;
};
SIZE_ASSERT(hhRsdxMemoryNointrusiveOffset_tag, 16);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveOffset_tag, memorySize, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveOffset_tag, blockAdrMap, 8);

struct hhRsdxMemoryNointrusivePage_tag
{
    u8 allocator[112];
    s64 topAddr;
    u8 size[8];
    s64 sizeCopy;
    u8 pageManager[8];
    s64 memoryTop;
    u8 pageControl[72];
    s64 memoryTopAddr;
};
SIZE_ASSERT(hhRsdxMemoryNointrusivePage_tag, 232);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage_tag, allocator, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage_tag, topAddr, 112);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage_tag, size, 120);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage_tag, sizeCopy, 128);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage_tag, pageManager, 136);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage_tag, memoryTop, 144);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage_tag, pageControl, 152);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage_tag, memoryTopAddr, 224);

struct hhRsdxMemoryNointrusiveView_tag
{
    u8 allocator[16];
    s64 blockFreeMap;
};
SIZE_ASSERT(hhRsdxMemoryNointrusiveView_tag, 24);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveView_tag, allocator, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveView_tag, blockFreeMap, 16);

struct hhRsdxMemoryNointrusive_tag
{
    u8 allocator[144];
    s64 memoryTop;
    u8 pageControl[72];
    s64 memoryTopAddr;
};
SIZE_ASSERT(hhRsdxMemoryNointrusive_tag, 232);
OFFSET_ASSERT(hhRsdxMemoryNointrusive_tag, allocator, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusive_tag, memoryTop, 144);
OFFSET_ASSERT(hhRsdxMemoryNointrusive_tag, pageControl, 152);
OFFSET_ASSERT(hhRsdxMemoryNointrusive_tag, memoryTopAddr, 224);

struct needleAllocInfo_tag
{
    s64 freeListHead;
    s64 accountedBytes;
    s64 requestedSize;
    s64 usedBytes;
    s32 blockCount;
    u8 unk24[4];
    s64 poolBlockStart;
    s64 poolBlockEnd;
    s64 allocTotal;
    s64 allocCursor;
    u8 bQueryStats;
    u8 unk49[31];
    s64 poolUsedBytes;
    s64 poolMinBytes;
    s64 poolMaxBytes;
    s32 poolBlockCount;
    u8 unk84[4];
};
SIZE_ASSERT(needleAllocInfo_tag, 136);
OFFSET_ASSERT(needleAllocInfo_tag, freeListHead, 0);
OFFSET_ASSERT(needleAllocInfo_tag, accountedBytes, 8);
OFFSET_ASSERT(needleAllocInfo_tag, requestedSize, 16);
OFFSET_ASSERT(needleAllocInfo_tag, usedBytes, 24);
OFFSET_ASSERT(needleAllocInfo_tag, blockCount, 32);
OFFSET_ASSERT(needleAllocInfo_tag, unk24, 36);
OFFSET_ASSERT(needleAllocInfo_tag, poolBlockStart, 40);
OFFSET_ASSERT(needleAllocInfo_tag, poolBlockEnd, 48);
OFFSET_ASSERT(needleAllocInfo_tag, allocTotal, 56);
OFFSET_ASSERT(needleAllocInfo_tag, allocCursor, 64);
OFFSET_ASSERT(needleAllocInfo_tag, bQueryStats, 72);
OFFSET_ASSERT(needleAllocInfo_tag, unk49, 73);
OFFSET_ASSERT(needleAllocInfo_tag, poolUsedBytes, 104);
OFFSET_ASSERT(needleAllocInfo_tag, poolMinBytes, 112);
OFFSET_ASSERT(needleAllocInfo_tag, poolMaxBytes, 120);
OFFSET_ASSERT(needleAllocInfo_tag, poolBlockCount, 128);
OFFSET_ASSERT(needleAllocInfo_tag, unk84, 132);

struct needleBindParam_tag
{
    u8 unk0[16];
    s64 pValues;
    u8 unk18[8];
    s32 bitIndex;
    u8 unk24[4];
};
SIZE_ASSERT(needleBindParam_tag, 40);
OFFSET_ASSERT(needleBindParam_tag, unk0, 0);
OFFSET_ASSERT(needleBindParam_tag, pValues, 16);
OFFSET_ASSERT(needleBindParam_tag, unk18, 24);
OFFSET_ASSERT(needleBindParam_tag, bitIndex, 32);
OFFSET_ASSERT(needleBindParam_tag, unk24, 36);

struct needleBlockPool_tag
{
    u8 unk0[288];
    s64 capacity;
};
SIZE_ASSERT(needleBlockPool_tag, 296);
OFFSET_ASSERT(needleBlockPool_tag, unk0, 0);
OFFSET_ASSERT(needleBlockPool_tag, capacity, 288);

struct needleChunkAllocator_tag
{
    u8 track[1616];
    s32 count;
    u8 unk654[4];
    s64 pCursor;
    s64 pPrev;
};
SIZE_ASSERT(needleChunkAllocator_tag, 1640);
OFFSET_ASSERT(needleChunkAllocator_tag, track, 0);
OFFSET_ASSERT(needleChunkAllocator_tag, count, 1616);
OFFSET_ASSERT(needleChunkAllocator_tag, unk654, 1620);
OFFSET_ASSERT(needleChunkAllocator_tag, pCursor, 1624);
OFFSET_ASSERT(needleChunkAllocator_tag, pPrev, 1632);

struct needleChunkPool_tag
{
    u8 unk0[1640];
    s32 usedSmallCount;
    s32 usedLargeCount;
};
SIZE_ASSERT(needleChunkPool_tag, 1648);
OFFSET_ASSERT(needleChunkPool_tag, unk0, 0);
OFFSET_ASSERT(needleChunkPool_tag, usedSmallCount, 1640);
OFFSET_ASSERT(needleChunkPool_tag, usedLargeCount, 1644);

struct needleDstWordPair_tag
{
    u8 unk0[2];
    s16 value;
    u8 tailPad[4];
};
SIZE_ASSERT(needleDstWordPair_tag, 8);
OFFSET_ASSERT(needleDstWordPair_tag, unk0, 0);
OFFSET_ASSERT(needleDstWordPair_tag, value, 2);
OFFSET_ASSERT(needleDstWordPair_tag, tailPad, 4);

struct needleHeapAllocator_tag
{
    u8 mutex[32];
    s64 pName;
    s64 pSelf;
    s64 pfnAlloc;
    s64 pfnFree;
    s64 pfnGetSize;
    s64 pfnRealloc;
    s64 pfnControl;
    u8 pNext[24];
    s64 pBase;
    u8 pEnd[8];
    s64 size;
    u8 bInverseFlag[88];
    s64 lastBase;
    s32 flags;
    u8 option[4];
};
SIZE_ASSERT(needleHeapAllocator_tag, 240);
OFFSET_ASSERT(needleHeapAllocator_tag, mutex, 0);
OFFSET_ASSERT(needleHeapAllocator_tag, pName, 32);
OFFSET_ASSERT(needleHeapAllocator_tag, pSelf, 40);
OFFSET_ASSERT(needleHeapAllocator_tag, pfnAlloc, 48);
OFFSET_ASSERT(needleHeapAllocator_tag, pfnFree, 56);
OFFSET_ASSERT(needleHeapAllocator_tag, pfnGetSize, 64);
OFFSET_ASSERT(needleHeapAllocator_tag, pfnRealloc, 72);
OFFSET_ASSERT(needleHeapAllocator_tag, pfnControl, 80);
OFFSET_ASSERT(needleHeapAllocator_tag, pNext, 88);
OFFSET_ASSERT(needleHeapAllocator_tag, pBase, 112);
OFFSET_ASSERT(needleHeapAllocator_tag, pEnd, 120);
OFFSET_ASSERT(needleHeapAllocator_tag, size, 128);
OFFSET_ASSERT(needleHeapAllocator_tag, bInverseFlag, 136);
OFFSET_ASSERT(needleHeapAllocator_tag, lastBase, 224);
OFFSET_ASSERT(needleHeapAllocator_tag, flags, 232);
OFFSET_ASSERT(needleHeapAllocator_tag, option, 236);

struct needleHeapChunkHeader_tag
{
    u8 prevInfo;
    u8 pad_1[3];
    s32 sizeInfo;
    s32 prevFreeLink;
    s32 nextFreeLink;
};
SIZE_ASSERT(needleHeapChunkHeader_tag, 16);
OFFSET_ASSERT(needleHeapChunkHeader_tag, prevInfo, 0);
OFFSET_ASSERT(needleHeapChunkHeader_tag, sizeInfo, 4);
OFFSET_ASSERT(needleHeapChunkHeader_tag, prevFreeLink, 8);
OFFSET_ASSERT(needleHeapChunkHeader_tag, nextFreeLink, 12);

struct needleHeapConfig_tag
{
    u8 address[8];
    s64 pName;
    s32 flags;
    u8 alignment[4];
    s64 size;
};
SIZE_ASSERT(needleHeapConfig_tag, 32);
OFFSET_ASSERT(needleHeapConfig_tag, address, 0);
OFFSET_ASSERT(needleHeapConfig_tag, pName, 8);
OFFSET_ASSERT(needleHeapConfig_tag, flags, 16);
OFFSET_ASSERT(needleHeapConfig_tag, alignment, 20);
OFFSET_ASSERT(needleHeapConfig_tag, size, 24);

struct needleHeapFixPool_tag
{
    u8 allocatorHeader[256];
    s32 bInitialized;
    u8 poolState[124];
    s64 pPool;
    u8 poolEnd[8];
    s64 poolSize;
};
SIZE_ASSERT(needleHeapFixPool_tag, 408);
OFFSET_ASSERT(needleHeapFixPool_tag, allocatorHeader, 0);
OFFSET_ASSERT(needleHeapFixPool_tag, bInitialized, 256);
OFFSET_ASSERT(needleHeapFixPool_tag, poolState, 260);
OFFSET_ASSERT(needleHeapFixPool_tag, pPool, 384);
OFFSET_ASSERT(needleHeapFixPool_tag, poolEnd, 392);
OFFSET_ASSERT(needleHeapFixPool_tag, poolSize, 400);

struct needleHeapMeasureInfo_tag
{
    u8 pRemainSize[8];
    s64 requestHeaderSize;
    s32 heapCount;
    u8 flags[12];
    s64 headerMemoryOffset;
    s64 heapCountOfs;
    s64 pHeaderMemory;
    s64 pHeapHeaders;
};
SIZE_ASSERT(needleHeapMeasureInfo_tag, 64);
OFFSET_ASSERT(needleHeapMeasureInfo_tag, pRemainSize, 0);
OFFSET_ASSERT(needleHeapMeasureInfo_tag, requestHeaderSize, 8);
OFFSET_ASSERT(needleHeapMeasureInfo_tag, heapCount, 16);
OFFSET_ASSERT(needleHeapMeasureInfo_tag, flags, 20);
OFFSET_ASSERT(needleHeapMeasureInfo_tag, headerMemoryOffset, 32);
OFFSET_ASSERT(needleHeapMeasureInfo_tag, heapCountOfs, 40);
OFFSET_ASSERT(needleHeapMeasureInfo_tag, pHeaderMemory, 48);
OFFSET_ASSERT(needleHeapMeasureInfo_tag, pHeapHeaders, 56);

struct needleHeapNoIntrusiveState_tag
{
    s64 pTop;
    s64 pBottom;
    s64 size;
    s64 freeSize;
    s32 allocCount;
    s32 freeCount;
    s64 usedSize;
    s64 peakSize;
    s64 pControlBuffer;
    s64 pFreeList;
    s64 pBlockTop;
};
SIZE_ASSERT(needleHeapNoIntrusiveState_tag, 80);
OFFSET_ASSERT(needleHeapNoIntrusiveState_tag, pTop, 0);
OFFSET_ASSERT(needleHeapNoIntrusiveState_tag, pBottom, 8);
OFFSET_ASSERT(needleHeapNoIntrusiveState_tag, size, 16);
OFFSET_ASSERT(needleHeapNoIntrusiveState_tag, freeSize, 24);
OFFSET_ASSERT(needleHeapNoIntrusiveState_tag, allocCount, 32);
OFFSET_ASSERT(needleHeapNoIntrusiveState_tag, freeCount, 36);
OFFSET_ASSERT(needleHeapNoIntrusiveState_tag, usedSize, 40);
OFFSET_ASSERT(needleHeapNoIntrusiveState_tag, peakSize, 48);
OFFSET_ASSERT(needleHeapNoIntrusiveState_tag, pControlBuffer, 56);
OFFSET_ASSERT(needleHeapNoIntrusiveState_tag, pFreeList, 64);
OFFSET_ASSERT(needleHeapNoIntrusiveState_tag, pBlockTop, 72);

struct needleHeapProxyAlloc_tag
{
    u8 unk0[1792];
    s32 allocCount;
    s32 freeCount;
};
SIZE_ASSERT(needleHeapProxyAlloc_tag, 1800);
OFFSET_ASSERT(needleHeapProxyAlloc_tag, unk0, 0);
OFFSET_ASSERT(needleHeapProxyAlloc_tag, allocCount, 1792);
OFFSET_ASSERT(needleHeapProxyAlloc_tag, freeCount, 1796);

struct needleHeapProxy_tag
{
    u8 unk0[112];
    s64 base;
    u8 unk78[8];
    s64 size;
    u8 unk88[1632];
    s32 lockCount;
    u8 unk6ec[4];
    s64 usedSize;
    u8 unk6f8[8];
    s32 allocCount;
    s32 freeCount;
};
SIZE_ASSERT(needleHeapProxy_tag, 1800);
OFFSET_ASSERT(needleHeapProxy_tag, unk0, 0);
OFFSET_ASSERT(needleHeapProxy_tag, base, 112);
OFFSET_ASSERT(needleHeapProxy_tag, unk78, 120);
OFFSET_ASSERT(needleHeapProxy_tag, size, 128);
OFFSET_ASSERT(needleHeapProxy_tag, unk88, 136);
OFFSET_ASSERT(needleHeapProxy_tag, lockCount, 1768);
OFFSET_ASSERT(needleHeapProxy_tag, unk6ec, 1772);
OFFSET_ASSERT(needleHeapProxy_tag, usedSize, 1776);
OFFSET_ASSERT(needleHeapProxy_tag, unk6f8, 1784);
OFFSET_ASSERT(needleHeapProxy_tag, allocCount, 1792);
OFFSET_ASSERT(needleHeapProxy_tag, freeCount, 1796);

struct needleHeapRegionInfo_tag
{
    u8 unk0[264];
    s64 base;
    s64 size;
    u8 unk118[8];
    s64 flags;
};
SIZE_ASSERT(needleHeapRegionInfo_tag, 296);
OFFSET_ASSERT(needleHeapRegionInfo_tag, unk0, 0);
OFFSET_ASSERT(needleHeapRegionInfo_tag, base, 264);
OFFSET_ASSERT(needleHeapRegionInfo_tag, size, 272);
OFFSET_ASSERT(needleHeapRegionInfo_tag, unk118, 280);
OFFSET_ASSERT(needleHeapRegionInfo_tag, flags, 288);

struct needleHeapRegion_tag
{
    u8 unk0[264];
    s64 base;
    s64 size;
};
SIZE_ASSERT(needleHeapRegion_tag, 280);
OFFSET_ASSERT(needleHeapRegion_tag, unk0, 0);
OFFSET_ASSERT(needleHeapRegion_tag, base, 264);
OFFSET_ASSERT(needleHeapRegion_tag, size, 272);

struct needleListLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(needleListLink_tag, 16);
OFFSET_ASSERT(needleListLink_tag, unk0, 0);
OFFSET_ASSERT(needleListLink_tag, pNext, 8);

struct needleSlotEntry_tag
{
    u8 hash[8];
    s32 key;
    u8 unkc[4];
    s32 value;
};
SIZE_ASSERT(needleSlotEntry_tag, 20);
OFFSET_ASSERT(needleSlotEntry_tag, hash, 0);
OFFSET_ASSERT(needleSlotEntry_tag, key, 8);
OFFSET_ASSERT(needleSlotEntry_tag, unkc, 12);
OFFSET_ASSERT(needleSlotEntry_tag, value, 16);

struct needleSlotScanState_tag
{
    s64 pEntries;
    u8 unk8[8];
    s64 hashMask;
};
SIZE_ASSERT(needleSlotScanState_tag, 24);
OFFSET_ASSERT(needleSlotScanState_tag, pEntries, 0);
OFFSET_ASSERT(needleSlotScanState_tag, unk8, 8);
OFFSET_ASSERT(needleSlotScanState_tag, hashMask, 16);

struct needleSlotTable_tag
{
    u8 slotMasks[104];
    s64 pEnabledBits;
    s64 pSlotValues;
    s64 pSlotFlags;
};
SIZE_ASSERT(needleSlotTable_tag, 128);
OFFSET_ASSERT(needleSlotTable_tag, slotMasks, 0);
OFFSET_ASSERT(needleSlotTable_tag, pEnabledBits, 104);
OFFSET_ASSERT(needleSlotTable_tag, pSlotValues, 112);
OFFSET_ASSERT(needleSlotTable_tag, pSlotFlags, 120);

struct needleSrcWordPair_tag
{
    u8 unk0[2];
    s16 wordIndex;
    u8 tailPad[4];
};
SIZE_ASSERT(needleSrcWordPair_tag, 8);
OFFSET_ASSERT(needleSrcWordPair_tag, unk0, 0);
OFFSET_ASSERT(needleSrcWordPair_tag, wordIndex, 2);
OFFSET_ASSERT(needleSrcWordPair_tag, tailPad, 4);

struct needleTaskAllocator_tag
{
    u8 heapHeader[32];
    s64 freeListHead;
    u8 unk28[72];
    s64 allocTotal;
    s64 allocCursor;
    s64 accountedBytes;
    u8 pool[1616];
    s64 firstBlock;
    s64 blockEnd;
    s32 blockCount;
    u8 unk6ec[4];
    s64 usedBytes;
    s64 peakBytes;
    u8 smallAllocCount[16];
    u8 flags;
    u8 unk711[7];
};
SIZE_ASSERT(needleTaskAllocator_tag, 1816);
OFFSET_ASSERT(needleTaskAllocator_tag, heapHeader, 0);
OFFSET_ASSERT(needleTaskAllocator_tag, freeListHead, 32);
OFFSET_ASSERT(needleTaskAllocator_tag, unk28, 40);
OFFSET_ASSERT(needleTaskAllocator_tag, allocTotal, 112);
OFFSET_ASSERT(needleTaskAllocator_tag, allocCursor, 120);
OFFSET_ASSERT(needleTaskAllocator_tag, accountedBytes, 128);
OFFSET_ASSERT(needleTaskAllocator_tag, pool, 136);
OFFSET_ASSERT(needleTaskAllocator_tag, firstBlock, 1752);
OFFSET_ASSERT(needleTaskAllocator_tag, blockEnd, 1760);
OFFSET_ASSERT(needleTaskAllocator_tag, blockCount, 1768);
OFFSET_ASSERT(needleTaskAllocator_tag, unk6ec, 1772);
OFFSET_ASSERT(needleTaskAllocator_tag, usedBytes, 1776);
OFFSET_ASSERT(needleTaskAllocator_tag, peakBytes, 1784);
OFFSET_ASSERT(needleTaskAllocator_tag, smallAllocCount, 1792);
OFFSET_ASSERT(needleTaskAllocator_tag, flags, 1808);
OFFSET_ASSERT(needleTaskAllocator_tag, unk711, 1809);

struct needleTinyHeap_tag
{
    u8 freeBuckets[1600];
    s64 pHeaderBottom;
    s64 pHeaderTop;
};
SIZE_ASSERT(needleTinyHeap_tag, 1616);
OFFSET_ASSERT(needleTinyHeap_tag, freeBuckets, 0);
OFFSET_ASSERT(needleTinyHeap_tag, pHeaderBottom, 1600);
OFFSET_ASSERT(needleTinyHeap_tag, pHeaderTop, 1608);

struct rsdxHeapAllocOwner_tag
{
    s64 pOps;
};
SIZE_ASSERT(rsdxHeapAllocOwner_tag, 8);
OFFSET_ASSERT(rsdxHeapAllocOwner_tag, pOps, 0);

struct rsdxHeapFreeOwner_tag
{
    s64 pOps;
};
SIZE_ASSERT(rsdxHeapFreeOwner_tag, 8);
OFFSET_ASSERT(rsdxHeapFreeOwner_tag, pOps, 0);

struct rsdxHeapSizeOwner_tag
{
    s64 pOps;
};
SIZE_ASSERT(rsdxHeapSizeOwner_tag, 8);
OFFSET_ASSERT(rsdxHeapSizeOwner_tag, pOps, 0);

extern "C" {
s64 RsdxHeapAlloc(rsdxHeapAllocOwner_tag *a0, s64 a1);
s64 RsdxHeapFree(rsdxHeapFreeOwner_tag *a0, u64 a1);
s64 RsdxHeapSize(rsdxHeapSizeOwner_tag *a0, u64 a1);
}

namespace hh { namespace needle { f32 LerpFloat(float const*pA, float const*pB, float t); } }
namespace hh { namespace needle { f32 Vec2Dot(appVec2Offset_tag*a0, appVec2Dir_tag*a1); } }
namespace hh { namespace needle { f32 Vec2Cross(appEdge_tag*a0, appVec2_tag*a1); } }
namespace hh { namespace needle { u64 *ListClearNodes(unsigned long*result); } }
namespace hh { namespace needle { s64 ListUnlink(needleListHeader_tag*list, needleListLink_tag*node); } }
namespace hh { namespace needle { u64 *ListInsertTail(needleListHeader_tag*list, needleListLink_tag*pos, long unused, needleListLink_tag*node); } }
namespace hh { namespace needle { s64 SlotFindNextUsed(needleSlotTable_tag const*pTable, long startIndex); } }
namespace hh { namespace needle { needleSlotEntry_tag *SlotGetEntry(unsigned long*a0, long a1); } }
namespace hh { namespace needle { u64 *SlotTableInit(needleGpuBufferSlice_tag*a0, long a1); } }
namespace hh { namespace needle { s64 SlotTableFree(appKeyboardButton_tag*a0); } }
namespace hh { namespace needle { s64 SlotFindFirstUsed(needleSlotScanState_tag*a0); } }
namespace hh { namespace needle { void SlotTableNoOpStart(long a0); } }
namespace hh { namespace needle { void SlotTableNoOpEnd(long a0); } }
namespace hh { namespace needle { s64 SlotGetValue(unsigned long*a1, long a1_, long a3); } }
namespace hh { namespace needle { s64 *SlotTableSet(needleGpuBufferSlice_tag*a0, unsigned long a1, long a2); } }
namespace hh { namespace needle { void *SlotTableFind(needleSlotTable_tag const*pTable, unsigned long key); } }
namespace hh { namespace needle { bool SlotTableContains(needleSlotTable_tag const*pTable, unsigned long key); } }
namespace hh { namespace needle { s64 *SlotTableErase(hh_needle_HandlePair*a0, long a1, unsigned long a2); } }
namespace hh { namespace needle { u32 *ByteSwapArray32(appBlobResult_tag*a0, appBlobValue_tag*a1, int a2); } }
namespace hh { namespace needle { u16 *ByteSwapArray16(needleDstWordPair_tag*a0, needleSrcWordPair_tag*a1, int a2); } }
namespace hh { namespace needle { s64 Crc32Update(unsigned char*a1, long a1_, unsigned int a3); } }
namespace hh { namespace needle { void HeapInitSystemMemoryManager(); } }
namespace hh { namespace needle { s64 HeapGetAllocatorProxy(int a0); } }
namespace hh { namespace needle { s64 HeapAllocAligned(unsigned int index, long size, unsigned int align); } }
namespace hh { namespace needle { void HeapSampleFree(int heapIndex); } }
namespace hh { namespace needle { void HeapFreeHooked(int heapIndex, void*pMem); } }
namespace hh { namespace needle { s32 HeapGetStat(int heapIndex, unsigned long*a1, unsigned long*pValue1, unsigned long*pValue2); } }
namespace hh { namespace needle { void HeapSetStat(int heapIndex, long a1, long a3); } }
namespace hh { namespace needle { s64 HeapGetControlBufferSize(long a0); } }
namespace hh { namespace needle { u64 *HeapCreateDefaultAllocator(needleHeapConfig_tag*config, needleHeapMeasureInfo_tag*info, char flags); } }
namespace hh { namespace needle { s64 HeapCreateAllocator(int flags, needleHeapConfig_tag*config, needleHeapMeasureInfo_tag*info); } }
namespace hh { namespace needle { s64 ChunkAlloc(long a0, long a1, unsigned int a2); } }
namespace hh { namespace needle { s64 HeapFreeTiny(needleHeapAllocator_tag*allocator, unsigned long ptr); } }
namespace hh { namespace needle { s64 ChunkGetSize(void*pMutex, void*pMem); } }
namespace hh { namespace needle { void *ChunkAllocCopy(needleChunkPool_tag*pPool, long a1, unsigned long a3, unsigned int a4); } }
namespace hh { namespace needle { s64 AllocatorHandleTask(needleTaskAllocator_tag*pAlloc, int a1, long pArg); } }
namespace hh { namespace needle { u64 HeapAddTinyChunk(needleTinyHeap_tag*heap, long base, long size, char flags); } }
namespace hh { namespace needle { void *ChunkAllocPool(needleChunkPool_tag*a0, long a1, unsigned int a2); } }
namespace hh { namespace needle { s64 HeapAllocTiny(needleChunkAllocator_tag*a0, long a1, long a2); } }
namespace hh { namespace needle { void HeapMakeAllocHeader(long buckets, long chunk, un__int64 prevSize, long allocSize); } }
namespace hh { namespace needle { void HeapSetHeaderLinks(void*a0, long a1, long a2, long a3, long a4, int a5); } }
namespace hh { namespace needle { u64 MemoryTinyAllocHeader(long a0, needleHeapChunkHeader_tag*a1); } }
namespace hh { namespace needle { void HeapInitNoIntrusive(needleHeapAllocator_tag*allocator, long name, int flags); } }
namespace hh { namespace needle { u64 MemoryNointrusiveAlloc(hhRsdxMemoryNointrusive_tag*a0, long a1, unsigned int a2); } }
namespace hh { namespace needle { s64 MemoryHeapProxyFree(hhRsdxMemoryHeapProxy_tag*a0, unsigned long a1); } }
namespace hh { namespace needle { s64 MemoryNointrusiveGetSeparateHeader(hhRsdxMemoryNointrusive_tag*a0, unsigned long a1); } }
namespace hh { namespace needle { u64 MemoryNointrusivePageAllocCopy(hhRsdxMemoryNointrusivePage_tag*a0, unsigned long a1, unsigned long a2, unsigned int a3); } }
namespace hh { namespace needle { s64 AllocatorHandleInfo(needleTaskAllocator_tag*pAlloc, int a1, needleAllocInfo_tag*pInfo); } }
namespace hh { namespace needle { void MemoryNointrusiveHeapInit(needleHeapNoIntrusiveState_tag*a0, unsigned long a1, long a2); } }
namespace hh { namespace needle { void *AllocatorAllocAligned(needleTaskAllocator_tag*pAlloc, long a1, long a3, char a4); } }
namespace hh { namespace needle { u64 *MemoryFreeMapGetFreeHeader(needleBindParam_tag*a0, unsigned long a1, long a2); } }
namespace hh { namespace needle { s64 MemoryViewRemoveFreeHeader(hhRsdxMemoryNointrusiveView_tag*a0, hhRsdxMemoryFreeHeader_tag*a1); } }
namespace hh { namespace needle { needleResource_tag *MemoryCacheAllocHeader(hhRsdxMemoryNointrusiveCache_tag*a0); } }
namespace hh { namespace needle { void MemoryLinkPrevBlock(hhRsdxMemoryNointrusiveLink_tag*a0, hhRsdxMemoryLinkHeader_tag*a1, hhRsdxMemoryLinkHeader_tag*a2); } }
namespace hh { namespace needle { void MemoryFreeMapAddHeader(hhRsdxMemoryNointrusiveFreeMap_tag*a0, hhRsdxMemoryFreeHeader_tag*a1); } }
namespace hh { namespace needle { void MemoryNointrusiveHeapFree(hhRsdxMemoryNointrusiveHeap_tag*a0, unsigned long a1); } }
namespace hh { namespace needle { s64 MemoryGetHeaderFromOffset(hhRsdxMemoryNointrusiveOffset_tag*a0, unsigned long a1); } }
namespace hh { namespace needle { void MemoryRemoveAdrHeader(hhRsdxMemoryNointrusiveAdr_tag*a0, hhRsdxMemoryHeader_tag*a1); } }
namespace hh { namespace needle { void MemoryGetInfo(hhRsdxMemoryNointrusiveInfo_tag*a0, unsigned int*a1, unsigned int*a2, unsigned long*a3, unsigned long*a4, unsigned long*a5, unsigned long*a6, unsigned long*a7); } }
namespace hh { namespace needle { u64 HeapInitFixPool(needleHeapFixPool_tag*pool, long name, char flags); } }
namespace hh { namespace needle { u64 *BlockPoolPop(needleBlockPool_tag*pool, unsigned long size, unsigned int align); } }
namespace hh { namespace needle { u64 *HeapProxyGetBlockData(needleHeapRegion_tag*a0, unsigned long*a1); } }
namespace hh { namespace needle { s64 HeapProxyFindUserData(needleHeapRegionInfo_tag*a0, unsigned long a1); } }
namespace hh { namespace needle { s64 HeapProxyReturnZeroA(); } }
namespace hh { namespace needle { s64 HeapProxyReturnZeroB(); } }
namespace hh { namespace needle { s64 HeapCreateUserAllocator(needleHeapConfig_tag*config, needleHeapMeasureInfo_tag*info); } }
namespace hh { namespace needle { void HeapProxySetUserData(needleHeapProxyAlloc_tag*a0, long a1, unsigned int a2); } }
namespace hh { namespace needle { void HeapProxyFree(needleHeapProxy_tag*a0, unsigned long a1); } }
namespace hh { namespace needle { s64 HeapProxyReallocCopy(needleHeapProxyAlloc_tag*a0, unsigned long a1, unsigned long a2, unsigned int a3); } }
namespace hh { namespace needle { s64 HeapProxyWalkBlocks(needleTaskAllocator_tag*a0, int a1, long a2); } }

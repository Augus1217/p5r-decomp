#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x70.
typedef struct gfdGpuRingBufferWork_tag
{
    s64 pNext; ///< 0x0
    s64 pStart; ///< 0x8
    s64 pCurrent; ///< 0x10
    s64 pWrite; ///< 0x18
    s64 pRead; ///< 0x20
    s64 pLimit; ///< 0x28
    s32 state; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 frameStamp; ///< 0x38
    s64 jobCount; ///< 0x40
    s64 waitCount; ///< 0x48
    s64 pJobList; ///< 0x50
    s64 pJobQueue; ///< 0x58
    s64 pJobDone; ///< 0x60
    s64 fenceValue; ///< 0x68
} gfdGpuRingBufferWork;
SIZE_ASSERT(gfdGpuRingBufferWork, 112);
OFFSET_ASSERT(gfdGpuRingBufferWork, pNext, 0);
OFFSET_ASSERT(gfdGpuRingBufferWork, pStart, 8);
OFFSET_ASSERT(gfdGpuRingBufferWork, pCurrent, 16);
OFFSET_ASSERT(gfdGpuRingBufferWork, pWrite, 24);
OFFSET_ASSERT(gfdGpuRingBufferWork, pRead, 32);
OFFSET_ASSERT(gfdGpuRingBufferWork, pLimit, 40);
OFFSET_ASSERT(gfdGpuRingBufferWork, state, 48);
OFFSET_ASSERT(gfdGpuRingBufferWork, unk34, 52);
OFFSET_ASSERT(gfdGpuRingBufferWork, frameStamp, 56);
OFFSET_ASSERT(gfdGpuRingBufferWork, jobCount, 64);
OFFSET_ASSERT(gfdGpuRingBufferWork, waitCount, 72);
OFFSET_ASSERT(gfdGpuRingBufferWork, pJobList, 80);
OFFSET_ASSERT(gfdGpuRingBufferWork, pJobQueue, 88);
OFFSET_ASSERT(gfdGpuRingBufferWork, pJobDone, 96);
OFFSET_ASSERT(gfdGpuRingBufferWork, fenceValue, 104);

/// Size 0x70.
typedef struct gfdGpuRingBuffer_tag
{
    s64 frameHeads[3]; ///< 0x0
    s64 head; ///< 0x18
    s64 tail; ///< 0x20
    s64 end; ///< 0x28
    s32 pendingCount; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 frameSizes[6]; ///< 0x38
    s32 frameIndex; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
} gfdGpuRingBuffer;
SIZE_ASSERT(gfdGpuRingBuffer, 112);
OFFSET_ASSERT(gfdGpuRingBuffer, frameHeads, 0);
OFFSET_ASSERT(gfdGpuRingBuffer, head, 24);
OFFSET_ASSERT(gfdGpuRingBuffer, tail, 32);
OFFSET_ASSERT(gfdGpuRingBuffer, end, 40);
OFFSET_ASSERT(gfdGpuRingBuffer, pendingCount, 48);
OFFSET_ASSERT(gfdGpuRingBuffer, unk34, 52);
OFFSET_ASSERT(gfdGpuRingBuffer, frameSizes, 56);
OFFSET_ASSERT(gfdGpuRingBuffer, frameIndex, 104);
OFFSET_ASSERT(gfdGpuRingBuffer, unk6c, 108);

#ifdef __cplusplus
extern "C" {
#endif
void *gfdCmdBufferAlloc(gfdCmdBuffer *pBuf, s32 size);
void gfdGpuRingBufferAdvance(gfdGpuRingBuffer *pRing);
gfdGpuRingBufferWork *gfdGpuRingBufferCreate(s32 size, s32 heapId);
#ifdef __cplusplus
}
#endif

#include "include_asm.h"
#include "target/ps3/src/graphics/gfdGpuBuffer.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "lib/needle/needle/ResourceArray.h"
#include "lib/needle/needle/ResourceGarbage.h"
#include <new>

gfdGpuBufferAlloc_ret_t *gfdGpuBufferAlloc(gfdGpuBuffer *pBuffer, s64 size)
{
    gfdGpuBufferAlloc_ret_t *result = (gfdGpuBufferAlloc_ret_t *)gfdAtomicAddressAdd(&pBuffer->usedBytes, (size + 255) & ~255LL);

    if ((u64)result >= (u64)pBuffer->limit)
    {
        return pBuffer->pHead;
    }
    return result;
}

#ifdef NON_MATCHING
// 34/38 words differ
void gfdGpuBufferRingNext(gfdGpuBufferAllocator *pAllocator, s32 mode)
{
    s8 inverted = ~mode;
    gfdGpuBufferLock();
    pAllocator->frameIndex = (pAllocator->frameIndex + 1) % 3u;
    s64 allocBegin = pAllocator->allocBegin;
    s64 allocEnd = pAllocator->allocEnd;
    s64 pMemory = pAllocator->buffers[pAllocator->frameIndex]->pMemory;
    pAllocator->freeBegin = allocBegin;
    pAllocator->freeEnd = allocEnd;
    pAllocator->freeTop = pAllocator->allocTop;
    s64 bytesPending = pAllocator->bytesPending;
    pAllocator->mode = mode;
    pAllocator->allocBegin = pMemory;
    pAllocator->allocEnd = pMemory;
    pAllocator->allocTop = pMemory + bytesPending;
    pAllocator->swapped = inverted & 1;
    gfdGpuBufferUnlock();
}

#else
#ifdef NON_MATCHING
// 35/38 words differ
void gfdGpuBufferRingNext(gfdGpuBufferAllocator *pAllocator, s32 mode)
{
    s8 inverted = ~mode;
    gfdGpuBufferLock();
    u32 index = (pAllocator->frameIndex + 1) % 3u;
    pAllocator->frameIndex = index;
    s64 allocBegin = pAllocator->allocBegin;
    s64 allocEnd = pAllocator->allocEnd;
    s64 pMemory = pAllocator->buffers[index]->pMemory;
    pAllocator->freeBegin = allocBegin;
    pAllocator->freeEnd = allocEnd;
    pAllocator->freeTop = pAllocator->allocTop;
    s64 bytesPending = pAllocator->bytesPending;
    pAllocator->mode = mode;
    pAllocator->allocBegin = pMemory;
    pAllocator->allocEnd = pMemory;
    pAllocator->allocTop = pMemory + bytesPending;
    pAllocator->swapped = inverted & 1;
    gfdGpuBufferUnlock();
}

#else
#ifdef NON_MATCHING
// 35/38 words differ
void gfdGpuBufferRingNext(gfdGpuBufferAllocator *pAllocator, s32 mode)
{
    s8 inverted = ~mode;
    gfdGpuBufferLock();
    u32 index = (pAllocator->frameIndex + 1) % 3u;
    pAllocator->frameIndex = index;
    s64 allocEnd = pAllocator->allocEnd;
    s64 pMemory = pAllocator->buffers[index]->pMemory;
    pAllocator->freeBegin = pAllocator->allocBegin;
    pAllocator->freeEnd = allocEnd;
    pAllocator->freeTop = pAllocator->allocTop;
    s64 bytesPending = pAllocator->bytesPending;
    pAllocator->mode = mode;
    pAllocator->allocBegin = pMemory;
    pAllocator->allocEnd = pMemory;
    pAllocator->allocTop = pMemory + bytesPending;
    pAllocator->swapped = inverted & 1;
    gfdGpuBufferUnlock();
}

#else
INCLUDE_ASM(gfdGpuBufferRingNext);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 37/46 words differ
gfdGpuBufferAllocator *gfdGpuBufferRingCreate(s64 size, s64 align)
{
    if (size == 0)
    {
        return nullptr;
    }
    s64 alignment = align != 0 ? align : 0x4000;
    gfdGpuBufferAllocator *pRing = reinterpret_cast<gfdGpuBufferAllocator *>(gfdChipAllocCore(96));
    pRing->buffers[0] = nullptr;
    pRing->buffers[1] = nullptr;
    pRing->buffers[2] = nullptr;
    pRing->allocBegin = 0;
    pRing->allocEnd = 0;
    pRing->allocTop = 0;
    pRing->freeBegin = 0;
    pRing->freeEnd = 0;
    pRing->freeTop = 0;
    pRing->bytesPending = 0;
    pRing->buffers[0] = gfdGpuBufferCreate(alignment, size, 9);
    pRing->buffers[1] = gfdGpuBufferCreate(alignment, size, 9);
    pRing->buffers[2] = gfdGpuBufferCreate(alignment, size, 9);
    pRing->bytesPending = size;
    s64 pMemory = pRing->buffers[0]->pMemory;
    pRing->allocBegin = pMemory;
    pRing->allocEnd = pRing->buffers[0]->pMemory;
    pRing->allocTop = pMemory + size;
    return pRing;
}

#else
#ifdef NON_MATCHING
// 107/139 words differ
gfdGpuBufferAllocator *gfdGpuBufferRingCreate(s64 size, s64 align)
{
    if (size == 0)
    {
        return nullptr;
    }
    s64 alignment = align != 0 ? align : 0x4000;
    gfdGpuBufferAllocator *pRing = reinterpret_cast<gfdGpuBufferAllocator *>(gfdChipAllocCore(96));
    pRing->buffers[0] = nullptr;
    pRing->buffers[1] = nullptr;
    pRing->buffers[2] = nullptr;
    pRing->allocBegin = 0;
    pRing->allocEnd = 0;
    pRing->allocTop = 0;
    pRing->freeBegin = 0;
    pRing->freeEnd = 0;
    pRing->freeTop = 0;
    pRing->bytesPending = 0;
    pRing->buffers[0] = gfdGpuBufferCreate(alignment, size, 9);
    pRing->buffers[1] = gfdGpuBufferCreate(alignment, size, 9);
    pRing->buffers[2] = gfdGpuBufferCreate(alignment, size, 9);
    pRing->bytesPending = size;
    pRing->allocBegin = pRing->buffers[0]->pMemory;
    pRing->allocEnd = pRing->buffers[0]->pMemory;
    pRing->allocTop = pRing->allocBegin + size;
    return pRing;
}

#else
#ifdef NON_MATCHING
// 107/139 words differ
gfdGpuBufferAllocator *gfdGpuBufferRingCreate(s64 size, s64 align)
{
    if (size == 0)
    {
        return nullptr;
    }
    s64 alignment = align != 0 ? align : 0x4000;
    gfdGpuBufferAllocator *pRing = reinterpret_cast<gfdGpuBufferAllocator *>(gfdChipAllocCore(96));
    pRing->buffers[0] = nullptr;
    pRing->buffers[1] = nullptr;
    pRing->buffers[2] = nullptr;
    pRing->allocBegin = 0;
    pRing->allocEnd = 0;
    pRing->allocTop = 0;
    pRing->freeBegin = 0;
    pRing->freeEnd = 0;
    pRing->freeTop = 0;
    pRing->bytesPending = 0;
    pRing->mode = 0;
    pRing->frameIndex = 0;
    pRing->swapped = 0;
    pRing->buffers[0] = gfdGpuBufferCreate(alignment, size, 9);
    pRing->buffers[1] = gfdGpuBufferCreate(alignment, size, 9);
    pRing->buffers[2] = gfdGpuBufferCreate(alignment, size, 9);
    pRing->bytesPending = size;
    pRing->allocBegin = pRing->buffers[0]->pMemory;
    pRing->allocEnd = pRing->buffers[0]->pMemory;
    pRing->allocTop = pRing->allocBegin + size;
    return pRing;
}

#else
INCLUDE_ASM(gfdGpuBufferRingCreate);
#endif

#endif

#endif

#ifdef NON_MATCHING
// clang inlines gfdGpuBufferRelease
void gfdGpuBufferRingRelease(gfdGpuBuffer **ppBuffers)
{
    gfdGpuBufferRelease(ppBuffers[0]);
    gfdGpuBufferRelease(ppBuffers[1]);
    gfdGpuBufferRelease(ppBuffers[2]);
    gfdChipFree(ppBuffers);
}

#else
#ifdef NON_MATCHING
// 33/35 words differ
void gfdGpuBufferRingRelease(gfdGpuBuffer **ppBuffers)
{
    gfdGpuBufferRelease(ppBuffers[0]);
    gfdGpuBufferRelease(ppBuffers[1]);
    gfdGpuBufferRelease(ppBuffers[2]);
    gfdChipFree(ppBuffers);
}

#else
#ifdef NON_MATCHING
// 33/35 words differ
void gfdGpuBufferRingRelease(gfdGpuBuffer **ppBuffers)
{
    gfdGpuBufferRelease(ppBuffers[0]);
    gfdGpuBufferRelease(ppBuffers[1]);
    gfdGpuBufferRelease(ppBuffers[2]);
    gfdChipFree(ppBuffers);
}

#else
#ifdef NON_MATCHING
// 33/35 words differ
void gfdGpuBufferRingRelease(gfdGpuBuffer **ppBuffers)
{
    gfdGpuBufferRelease(ppBuffers[0]);
    gfdGpuBufferRelease(ppBuffers[1]);
    gfdGpuBufferRelease(ppBuffers[2]);
    gfdChipFree(ppBuffers);
}

#else
INCLUDE_ASM(gfdGpuBufferRingRelease);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 3/3 words differ
void gfdGpuBufferLock(void)
{
    gfdMutexLock(gfdGpuBufferMutex);
}

#else
#ifdef NON_MATCHING
// 3/3 words differ
void gfdGpuBufferLock(void)
{
    gfdMutexLock(gfdGpuBufferMutex);
}

#else
void gfdGpuBufferLock(void)
{
    gfdMutexLock(gfdGpuBufferMutex);
}

#endif

#endif

#ifdef NON_MATCHING
// 3/3 words differ
void gfdGpuBufferUnlock(void)
{
    gfdMutexUnlock(gfdGpuBufferMutex);
}

#else
#ifdef NON_MATCHING
// 3/3 words differ
void gfdGpuBufferUnlock(void)
{
    gfdMutexUnlock(gfdGpuBufferMutex);
}

#else
void gfdGpuBufferUnlock(void)
{
    gfdMutexUnlock(gfdGpuBufferMutex);
}

#endif

#endif

#ifdef NON_MATCHING
// 21/49 words differ
gfdGpuBuffer *gfdGpuBufferCreate(s64 align, s64 size, u32 flags)
{
    gfdGpuBuffer *pBuffer = reinterpret_cast<gfdGpuBuffer *>(gfdChipAllocCore(48));
    gfdGfxResource *pResource = new (needleAlloc16(152)) gfdGfxResource;
    needleGfxBufferInit(reinterpret_cast<needleGfxBuffer *>(&pResource->m_handle));
    pResource->m_heapId = 0;
    pResource->m_pReleaser = nullptr;
    pResource->m_pMemory = nullptr;
    pBuffer->pContext = pResource;
    nxGfxCreateGpuBufferMemory(pResource, size, 256, (flags & 4) != 0, (flags & 8) != 0);
    pBuffer->pMemory = reinterpret_cast<s64>(pBuffer->pContext->m_pMemory);
    if (pBuffer->pMemory)
    {
        pBuffer->pHead = nullptr;
        pBuffer->limit = nullptr;
        pBuffer->usedBytes = flags;
        pBuffer->alignedOffset = (align + size - 1) & -align;
    }
    else
    {
        gfdChipFree(pBuffer);
        return nullptr;
    }
    return pBuffer;
}

#else
#ifdef NON_MATCHING
// 9/49 words differ
gfdGpuBuffer *gfdGpuBufferCreate(s64 align, s64 size, u32 flags)
{
    gfdGpuBuffer *pBuffer = reinterpret_cast<gfdGpuBuffer *>(gfdChipAllocCore(48));
    gfdGfxResource *pResource = new (needleAlloc16(152)) gfdGfxResource;
    needleGfxBufferInit(reinterpret_cast<needleGfxBuffer *>(&pResource->m_handle));
    pResource->m_heapId = 0;
    pResource->m_pReleaser = nullptr;
    pResource->m_pMemory = nullptr;
    pBuffer->pContext = pResource;
    nxGfxCreateGpuBufferMemory(pResource, size, 256, (flags & 4) != 0, (flags & 8) != 0);
    pBuffer->pMemory = reinterpret_cast<s64>(pBuffer->pContext->m_pMemory);
    if (pBuffer->pMemory)
    {
        pBuffer->pHead = nullptr;
        pBuffer->limit = nullptr;
        pBuffer->usedBytes = flags;
        pBuffer->alignedOffset = (align + size - 1) & -align;
        return pBuffer;
    }
    gfdChipFree(pBuffer);
    return nullptr;
}

#else
INCLUDE_ASM(gfdGpuBufferCreate);
#endif

#endif

INCLUDE_ASM(nxGfxCreateGpuBufferMemory);
void gfdGpuBufferRelease(gfdGpuBuffer *pBuffer)
{
    if (pBuffer->pContext)
    {
        delete pBuffer->pContext;
    }
    pBuffer->pContext = nullptr;
    pBuffer->pMemory = 0;
    gfdChipFree(pBuffer);
}

void gfdGpuBufferMutexInitialize(void)
{
    gfdMutexInitialize(gfdGpuBufferMutex);
}

void gfdGpuBufferMutexRelease(void)
{
    gfdMutexRelease(gfdGpuBufferMutex);
}

INCLUDE_ASM(_ZN14gfdGfxResourceD1Ev);
INCLUDE_ASM(_ZN14gfdGfxResourceD0Ev);

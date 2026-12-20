#include "include_asm.h"
#include "target/ps3/src/graphics/gfdGpuBuffer.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"

gfdGpuBufferAlloc_ret_t *gfdGpuBufferAlloc(gfdGpuBuffer *a0, s64 a1)
{
    gfdGpuBufferAlloc_ret_t *result = (gfdGpuBufferAlloc_ret_t *)gfdAtomicAddressAdd(&a0->usedBytes, (a1 + 255) & ~255LL);

    if ((u64)result >= (u64)a0->limit)
    {
        return a0->pHead;
    }
    return result;
}

INCLUDE_ASM(gfdGpuBufferRingNext);
INCLUDE_ASM(gfdGpuBufferRingCreate);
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
INCLUDE_ASM(gfdGpuBufferRingRelease);
#endif

INCLUDE_ASM(gfdGpuBufferLock);
INCLUDE_ASM(gfdGpuBufferUnlock);
INCLUDE_ASM(gfdGpuBufferCreate);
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

INCLUDE_ASM(gfdGpuBufferMutexInitialize);
INCLUDE_ASM(_ZN14gfdGfxResourceD1Ev);
INCLUDE_ASM(_ZN14gfdGfxResourceD0Ev);

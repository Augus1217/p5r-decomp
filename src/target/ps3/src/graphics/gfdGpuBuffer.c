#include "include_asm.h"
#include "target/ps3/src/graphics/gfdGpuBuffer.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"

gfdGpuBufferAlloc_ret_t *gfdGpuBufferAlloc(gfdGpuBuffer *a0, s64 a1)
{
    gfdGpuBufferAlloc_ret_t *result = (gfdGpuBufferAlloc_ret_t *)gfdAtomicAddressAdd(&a0->usedBytes, (a1 + 255) & ~255LL);

    if ((u64)result >= (u64)a0->limit)
    {
        return (gfdGpuBufferAlloc_ret_t *)a0->pHead;
    }
    return result;
}

INCLUDE_ASM(gfdGpuBufferRingNext);
INCLUDE_ASM(gfdGpuBufferRingCreate);
void gfdGpuBufferRingRelease(gfdGpuBufferRef **a1)
{
    gfdGpuBufferRelease(a1[0]);
    gfdGpuBufferRelease(a1[1]);
    gfdGpuBufferRelease(a1[2]);
    gfdChipFree(a1);
}

INCLUDE_ASM(gfdGpuBufferLock);
INCLUDE_ASM(gfdGpuBufferUnlock);
INCLUDE_ASM(gfdGpuBufferCreate);
INCLUDE_ASM(nxGfxCreateGpuBufferMemory);
INCLUDE_ASM(gfdGpuBufferRelease);
INCLUDE_ASM(gfdGpuBufferMutexInitialize);
INCLUDE_ASM(_ZN14gfdGfxResourceD1Ev);
INCLUDE_ASM(_ZN14gfdGfxResourceD0Ev);

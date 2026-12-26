#include "include_asm.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdCmdBufferAlloc);
void gfdGpuRingBufferAdvance(gfdGpuRingBuffer *pRing)
{
    if (pRing->head && pRing->tail && pRing->end) {
        pRing->frameSizes[(u32)pRing->frameIndex] = pRing->head - pRing->tail;
    }
    u32 next = ((u32)pRing->frameIndex + 1) % 3u;
    pRing->frameIndex = next;
    s64 start = pRing->frameHeads[next];
    pRing->head = start;
    pRing->tail = start;
    pRing->end = start + pRing->pendingCount;
}

INCLUDE_ASM(gfdGpuRingBufferCreate);

#include "include_asm.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdCmdBufferAlloc);
void gfdGpuRingBufferAdvance(gfdGpuRingBuffer *a0)
{
    if (a0->head && a0->tail && a0->end) {
        a0->frameSizes[(u32)a0->frameIndex] = a0->head - a0->tail;
    }
    u32 next = ((u32)a0->frameIndex + 1) % 3u;
    a0->frameIndex = next;
    s64 start = a0->frameHeads[next];
    a0->head = start;
    a0->tail = start;
    a0->end = start + a0->pendingCount;
}

INCLUDE_ASM(gfdGpuRingBufferCreate);

#include "include_asm.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdFreeList.h"

INCLUDE_ASM(gfdMemAllocCore);
INCLUDE_ASM(j_gfdRsdxHeapAllocAlign);
INCLUDE_ASM(gfdMemRealloc);
INCLUDE_ASM(gfdMemCalloc);
INCLUDE_ASM(gfdMemFree);
void *gfdChipAllocCore(u32 size)
{
    return gfdFreeListAllocCore(*(gfdFreeList **)(appResrcSysBase + 11656));
}

void gfdChipFree(void *p)
{
    gfdFreeListFree(*(gfdFreeList **)(appResrcSysBase + 11656), p);
}

INCLUDE_ASM(gfdFreeListSystemInitialize);
INCLUDE_ASM(gfdFreeListSystemRelease);

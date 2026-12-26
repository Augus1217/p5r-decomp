#include "include_asm.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdFreeList.h"
#include "target/ps3/src/gfdRsdx.h"

void *gfdMemAllocCore(u64 size)
{
    return (void *)gfdRsdxHeapAlloc(size);
}

INCLUDE_ASM(j_gfdRsdxHeapAllocAlign);
INCLUDE_ASM(gfdMemRealloc);
void *gfdMemCalloc(u64 count, u64 size)
{
    return (void *)gfdRsdxHeapCalloc(count, size);
}

void gfdMemFree(void *p)
{
    gfdRsdxHeapFree((s64)p);
}

void *gfdChipAllocCore(u64 size)
{
    return gfdFreeListAllocCore(appResrcSysBase->gfdChipFreeList);
}

void gfdChipFree(void *p)
{
    gfdFreeListFree(appResrcSysBase->gfdChipFreeList, p);
}

#ifdef NON_MATCHING
// 2/44 words differ
gfdFreeList *gfdFreeListSystemInitialize(void)
{
    gfdFreeList *pChip = gfdFreeListCreate(512, 128, 16, 1, NULL, 0xFF000002);
    gfdGlobal *pGlobal = appResrcSysBase;

    pGlobal->gfdChipFreeList = pChip;
    pGlobal->gfdNodeFreeList = gfdFreeListCreate(304, pGlobal->gfdNodeFreeListReady, 16, 1, NULL, 0xFF000003);
    pGlobal->gfdTaskFreeList = gfdFreeListCreate(192, pGlobal->gfdFreeListBlockSize, 16, 1, NULL, 0xFF000002);
    pGlobal->gfdDelayedProcFreeList = gfdFreeListCreate(40, pGlobal->gfdDelayedProcFreeListCount, 16, 1, NULL, 0xFF000002);
    return pGlobal->gfdDelayedProcFreeList;
}
#else
INCLUDE_ASM(gfdFreeListSystemInitialize);
#endif

#ifdef NON_MATCHING
// 2/16 words differ
void gfdFreeListSystemRelease(void)
{
    gfdGlobal *pGlobal = appResrcSysBase;

    gfdFreeListRelease(pGlobal->gfdDelayedProcFreeList);
    gfdFreeListRelease(pGlobal->gfdTaskFreeList);
    gfdFreeListRelease(pGlobal->gfdNodeFreeList);
    gfdFreeListRelease(pGlobal->gfdChipFreeList);
}
#else
INCLUDE_ASM(gfdFreeListSystemRelease);
#endif

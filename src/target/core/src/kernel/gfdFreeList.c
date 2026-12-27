#include "include_asm.h"
#include "target/core/src/kernel/gfdFreeList.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

INCLUDE_ASM(gfdFreeListCreate);
INCLUDE_ASM(gfdFreeListRelease);
INCLUDE_ASM(gfdFreeListAllocCore);
INCLUDE_ASM(gfdFreeListFree);
INCLUDE_ASM(gfdFreeListReleaseCompleted);
INCLUDE_ASM(gfdFreeListReleaseAllCompleted);
void gfdFreeListFreeAllBlocks(gfdFreeList *pFreeList)
{
    gfdFreeList_tag_18_t *block;
    u64 heapSize;

    gfdMutexLock(&pFreeList->mutex);
    block = pFreeList->blockHead;
    if (block) {
        heapSize = (u32)pFreeList->heapSize;
        if (heapSize) {
            do {
                j_memset_got(block + 1, 0, heapSize * 8);
                block = block->pNext;
            } while (block);
        } else {
            do {
                block = block->pNext;
            } while (block);
        }
    }
    gfdMutexUnlock(&pFreeList->mutex);
}

INCLUDE_ASM(gfdInitDefaults);
void gfdReleaseNop()
{
}

INCLUDE_ASM(cslibKeyHelpArraysRelease);

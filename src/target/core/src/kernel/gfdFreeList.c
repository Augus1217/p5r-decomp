#include "include_asm.h"
#include "target/core/src/kernel/gfdFreeList.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 89/96 words differ
gfdFreeList *gfdFreeListCreate(u32 entrySize, u32 entriesPerBlock, u32 alignment, u32 preallocBlocks, gfdFreeList *placeSpaceForHandle, u32 hint)
{
    gfdGlobal *pGlobal;
    gfdFreeList *pFreeList;
    gfdFreeList_tag_18_t *pBlock;
    u32 align = alignment ? alignment : 16;
    u32 words;
    u32 perBlock;
    u32 stride;
    u64 blockSize;
    s32 flags;
    gfdFreeList_tag_18_t **ppHead;

    if (placeSpaceForHandle != NULL) {
        pFreeList = placeSpaceForHandle;
        flags = 3;
    } else {
        pFreeList = (gfdFreeList *)gfdMemAllocCore(96);
        if (pFreeList == NULL) {
            return pFreeList;
        }
        flags = 2;
    }
    pFreeList->flags = flags;
    ppHead = &pFreeList->blockHead;
    *ppHead = NULL;
    pFreeList->pFreeTail = NULL;
    perBlock = (entriesPerBlock + 63) & 0xFFFFFFC0;
    pFreeList->entriesPerBlock = perBlock;
    pFreeList->alignment = align;
    stride = (align + entrySize - 1) & -align;
    words = (entriesPerBlock + 63) >> 6;
    pFreeList->heapSize = words;
    pFreeList->entrySize = stride;
    pFreeList->pFreeHead = NULL;
    pFreeList->blockTail = NULL;
    pFreeList->lastHint = hint;
    gfdMutexInitialize((u32 *)&pFreeList->mutex);
    if (preallocBlocks != 0) {
        blockSize = words * 8 + align + stride * perBlock + 15;
        do {
            pBlock = (gfdFreeList_tag_18_t *)gfdMemAllocCore(blockSize);
            if (pBlock == NULL) {
                gfdFreeListRelease(pFreeList);
                return NULL;
            }
            pBlock->pPrev = NULL;
            pBlock->pNext = NULL;
            if (*ppHead != NULL) {
                pBlock->pNext = *ppHead;
                (*ppHead)->pPrev = pBlock;
            } else {
                pFreeList->blockTail = pBlock;
                pBlock->pNext = NULL;
            }
            *ppHead = pBlock;
            gfdDevMemSetZero(pBlock + 1, words * 8);
        } while (--preallocBlocks != 0);
    }
    pGlobal = appResrcSysBase;
    gfdMutexLock(&pGlobal->s_GfdFreeListMutex);
    pFreeList->pFreeHead = NULL;
    if (pGlobal->s_GfdFreeListRoot != NULL) {
        pFreeList->pFreeTail = (gfdFreeList_tag_58_t *)pGlobal->s_GfdFreeListRoot;
        ((gfdFreeList_tag_58_t *)pGlobal->s_GfdFreeListRoot)->pPrev = pFreeList;
    } else {
        pFreeList->pFreeTail = NULL;
    }
    pGlobal->s_GfdFreeListRoot = pFreeList;
    gfdMutexUnlock(&pGlobal->s_GfdFreeListMutex);
    return pFreeList;
}
#else
INCLUDE_ASM(gfdFreeListCreate);
#endif

#ifdef NON_MATCHING
// 50/160 words differ
void gfdFreeListRelease(gfdFreeList *pFreeList)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    gfdFreeList_tag_58_t *pFreeTail;
    gfdFreeList_tag_50_t *pFreeHead;
    gfdFreeList_tag_18_t *pBlock;
    gfdFreeList_tag_18_t *pNextBlock;
    void **ppTail;
    gfdFreeList_tag_18_t **ppHead;

    gfdMutexLock(&pGlobal->s_GfdFreeListMutex);
    pFreeTail = pFreeList->pFreeTail;
    if (pFreeTail != NULL) {
        pFreeTail->pPrev = (gfdFreeList *)pFreeList->pFreeHead;
        pFreeTail = pFreeList->pFreeTail;
    }
    pFreeHead = pFreeList->pFreeHead;
    if (pFreeHead == NULL) {
        pGlobal->s_GfdFreeListRoot = (gfdFreeList *)pFreeTail;
    } else {
        pFreeHead->pNext = (gfdFreeList *)pFreeTail;
    }
    gfdMutexUnlock(&pGlobal->s_GfdFreeListMutex);
    pBlock = pFreeList->blockHead;
    if (pBlock != NULL) {
        do {
            pNextBlock = pBlock->pNext;
            if (pNextBlock != NULL) {
                ppTail = (void **)pNextBlock;
            } else {
                ppTail = &pFreeList->blockTail;
            }
            *ppTail = pBlock->pPrev;
            if (pBlock->pPrev != NULL) {
                ppHead = &pBlock->pPrev->pNext;
            } else {
                ppHead = &pFreeList->blockHead;
            }
            *ppHead = pBlock->pNext;
            gfdMemFree(pBlock);
            pBlock = pNextBlock;
        } while (pNextBlock != NULL);
    }
    gfdMutexRelease(&pFreeList->mutex);
    if ((pFreeList->flags & 1) == 0) {
        gfdMemFree(pFreeList);
    }
}
#else
INCLUDE_ASM(gfdFreeListRelease);
#endif

INCLUDE_ASM(gfdFreeListAllocCore);
INCLUDE_ASM(gfdFreeListFree);
INCLUDE_ASM(gfdFreeListReleaseCompleted);
#ifdef NON_MATCHING
// 17/28 words differ
u32 gfdFreeListReleaseAllCompleted(void)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    gfdFreeList *pFreeList;
    u32 count;

    gfdMutexLock(&pGlobal->s_GfdFreeListMutex);
    pFreeList = pGlobal->s_GfdFreeListRoot;
    if (pFreeList != NULL) {
        count = 0;
        do {
            count += gfdFreeListReleaseCompleted(pFreeList);
            pFreeList = (gfdFreeList *)pFreeList->pFreeTail;
        } while (pFreeList != NULL);
    } else {
        count = 0;
    }
    gfdMutexUnlock(&pGlobal->s_GfdFreeListMutex);
    return count;
}
#else
INCLUDE_ASM(gfdFreeListReleaseAllCompleted);
#endif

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

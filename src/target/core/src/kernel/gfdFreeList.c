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
        pFreeList->pFreeTail = pGlobal->s_GfdFreeListRoot;
        pGlobal->s_GfdFreeListRoot->pFreeHead = pFreeList;
    } else {
        pFreeList->pFreeTail = NULL;
    }
    pGlobal->s_GfdFreeListRoot = pFreeList;
    gfdMutexUnlock(&pGlobal->s_GfdFreeListMutex);
    return pFreeList;
}

#else
#ifdef NON_MATCHING
// 89/96 words differ
gfdFreeList *gfdFreeListCreate(u32 entrySize, u32 entriesPerBlock, u32 alignment, u32 preallocBlocks, gfdFreeList *placeSpaceForHandle, u32 hint)
{
    gfdFreeList *pFreeList;
    gfdFreeList_tag_18_t *pBlock;
    gfdFreeList_tag_18_t **ppHead;
    u32 align;
    u32 words;
    u32 perBlock;
    u32 stride;
    s32 flags;

    align = alignment ? alignment : 16;
    if (placeSpaceForHandle != NULL) {
        pFreeList = placeSpaceForHandle;
        flags = 3;
    } else {
        pFreeList = gfdMemAllocCore(sizeof(gfdFreeList));
        if (pFreeList == NULL) {
            return pFreeList;
        }
        flags = 2;
    }
    pFreeList->flags = flags;
    pFreeList->blockHead = NULL;
    ppHead = &pFreeList->blockHead;
    pFreeList->pFreeTail = NULL;
    perBlock = (entriesPerBlock + 63) & ~63;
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
        do {
            pBlock = gfdMemAllocCore(words * 8 + align + stride * perBlock + 15);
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
    gfdMutexLock(&gfdGlb.s_GfdFreeListMutex);
    pFreeList->pFreeHead = NULL;
    if (gfdGlb.s_GfdFreeListRoot != NULL) {
        pFreeList->pFreeTail = gfdGlb.s_GfdFreeListRoot;
        gfdGlb.s_GfdFreeListRoot->pFreeHead = pFreeList;
    } else {
        pFreeList->pFreeTail = NULL;
    }
    gfdGlb.s_GfdFreeListRoot = pFreeList;
    gfdMutexUnlock(&gfdGlb.s_GfdFreeListMutex);
    return pFreeList;
}

#else
#ifdef NON_MATCHING
// 89/96 words differ
gfdFreeList *gfdFreeListCreate(u32 entrySize, u32 entriesPerBlock, u32 alignment, u32 preallocBlocks, gfdFreeList *placeSpaceForHandle, u32 hint)
{
    u32 align = alignment != 0 ? alignment : 16;
    gfdFreeList *pFreeList;
    s32 flags;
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
    gfdFreeList_tag_18_t **ppHead = &pFreeList->blockHead;
    *ppHead = NULL;
    pFreeList->pFreeTail = NULL;
    u32 perBlock = (entriesPerBlock + 63) & 0xFFFFFFC0;
    pFreeList->entriesPerBlock = perBlock;
    pFreeList->alignment = align;
    u32 stride = (align + entrySize - 1) & -align;
    u32 words = (entriesPerBlock + 63) >> 6;
    pFreeList->heapSize = words;
    pFreeList->entrySize = stride;
    pFreeList->pFreeHead = NULL;
    pFreeList->blockTail = NULL;
    pFreeList->lastHint = hint;
    gfdMutexInitialize((u32 *)&pFreeList->mutex);
    if (preallocBlocks != 0) {
        u64 blockSize = words * 8 + align + stride * perBlock + 15;
        while (true) {
            gfdFreeList_tag_18_t *pBlock = (gfdFreeList_tag_18_t *)gfdMemAllocCore(blockSize);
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
            if (--preallocBlocks == 0) {
                break;
            }
        }
    }
    gfdGlobal *pGlobal = appResrcSysBase;
    gfdMutexLock(&pGlobal->s_GfdFreeListMutex);
    pFreeList->pFreeHead = NULL;
    if (pGlobal->s_GfdFreeListRoot != NULL) {
        pFreeList->pFreeTail = pGlobal->s_GfdFreeListRoot;
        pGlobal->s_GfdFreeListRoot->pFreeHead = pFreeList;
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

#endif

#endif

#ifdef NON_MATCHING
// 50/160 words differ
void gfdFreeListRelease(gfdFreeList *pFreeList)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    gfdFreeList *pFreeTail;
    gfdFreeList *pFreeHead;
    gfdFreeList_tag_18_t *pBlock;
    gfdFreeList_tag_18_t *pNextBlock;
    void **ppTail;
    gfdFreeList_tag_18_t **ppHead;

    gfdMutexLock(&pGlobal->s_GfdFreeListMutex);
    pFreeTail = pFreeList->pFreeTail;
    if (pFreeTail != NULL) {
        pFreeTail->pFreeHead = pFreeList->pFreeHead;
        pFreeTail = pFreeList->pFreeTail;
    }
    pFreeHead = pFreeList->pFreeHead;
    if (pFreeHead == NULL) {
        pGlobal->s_GfdFreeListRoot = pFreeTail;
    } else {
        pFreeHead->pFreeTail = pFreeTail;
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
#ifdef NON_MATCHING
// 41/160 words differ
void gfdFreeListRelease(gfdFreeList *pFreeList)
{
    gfdFreeList *pFreeTail;
    gfdFreeList_tag_18_t *pBlock;
    gfdFreeList_tag_18_t *pNextBlock;

    gfdMutexLock(&gfdGlb.s_GfdFreeListMutex);
    pFreeTail = pFreeList->pFreeTail;
    if (pFreeTail != NULL) {
        pFreeTail->pFreeHead = pFreeList->pFreeHead;
        pFreeTail = pFreeList->pFreeTail;
    }
    if (pFreeList->pFreeHead == NULL) {
        gfdGlb.s_GfdFreeListRoot = pFreeTail;
    } else {
        pFreeList->pFreeHead->pFreeTail = pFreeTail;
    }
    gfdMutexUnlock(&gfdGlb.s_GfdFreeListMutex);
    pBlock = pFreeList->blockHead;
    while (pBlock != NULL) {
        pNextBlock = pBlock->pNext;
        *(pNextBlock != NULL ? &pNextBlock->pPrev : &pFreeList->blockTail) = pBlock->pPrev;
        *(pBlock->pPrev != NULL ? &pBlock->pPrev->pNext : &pFreeList->blockHead) = pBlock->pNext;
        gfdMemFree(pBlock);
        pBlock = pNextBlock;
    }
    gfdMutexRelease(&pFreeList->mutex);
    if ((pFreeList->flags & 1) == 0) {
        gfdMemFree(pFreeList);
    }
}

#else
#ifdef NON_MATCHING
// 44/160 words differ
void gfdFreeListRelease(gfdFreeList *pFreeList)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    gfdMutexLock(&pGlobal->s_GfdFreeListMutex);
    gfdFreeList *pFreeTail = pFreeList->pFreeTail;
    if (pFreeTail != NULL) {
        pFreeTail->pFreeHead = pFreeList->pFreeHead;
        pFreeTail = pFreeList->pFreeTail;
    }
    gfdFreeList *pFreeHead = pFreeList->pFreeHead;
    if (pFreeHead == NULL) {
        pGlobal->s_GfdFreeListRoot = pFreeTail;
    } else {
        pFreeHead->pFreeTail = pFreeTail;
    }
    gfdMutexUnlock(&appResrcSysBase->s_GfdFreeListMutex);
    gfdFreeList_tag_18_t *pBlock = pFreeList->blockHead;
    if (pBlock != NULL) {
        do {
            gfdFreeList_tag_18_t *pNext = pBlock->pNext;
            gfdFreeList_tag_18_t **ppTail;
            if (pNext != NULL) {
                ppTail = &pNext->pPrev;
            } else {
                ppTail = &pFreeList->blockTail;
            }
            *ppTail = pBlock->pPrev;
            gfdFreeList_tag_18_t **ppHead;
            if (pBlock->pPrev != NULL) {
                ppHead = &pBlock->pPrev->pNext;
            } else {
                ppHead = &pFreeList->blockHead;
            }
            *ppHead = pBlock->pNext;
            gfdMemFree(pBlock);
            pBlock = pNext;
        } while (pBlock != NULL);
    }
    gfdMutexRelease((u32 *)&pFreeList->mutex);
    if ((pFreeList->flags & 1) == 0) {
        gfdMemFree(pFreeList);
    }
}
#else
INCLUDE_ASM(gfdFreeListRelease);
#endif

#endif

#endif

INCLUDE_ASM(gfdFreeListAllocCore);
#ifdef NON_MATCHING
// 29/60 words differ
void gfdFreeListFree(gfdFreeList *pFreeList, void *pEntry)
{
    gfdFreeList_tag_18_t **ppTail;
    gfdFreeList_tag_18_t *pBlock;
    gfdFreeList_tag_18_t *pPrev;
    u64 *pBits;
    u64 *pScan;
    u8 *pData;
    u64 words;
    s64 index;

    gfdMutexLock(&pFreeList->mutex);
    ppTail = &pFreeList->blockTail;
    pBlock = *ppTail;
    if (pBlock == NULL) {
        gfdMutexUnlock(&pFreeList->mutex);
        return;
    }
    words = (u32)pFreeList->heapSize;
    while (1) {
        pPrev = pBlock->pPrev;
        pBits = (void *)(pBlock + 1);
        pData = (u8 *)(pBits + words);
        if ((void *)pData <= pEntry && (void *)(pData + (u32)(pFreeList->entrySize * pFreeList->entriesPerBlock)) >= pEntry) {
            break;
        }
        pBlock = pPrev;
        if (pPrev == NULL) {
            gfdMutexUnlock(&pFreeList->mutex);
            return;
        }
    }
    index = ((u8 *)pEntry - pData) / (u32)pFreeList->entrySize;
    pBits[(u32)index >> 6] &= ~(0x8000000000000000ULL >> index);
    if (pFreeList->flags & 2) {
        if (words != 0) {
            pScan = (void *)(pBlock + 1);
            do {
                if (*pScan != 0) {
                    gfdMutexUnlock(&pFreeList->mutex);
                    return;
                }
                words--;
                pScan++;
            } while (words != 0);
        }
        *(pBlock->pNext != NULL ? &pBlock->pNext->pPrev : ppTail) = pPrev;
        *(pBlock->pPrev != NULL ? &pBlock->pPrev->pNext : &pFreeList->blockHead) = pBlock->pNext;
        gfdMemFree(pBlock);
    }
    gfdMutexUnlock(&pFreeList->mutex);
}

#else
#ifdef NON_MATCHING
// 29/60 words differ
void gfdFreeListFree(gfdFreeList *pFreeList, void *pEntry)
{
    u32 *pMutex = (u32 *)&pFreeList->mutex;
    gfdMutexLock(pMutex);
    gfdFreeList_tag_18_t **ppTail = &pFreeList->blockTail;
    gfdFreeList_tag_18_t *pBlock = *ppTail;
    if (pBlock == NULL) {
        gfdMutexUnlock(pMutex);
        return;
    }
    u64 words = (u32)pFreeList->heapSize;
    gfdFreeList_tag_18_t *pPrev;
    u8 *pData;
    while (true) {
        pPrev = pBlock->pPrev;
        pData = (u8 *)((u64 *)(pBlock + 1) + words);
        if ((void *)pData <= pEntry) {
            u64 entrySize = (u32)pFreeList->entrySize;
            if ((void *)(pData + (u32)(entrySize * pFreeList->entriesPerBlock)) >= pEntry) {
                break;
            }
        }
        pBlock = pPrev;
        if (pPrev == NULL) {
            gfdMutexUnlock(pMutex);
            return;
        }
    }
    s64 index = ((u8 *)pEntry - pData) / (s64)(u32)pFreeList->entrySize;
    ((u64 *)(pBlock + 1))[(u32)index >> 6] &= ~(0x8000000000000000ULL >> index);
    if ((pFreeList->flags & 2) != 0) {
        if (words != 0) {
            u64 *pScan = (u64 *)(pBlock + 1);
            do {
                if (*pScan != 0) {
                    gfdMutexUnlock(pMutex);
                    return;
                }
                words--;
                pScan++;
            } while (words != 0);
        }
        if (pBlock->pNext != NULL) {
            ppTail = &pBlock->pNext->pPrev;
        }
        *ppTail = pPrev;
        gfdFreeList_tag_18_t **ppHead = pBlock->pPrev != NULL ? &pBlock->pPrev->pNext : &pFreeList->blockHead;
        *ppHead = pBlock->pNext;
        gfdMemFree(pBlock);
    }
    gfdMutexUnlock(pMutex);
}
#else
INCLUDE_ASM(gfdFreeListFree);
#endif

#endif

#ifdef NON_MATCHING
// 49/68 words differ
s32 gfdFreeListReleaseCompleted(gfdFreeList *pFreeList)
{
    gfdFreeList_tag_18_t *pBlock;
    gfdFreeList_tag_18_t *pNextBlock;
    u64 *pBits;
    u64 words;
    u64 i;
    s32 count;

    gfdMutexLock(&pFreeList->mutex);
    pBlock = pFreeList->blockHead;
    count = 0;
    if (pBlock != NULL) {
        words = (u32)pFreeList->heapSize;
        do {
            pNextBlock = pBlock->pNext;
            pBits = (void *)(pBlock + 1);
            for (i = words; i != 0; i--) {
                if (*pBits++ != 0) {
                    break;
                }
            }
            if (i == 0) {
                *(pNextBlock != NULL ? &pNextBlock->pPrev : &pFreeList->blockTail) = pBlock->pPrev;
                *(pBlock->pPrev != NULL ? &pBlock->pPrev->pNext : &pFreeList->blockHead) = pBlock->pNext;
                gfdMemFree(pBlock);
                count++;
            }
            pBlock = pNextBlock;
        } while (pBlock != NULL);
    }
    count *= pFreeList->entrySize;
    gfdMutexUnlock(&pFreeList->mutex);
    return count;
}

#else
#ifdef NON_MATCHING
// 56/68 words differ
s32 gfdFreeListReleaseCompleted(gfdFreeList *pFreeList)
{
    u32 *pMutex = (u32 *)&pFreeList->mutex;
    gfdMutexLock(pMutex);
    gfdFreeList_tag_18_t *pBlock = pFreeList->blockHead;
    s32 count = 0;
    if (pBlock != NULL) {
        u64 words = (u32)pFreeList->heapSize;
        do {
            gfdFreeList_tag_18_t *pCur = pBlock;
            pBlock = pCur->pNext;
            u64 *pBits = (u64 *)(pCur + 1);
            u64 left = words;
            while (left != 0) {
                if (*pBits != 0) {
                    break;
                }
                left--;
                pBits++;
            }
            if (left == 0) {
                gfdFreeList_tag_18_t **ppTail = pBlock != NULL ? &pBlock->pPrev : &pFreeList->blockTail;
                *ppTail = pCur->pPrev;
                gfdFreeList_tag_18_t **ppHead = pCur->pPrev != NULL ? &pCur->pPrev->pNext : &pFreeList->blockHead;
                *ppHead = pCur->pNext;
                gfdMemFree(pCur);
                count++;
            }
        } while (pBlock != NULL);
    }
    s32 result = pFreeList->entrySize * count;
    gfdMutexUnlock(pMutex);
    return result;
}
#else
INCLUDE_ASM(gfdFreeListReleaseCompleted);
#endif

#endif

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
            pFreeList = pFreeList->pFreeTail;
        } while (pFreeList != NULL);
    } else {
        count = 0;
    }
    gfdMutexUnlock(&pGlobal->s_GfdFreeListMutex);
    return count;
}

#else
u32 gfdFreeListReleaseAllCompleted(void)
{
    gfdFreeList *pFreeList;
    u32 count;

    gfdMutexLock(&gfdGlb.s_GfdFreeListMutex);
    pFreeList = gfdGlb.s_GfdFreeListRoot;
    count = 0;
    while (pFreeList != NULL) {
        count += gfdFreeListReleaseCompleted(pFreeList);
        pFreeList = pFreeList->pFreeTail;
    }
    gfdMutexUnlock(&gfdGlb.s_GfdFreeListMutex);
    return count;
}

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

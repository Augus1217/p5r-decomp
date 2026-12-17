#include "include_asm.h"
#include "target/core/src/kernel/gfdFreeList.h"

INCLUDE_ASM(gfdFreeListCreate); // gfdFreeList *gfdFreeListCreate(unsigned int entrySize, unsigned int entriesPerBlock, unsigned int alignment, unsigned int preallocBlocks, gfdFreeList *placeSpaceForHandle, unsigned int hint)
INCLUDE_ASM(gfdFreeListRelease); // void gfdFreeListRelease(gfdFreeList *pFreeList)
INCLUDE_ASM(gfdFreeListAllocCore); // gfdFreeListAllocCore_ret_t *gfdFreeListAllocCore(gfdFreeList *pFreeList, unsigned int hint)
INCLUDE_ASM(gfdFreeListFree); // void gfdFreeListFree(gfdFreeList *pFreeList, void *pEntry)
INCLUDE_ASM(gfdFreeListReleaseCompleted); // __int64 gfdFreeListReleaseCompleted(gfdFreeListNode *)
INCLUDE_ASM(gfdFreeListReleaseAllCompleted); // unsigned int gfdFreeListReleaseAllCompleted()
INCLUDE_ASM(gfdFreeListFreeAllBlocks); // void gfdFreeListFreeAllBlocks(gfdFreeList *pFreeList)
INCLUDE_ASM(gfdInitDefaults); // void gfdInitDefaults()
INCLUDE_ASM(gfdReleaseNop); // void gfdReleaseNop()
INCLUDE_ASM(cslibKeyHelpArraysRelease); // __int64 cslibKeyHelpArraysRelease(cslibKeyHelpArrays *)

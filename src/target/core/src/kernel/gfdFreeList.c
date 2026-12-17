#include "include_asm.h"
#include "target/core/src/kernel/gfdFreeList.h"

INCLUDE_ASM(gfdFreeListCreate); // gfdFreeList_tag *gfdFreeListCreate(unsigned int entrySize, unsigned int entriesPerBlock, unsigned int alignment, unsigned int preallocBlocks, gfdFreeList_tag *placeSpaceForHandle, unsigned int hint)
INCLUDE_ASM(gfdFreeListRelease); // void gfdFreeListRelease(gfdFreeList_tag *pFreeList)
INCLUDE_ASM(gfdFreeListAllocCore); // gfdFreeListAllocCore_ret_t *gfdFreeListAllocCore(gfdFreeList_tag *pFreeList, unsigned int hint, char *pFILE, unsigned int LINE)
INCLUDE_ASM(gfdFreeListFree); // void gfdFreeListFree(gfdFreeList_tag *pFreeList, void *pEntry)
INCLUDE_ASM(gfdFreeListReleaseCompleted); // __int64 gfdFreeListReleaseCompleted(gfdFreeListNode_tag *)
INCLUDE_ASM(gfdFreeListReleaseAllCompleted); // unsigned int gfdFreeListReleaseAllCompleted()
INCLUDE_ASM(gfdFreeListFreeAllBlocks); // void gfdFreeListFreeAllBlocks(gfdFreeList_tag *pFreeList)
INCLUDE_ASM(gfdInitDefaults); // void gfdInitDefaults()
INCLUDE_ASM(gfdReleaseNop); // void gfdReleaseNop()
INCLUDE_ASM(cslibKeyHelpArraysRelease); // __int64 cslibKeyHelpArraysRelease(cslibKeyHelpArrays_tag *)

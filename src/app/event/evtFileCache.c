#include "include_asm.h"
#include "app/event/evtFileCache.h"
#include "app/device/pakFileExt.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/fldHeap.h"

INCLUDE_ASM(evtFileCacheCreate);
INCLUDE_ASM(evtFileCacheAlloc);
void evtCacheNodeMarkActive(evtFileCacheManager *pFileCacheManager, evtCacheNode *pNode)
{
    evtFileCacheManager *pManager = pFileCacheManager;

    if (pNode->state != 1) {
        pNode->state = 1;
        evtListAppend(&pManager->activeList, pNode, (s64)pNode);
    }
}

#ifdef NON_MATCHING
// 8/9 words differ
void evtCacheNodeMarkCached(evtFileCacheManager *pFileCacheManager, evtCacheNode *pNode)
{
    evtFileCacheManager *pManager = pFileCacheManager;

    if ((pNode->state | 2) != 2) {
        pNode->state = 2;
        evtListAppend(&pManager->cachedList, pNode, (s64)pNode);
    }
}

#else
INCLUDE_ASM(evtCacheNodeMarkCached);
#endif

INCLUDE_ASM(evtFileCacheFind);
void evtEnableFileCache(void)
{
    *evtEnabledFlag = 1;
}

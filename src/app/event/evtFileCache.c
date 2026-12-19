#include "include_asm.h"
#include "app/event/evtFileCache.h"
#include "app/device/pakFileExt.h"

INCLUDE_ASM(evtFileCacheCreate);
INCLUDE_ASM(evtFileCacheAlloc);
void evtCacheNodeMarkActive(s64 a0, evtCacheNode *pNode)
{
    evtFileCacheManager *pManager = (evtFileCacheManager *)a0;

    if (pNode->state != 1) {
        pNode->state = 1;
        evtListAppend(&pManager->activeList, pNode, (s64)pNode);
    }
}

#ifdef NON_MATCHING
// 8/9 words differ
void evtCacheNodeMarkCached(s64 a0, evtCacheNode *pNode)
{
    evtFileCacheManager *pManager = (evtFileCacheManager *)a0;

    if ((pNode->state | 2) != 2) {
        pNode->state = 2;
        evtListAppend(&pManager->cachedList, pNode, (s64)pNode);
    }
}
#else
INCLUDE_ASM(evtCacheNodeMarkCached);
#endif

INCLUDE_ASM(evtFileCacheFind);
INCLUDE_ASM(evtEnableFileCache);

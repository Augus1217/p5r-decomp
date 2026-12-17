#include "include_asm.h"
#include "app/event/evtFileCache.h"

INCLUDE_ASM(evtFileCacheCreate); // evtFileCacheManager *evtFileCacheCreate(__int64 count, __int64 limit)
INCLUDE_ASM(evtFileCacheAlloc); // __int64 evtFileCacheAlloc(evtFileCache *, void *a2, __int64 a3, __int64 a4, __int64 a5)
INCLUDE_ASM(evtCacheNodeMarkActive); // void evtCacheNodeMarkActive(__int64, evtCacheNode *)
INCLUDE_ASM(evtCacheNodeMarkCached); // void evtCacheNodeMarkCached(__int64, evtCacheNode *)
INCLUDE_ASM(evtFileCacheFind); // __int64 evtFileCacheFind(evtEntryTable *, void *)
INCLUDE_ASM(evtEnableFileCache); // void evtEnableFileCache()

#include "include_asm.h"
#include "target/core/src/kernel/gfdMem.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/event/evtFileCache.h"

void *j_gfdMemAllocCore_0(s64 size)
{
    return gfdMemAllocCore(size);
}

void *appAllocAligned(u32 size, s64 align)
{
    return j_gfdRsdxHeapAllocAlign(size, align);
}


void *gfdMemCallocCore(u32 count, s64 size)
{
    return gfdMemCalloc(count, size);
}


void j_gfdMemFree_2(void *p)
{
    gfdMemFree(p);
}

evtFileCacheManager *appGetEvtFileCache(void)
{
    return appEvtFileCache;
}

evtFileCacheManager *appPakFileCacheCreate(void)
{
    evtFileCacheManager *pCache = evtFileCacheCreate(512, 262144000);

    appEvtFileCache = pCache;
    return pCache;
}

s32 appIsEvtFileCacheEnabled()
{
    return 1;
}

void appPakReadSyncNoop()
{
}

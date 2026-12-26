#include "include_asm.h"
#include "target/core/src/kernel/gfdMem.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/event/evtFileCache.h"

void *j_gfdMemAllocCore_0(s64 size)
{
    return gfdMemAllocCore(size);
}

#ifdef NON_MATCHING
// 1/2 words differ
void *appAllocAligned(u32 a1, s64 align)
{
    u32 size = a1;

    return (s64)j_gfdRsdxHeapAllocAlign(size, align);
}

#else
void *appAllocAligned(u32 size, s64 align)
{
    return j_gfdRsdxHeapAllocAlign(size, align);
}

#endif

#ifdef NON_MATCHING
// 1/2 words differ
void *gfdMemCallocCore(u32 a1, s64 size)
{
    u32 count = a1;

    return (s64)gfdMemCalloc(count, size);
}

#else
void *gfdMemCallocCore(u32 count, s64 size)
{
    return gfdMemCalloc(count, size);
}

#endif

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

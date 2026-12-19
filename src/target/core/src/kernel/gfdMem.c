#include "include_asm.h"
#include "target/core/src/kernel/gfdMem.h"
#include "target/core/src/kernel/gfdMemory.h"

void *j_gfdMemAllocCore_0(s64 a1)
{
    return (void *)gfdMemAllocCore(a1);
}

#ifdef NON_MATCHING
// 1/2 words differ
void *appAllocAligned(u32 a1, s64 a2)
{
    u32 size = a1;

    return (s64)j_gfdRsdxHeapAllocAlign(size, a2);
}

#else
INCLUDE_ASM(appAllocAligned);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
void *gfdMemCallocCore(u32 a1, s64 a2)
{
    u32 count = a1;

    return (s64)gfdMemCalloc(count, a2);
}

#else
INCLUDE_ASM(gfdMemCallocCore);
#endif

void j_gfdMemFree_2(void *a1)
{
    gfdMemFree(a1);
}

INCLUDE_ASM(appGetEvtFileCache);
INCLUDE_ASM(appPakFileCacheCreate);

s32 appIsEvtFileCacheEnabled()
{
    return 1;
}

void appPakReadSyncNoop()
{
}

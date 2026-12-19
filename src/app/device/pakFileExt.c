#include "include_asm.h"
#include "app/device/pakFileExt.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "app/event/evtFileCache.h"

INCLUDE_ASM(pakFileLock);
INCLUDE_ASM(pakFileUnlock);
#ifdef NON_MATCHING
// 2/4 words differ
void evtListInit(evtListHead *a0, s64 a1)
{
    a0->num = 0;
    a0->pOwner = a1;
    a0->pFirst = 0;
    a0->pLast = 0;
}

#else
INCLUDE_ASM(evtListInit);
#endif

INCLUDE_ASM(evtListAppend);

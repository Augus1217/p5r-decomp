#include "include_asm.h"
#include "app/device/pakFileExt.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "app/event/evtFileCache.h"

INCLUDE_ASM(pakFileLock);
INCLUDE_ASM(pakFileUnlock);
#ifdef NON_MATCHING
// 2/4 words differ
void evtListInit(evtListHead *list, s64 owner)
{
    list->num = 0;
    list->pOwner = owner;
    list->pFirst = 0;
    list->pLast = 0;
}

#else
INCLUDE_ASM(evtListInit);
#endif

INCLUDE_ASM(evtListAppend);

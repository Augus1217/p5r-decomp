#include "include_asm.h"
#include "app/device/pakFileExt.h"

INCLUDE_ASM(pakFileLock); // __int64 pakFileLock(__int64 pak)
INCLUDE_ASM(pakFileUnlock); // __int64 pakFileUnlock(__int64 pak)
INCLUDE_ASM(evtListInit); // void evtListInit(evtListHead_tag *, __int64)
INCLUDE_ASM(evtListAppend); // void evtListAppend(evtListHead_tag *, evtCacheNode_tag *, __int64)

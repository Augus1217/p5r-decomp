#pragma once

#include "types.h"
#include "forward.h"

struct evtListHead_tag
{
    s64 pFirst;
    s64 pLast;
    s64 pOwner;
    s32 num;
    u8 pad_1c[4];
};
SIZE_ASSERT(evtListHead_tag, 32);
OFFSET_ASSERT(evtListHead_tag, pFirst, 0);
OFFSET_ASSERT(evtListHead_tag, pLast, 8);
OFFSET_ASSERT(evtListHead_tag, pOwner, 16);
OFFSET_ASSERT(evtListHead_tag, num, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 pakFileLock(s64 pak);
s64 pakFileUnlock(s64 pak);
void evtListInit(evtListHead_tag *a0, s64 a1);
void evtListAppend(evtListHead_tag *a0, evtCacheNode_tag *a1, s64 a2);
#ifdef __cplusplus
}
#endif

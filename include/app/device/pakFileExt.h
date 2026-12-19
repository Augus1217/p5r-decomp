#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct evtListHead_tag
{
    evtCacheNode *pFirst; ///< 0x0
    evtCacheNode *pLast; ///< 0x8
    s64 pOwner; ///< 0x10
    s32 num; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
} evtListHead;
SIZE_ASSERT(evtListHead, 32);
OFFSET_ASSERT(evtListHead, pFirst, 0);
OFFSET_ASSERT(evtListHead, pLast, 8);
OFFSET_ASSERT(evtListHead, pOwner, 16);
OFFSET_ASSERT(evtListHead, num, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 pakFileLock(s64 pak);
s64 pakFileUnlock(s64 pak);
void evtListInit(evtListHead *list, s64 owner);
void evtListAppend(evtListHead *list, evtCacheNode *node, s64 prev);
#ifdef __cplusplus
}
#endif

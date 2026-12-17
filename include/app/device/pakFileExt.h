#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct evtListHead_tag
{
    s64 pFirst; ///< 0x0
    s64 pLast; ///< 0x8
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
void evtListInit(evtListHead *a0, s64 a1);
void evtListAppend(evtListHead *a0, evtCacheNode *a1, s64 a2);
#ifdef __cplusplus
}
#endif

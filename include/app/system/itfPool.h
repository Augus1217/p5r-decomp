#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct itfPool_tag
{
    s64 pNext; ///< 0x0
    s64 pItemList; ///< 0x8
} itfPool;
SIZE_ASSERT(itfPool, 16);
OFFSET_ASSERT(itfPool, pNext, 0);
OFFSET_ASSERT(itfPool, pItemList, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 frCreateFontTableBlock(s64 a1, s64 a2);
void *itfPoolGet(itfPool *pool);
bool itfPoolFreeItem(void *item, itfPool *pool);
bool frDestroyFontTableBlock(void *block);
u32 *itfFileTableGetEntry(u32 *pTable, u32 index, u32 *pSize);
#ifdef __cplusplus
}
#endif

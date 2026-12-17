#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct itfPool_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pItemList; ///< 0x8
} itfPool;
SIZE_ASSERT(itfPool, 16);
OFFSET_ASSERT(itfPool, unk0, 0);
OFFSET_ASSERT(itfPool, pItemList, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 frCreateFontTableBlock(s64 a1, s64 a1_);
s64 itfPoolGet(itfPool *a0);
s64 itfPoolFreeItem(void *a0, itfPool *a1);
s64 frDestroyFontTableBlock(void *a0);
u32 *itfFileTableGetEntry(u32 *pTable, u32 index, u32 *pSize);
#ifdef __cplusplus
}
#endif

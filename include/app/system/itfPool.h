#pragma once

#include "types.h"
#include "forward.h"

struct itfPool_tag
{
    u8 unk0[8];
    s64 pItemList;
};
SIZE_ASSERT(itfPool_tag, 16);
OFFSET_ASSERT(itfPool_tag, unk0, 0);
OFFSET_ASSERT(itfPool_tag, pItemList, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 frCreateFontTableBlock(s64 a1, s64 a1_);
s64 itfPoolGet(itfPool_tag *a0);
s64 itfPoolFreeItem(void *a0, itfPool_tag *a1);
s64 frDestroyFontTableBlock(void *a0);
u32 *itfFileTableGetEntry(u32 *pTable, u32 index, u32 *pSize);
#ifdef __cplusplus
}
#endif

#include "include_asm.h"
#include "app/system/itfPool.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(frCreateFontTableBlock);
void *itfPoolGet(itfPool *pool)
{
    itfPool *node = (itfPool *)pool->pItemList;
    if (!(s32)node->pNext) {
        return NULL;
    }
    pool->pItemList = node->pItemList;
    node->pItemList = 0;
    return node + 1;
}

bool itfPoolFreeItem(void *item, itfPool *pool)
{
    if (!item) {
        return false;
    }
    itfPool *node = (itfPool *)item - 1;
    if (node->pItemList) {
        return false;
    }
    node->pItemList = pool->pItemList;
    pool->pItemList = (s64)node;
    return true;
}

bool frDestroyFontTableBlock(void *block)
{
    gfdMemFree(((void **)block)[-1]);
    return true;
}

INCLUDE_ASM(itfFileTableGetEntry);

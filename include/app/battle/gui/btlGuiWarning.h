#pragma once

#include "types.h"
#include "forward.h"

struct btlEventAllocInfo_tag
{
    u8 unk0[8];
    s64 pBuf;
};
SIZE_ASSERT(btlEventAllocInfo_tag, 16);
OFFSET_ASSERT(btlEventAllocInfo_tag, unk0, 0);
OFFSET_ASSERT(btlEventAllocInfo_tag, pBuf, 8);

struct btlEventPointer_tag
{
    s64 pVtbl;
    s64 pList;
    btlEventAllocInfo_tag *pAllocInfo;
    s64 pOwner;
};
SIZE_ASSERT(btlEventPointer_tag, 32);
OFFSET_ASSERT(btlEventPointer_tag, pVtbl, 0);
OFFSET_ASSERT(btlEventPointer_tag, pList, 8);
OFFSET_ASSERT(btlEventPointer_tag, pAllocInfo, 16);
OFFSET_ASSERT(btlEventPointer_tag, pOwner, 24);

struct btlGuiListBase_tag
{
    u8 unk0[16];
    s64 pVtbl;
    s64 pHead;
    s64 pTail;
    s64 pNext;
};
SIZE_ASSERT(btlGuiListBase_tag, 48);
OFFSET_ASSERT(btlGuiListBase_tag, unk0, 0);
OFFSET_ASSERT(btlGuiListBase_tag, pVtbl, 16);
OFFSET_ASSERT(btlGuiListBase_tag, pHead, 24);
OFFSET_ASSERT(btlGuiListBase_tag, pTail, 32);
OFFSET_ASSERT(btlGuiListBase_tag, pNext, 40);

extern "C" {
btlGuiListBase_tag *btlEventRefDestroy(btlGuiListBase_tag *result);
}

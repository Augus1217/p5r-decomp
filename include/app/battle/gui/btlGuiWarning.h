#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct btlEventAllocInfo_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pBuf; ///< 0x8
} btlEventAllocInfo;
SIZE_ASSERT(btlEventAllocInfo, 16);
OFFSET_ASSERT(btlEventAllocInfo, unk0, 0);
OFFSET_ASSERT(btlEventAllocInfo, pBuf, 8);

/// Size 0x20.
typedef struct btlEventPointer_tag
{
    s64 pVtbl; ///< 0x0
    s64 pList; ///< 0x8
    btlEventAllocInfo *pAllocInfo; ///< 0x10
    s64 pOwner; ///< 0x18
} btlEventPointer;
SIZE_ASSERT(btlEventPointer, 32);
OFFSET_ASSERT(btlEventPointer, pVtbl, 0);
OFFSET_ASSERT(btlEventPointer, pList, 8);
OFFSET_ASSERT(btlEventPointer, pAllocInfo, 16);
OFFSET_ASSERT(btlEventPointer, pOwner, 24);

/// Size 0x30.
typedef struct btlGuiListBase_tag
{
    u64 *pLink; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pVtbl; ///< 0x10
    s64 pHead; ///< 0x18
    s64 pTail; ///< 0x20
    s64 pNext; ///< 0x28
} btlGuiListBase;
SIZE_ASSERT(btlGuiListBase, 48);
OFFSET_ASSERT(btlGuiListBase, pLink, 0);
OFFSET_ASSERT(btlGuiListBase, unk8, 8);
OFFSET_ASSERT(btlGuiListBase, pVtbl, 16);
OFFSET_ASSERT(btlGuiListBase, pHead, 24);
OFFSET_ASSERT(btlGuiListBase, pTail, 32);
OFFSET_ASSERT(btlGuiListBase, pNext, 40);

extern "C" {
btlGuiListBase *btlEventRefDestroy(btlGuiListBase *result);
}

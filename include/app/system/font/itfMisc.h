#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct itfMiscLinkChain_tag
{
    itfMiscLinkChain *pHead; ///< 0x0
    itfMiscLinkChain *pCur; ///< 0x8
    u8 unk10[48]; ///< 0x10
} itfMiscLinkChain;
SIZE_ASSERT(itfMiscLinkChain, 64);
OFFSET_ASSERT(itfMiscLinkChain, pHead, 0);
OFFSET_ASSERT(itfMiscLinkChain, pCur, 8);
OFFSET_ASSERT(itfMiscLinkChain, unk10, 16);

/// Size 0x20.
typedef struct itfMiscLinkHead_tag
{
    s64 pFirst; ///< 0x0
    s64 pCur; ///< 0x8
    s64 pNext; ///< 0x10
    itfMiscLinkChain *pLast; ///< 0x18
} itfMiscLinkHead;
SIZE_ASSERT(itfMiscLinkHead, 32);
OFFSET_ASSERT(itfMiscLinkHead, pFirst, 0);
OFFSET_ASSERT(itfMiscLinkHead, pCur, 8);
OFFSET_ASSERT(itfMiscLinkHead, pNext, 16);
OFFSET_ASSERT(itfMiscLinkHead, pLast, 24);

/// Size 0x18.
typedef struct itfMiscLinkPool_tag
{
    s64 pHead; ///< 0x0
    itfMiscLinkPool *pFree; ///< 0x8
    itfMiscLinkPool *pItems; ///< 0x10
} itfMiscLinkPool;
SIZE_ASSERT(itfMiscLinkPool, 24);
OFFSET_ASSERT(itfMiscLinkPool, pHead, 0);
OFFSET_ASSERT(itfMiscLinkPool, pFree, 8);
OFFSET_ASSERT(itfMiscLinkPool, pItems, 16);

/// Size 0x14.
typedef struct itfMiscLink_tag
{
    u8 unk0[16]; ///< 0x0
    s32 index; ///< 0x10
} itfMiscLink;
SIZE_ASSERT(itfMiscLink, 20);
OFFSET_ASSERT(itfMiscLink, unk0, 0);
OFFSET_ASSERT(itfMiscLink, index, 16);

#ifdef __cplusplus
extern "C" {
#endif
itfMiscLink *itfMiscLinkTake(itfMiscLinkPool *pPool);
void itfMiscLinkGive(itfMiscLinkChain *pLink, itfMiscLinkHead *pHead);
#ifdef __cplusplus
}
#endif

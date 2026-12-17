#pragma once

#include "types.h"
#include "forward.h"

struct itfMiscLinkChain_tag
{
    s64 pHead;
    s64 pCur;
    u8 unk10[48];
};
SIZE_ASSERT(itfMiscLinkChain_tag, 64);
OFFSET_ASSERT(itfMiscLinkChain_tag, pHead, 0);
OFFSET_ASSERT(itfMiscLinkChain_tag, pCur, 8);
OFFSET_ASSERT(itfMiscLinkChain_tag, unk10, 16);

struct itfMiscLinkHead_tag
{
    u8 unk0[16];
    s64 pNext;
    s64 pLast;
};
SIZE_ASSERT(itfMiscLinkHead_tag, 32);
OFFSET_ASSERT(itfMiscLinkHead_tag, unk0, 0);
OFFSET_ASSERT(itfMiscLinkHead_tag, pNext, 16);
OFFSET_ASSERT(itfMiscLinkHead_tag, pLast, 24);

struct itfMiscLinkPool_tag
{
    u8 unk0[8];
    s64 pFree;
    s64 pItems;
};
SIZE_ASSERT(itfMiscLinkPool_tag, 24);
OFFSET_ASSERT(itfMiscLinkPool_tag, unk0, 0);
OFFSET_ASSERT(itfMiscLinkPool_tag, pFree, 8);
OFFSET_ASSERT(itfMiscLinkPool_tag, pItems, 16);

struct itfMiscLink_tag
{
    u8 unk0[16];
    s32 index;
};
SIZE_ASSERT(itfMiscLink_tag, 20);
OFFSET_ASSERT(itfMiscLink_tag, unk0, 0);
OFFSET_ASSERT(itfMiscLink_tag, index, 16);

#ifdef __cplusplus
extern "C" {
#endif
itfMiscLink_tag *itfMiscLinkTake(itfMiscLinkPool_tag *a0);
void itfMiscLinkGive(itfMiscLinkChain_tag *a0, itfMiscLinkHead_tag *a1);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

struct needleAllocBlock_tag
{
    u8 kind[1];
    u8 flagA;
    u8 flagB;
    u8 flagC;
    u8 unk4[4];
    s64 pNext;
    s64 pData;
    s64 size;
    s64 hash;
};
SIZE_ASSERT(needleAllocBlock_tag, 40);
OFFSET_ASSERT(needleAllocBlock_tag, kind, 0);
OFFSET_ASSERT(needleAllocBlock_tag, flagA, 1);
OFFSET_ASSERT(needleAllocBlock_tag, flagB, 2);
OFFSET_ASSERT(needleAllocBlock_tag, flagC, 3);
OFFSET_ASSERT(needleAllocBlock_tag, unk4, 4);
OFFSET_ASSERT(needleAllocBlock_tag, pNext, 8);
OFFSET_ASSERT(needleAllocBlock_tag, pData, 16);
OFFSET_ASSERT(needleAllocBlock_tag, size, 24);
OFFSET_ASSERT(needleAllocBlock_tag, hash, 32);

#ifdef __cplusplus
extern "C" {
#endif
needleResource_tag *gfdMemAllocHeapChecked(s64 a0, s64 a1, s64 a2);
s64 gfdMemAllocSimpleChecked(s64 a1);
s64 needleHeapFreeForward(s64 a1, s64 a1_);
s64 j_needleHeapGetStat(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 j_needleHeapSetStat(s64 a1, s64 a1_, s64 a3);
needleAllocBlock_tag *gfdMemAllocChecked(s64 a0, s64 a1);
s64 needleHeapFreeDefault(s64 a1);
#ifdef __cplusplus
}
#endif

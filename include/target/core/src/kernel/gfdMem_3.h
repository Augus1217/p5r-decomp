#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct needleAllocBlock_tag
{
    u8 kind[1]; ///< 0x0
    u8 flagA; ///< 0x1
    u8 flagB; ///< 0x2
    u8 flagC; ///< 0x3
    u8 unk4[4]; ///< 0x4
    s64 pNext; ///< 0x8
    s64 pData; ///< 0x10
    s64 size; ///< 0x18
    s64 hash; ///< 0x20
} needleAllocBlock;
SIZE_ASSERT(needleAllocBlock, 40);
OFFSET_ASSERT(needleAllocBlock, kind, 0);
OFFSET_ASSERT(needleAllocBlock, flagA, 1);
OFFSET_ASSERT(needleAllocBlock, flagB, 2);
OFFSET_ASSERT(needleAllocBlock, flagC, 3);
OFFSET_ASSERT(needleAllocBlock, unk4, 4);
OFFSET_ASSERT(needleAllocBlock, pNext, 8);
OFFSET_ASSERT(needleAllocBlock, pData, 16);
OFFSET_ASSERT(needleAllocBlock, size, 24);
OFFSET_ASSERT(needleAllocBlock, hash, 32);

#ifdef __cplusplus
extern "C" {
#endif
needleResource *gfdMemAllocHeapChecked(s32 heap, u64 size, u64 align);
s64 gfdMemAllocSimpleChecked(s64 a1);
s64 needleHeapFreeForward(s32 heap, void *p);
s64 j_needleHeapGetStat(s64 a1, s64 a2, s64 a3, s64 a4);
s64 j_needleHeapSetStat(s64 a1, s64 a2, s64 a3);
needleAllocBlock *gfdMemAllocChecked(s64 a0, s64 a1);
s64 needleHeapFreeDefault(s64 a1);
#ifdef __cplusplus
}
#endif

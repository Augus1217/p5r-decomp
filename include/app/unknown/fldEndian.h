#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC.
typedef struct fldEndianEntry_tag
{
    u8 unk0[2]; ///< 0x0
    s16 type; ///< 0x2
    s32 offset; ///< 0x4
    s32 size; ///< 0x8
} fldEndianEntry;
SIZE_ASSERT(fldEndianEntry, 12);
OFFSET_ASSERT(fldEndianEntry, unk0, 0);
OFFSET_ASSERT(fldEndianEntry, type, 2);
OFFSET_ASSERT(fldEndianEntry, offset, 4);
OFFSET_ASSERT(fldEndianEntry, size, 8);

/// Size 0x14.
typedef struct fldEndianHeader_tag
{
    s16 numEntries; ///< 0x0
    s16 numPairs; ///< 0x2
    u8 unk4[6]; ///< 0x4
    s16 numSubs; ///< 0xA
    s32 dataOffset; ///< 0xC
    s32 dataSize; ///< 0x10
} fldEndianHeader;
SIZE_ASSERT(fldEndianHeader, 20);
OFFSET_ASSERT(fldEndianHeader, numEntries, 0);
OFFSET_ASSERT(fldEndianHeader, numPairs, 2);
OFFSET_ASSERT(fldEndianHeader, unk4, 4);
OFFSET_ASSERT(fldEndianHeader, numSubs, 10);
OFFSET_ASSERT(fldEndianHeader, dataOffset, 12);
OFFSET_ASSERT(fldEndianHeader, dataSize, 16);

/// Size 0xC.
typedef struct fldEndianPair_tag
{
    u8 unk0[4]; ///< 0x0
    s32 offset; ///< 0x4
    s32 size; ///< 0x8
} fldEndianPair;
SIZE_ASSERT(fldEndianPair, 12);
OFFSET_ASSERT(fldEndianPair, unk0, 0);
OFFSET_ASSERT(fldEndianPair, offset, 4);
OFFSET_ASSERT(fldEndianPair, size, 8);

#ifdef __cplusplus
extern "C" {
#endif
u16 *fldEndianSwapU16A(u16 *result);
u16 *fldEndianSwapU16B(u16 *result);
u16 *fldEndianSwapU16C(u16 *result);
u16 *fldEndianSwapU16D(u16 *result);
u16 *fldEndianSwapU16E(u16 *result);
u16 *fldEndianSwapU16F(u16 *result);
u16 *fldEndianSwapU16G(u16 *result);
u16 *fldEndianSwapU16H(u16 *result);
u16 *fldEndianSwapU16I(u16 *result);
u16 *fldEndianSwapU16J(u16 *result);
u16 *fldEndianSwapHeader(fldEndianHeader *pHeader);
s64 fldEndianSwapPair(fldEndianPair *pPair);
s64 fldEndianSwapEntry(fldEndianEntry *pEntry);
#ifdef __cplusplus
}
#endif

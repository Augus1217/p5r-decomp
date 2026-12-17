#pragma once

#include "types.h"
#include "forward.h"

struct fldEndianEntry_tag
{
    u8 unk0[2];
    s16 type;
    s32 offset;
    s32 size;
};
SIZE_ASSERT(fldEndianEntry_tag, 12);
OFFSET_ASSERT(fldEndianEntry_tag, unk0, 0);
OFFSET_ASSERT(fldEndianEntry_tag, type, 2);
OFFSET_ASSERT(fldEndianEntry_tag, offset, 4);
OFFSET_ASSERT(fldEndianEntry_tag, size, 8);

struct fldEndianHeader_tag
{
    s16 numEntries;
    s16 numPairs;
    u8 unk4[6];
    s16 numSubs;
    s32 dataOffset;
    s32 dataSize;
};
SIZE_ASSERT(fldEndianHeader_tag, 20);
OFFSET_ASSERT(fldEndianHeader_tag, numEntries, 0);
OFFSET_ASSERT(fldEndianHeader_tag, numPairs, 2);
OFFSET_ASSERT(fldEndianHeader_tag, unk4, 4);
OFFSET_ASSERT(fldEndianHeader_tag, numSubs, 10);
OFFSET_ASSERT(fldEndianHeader_tag, dataOffset, 12);
OFFSET_ASSERT(fldEndianHeader_tag, dataSize, 16);

struct fldEndianPair_tag
{
    u8 unk0[4];
    s32 offset;
    s32 size;
};
SIZE_ASSERT(fldEndianPair_tag, 12);
OFFSET_ASSERT(fldEndianPair_tag, unk0, 0);
OFFSET_ASSERT(fldEndianPair_tag, offset, 4);
OFFSET_ASSERT(fldEndianPair_tag, size, 8);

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
u16 *fldEndianSwapHeader(fldEndianHeader_tag *a0);
s64 fldEndianSwapPair(fldEndianPair_tag *a0);
s64 fldEndianSwapEntry(fldEndianEntry_tag *a0);
#ifdef __cplusplus
}
#endif

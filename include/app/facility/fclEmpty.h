#pragma once

#include "types.h"
#include "forward.h"

struct fclEndianHeader_tag
{
    s16 major;
    s16 minor;
    s16 revision;
    u8 unk6[2];
    s32 dataSize;
};
SIZE_ASSERT(fclEndianHeader_tag, 12);
OFFSET_ASSERT(fclEndianHeader_tag, major, 0);
OFFSET_ASSERT(fclEndianHeader_tag, minor, 2);
OFFSET_ASSERT(fclEndianHeader_tag, revision, 4);
OFFSET_ASSERT(fclEndianHeader_tag, unk6, 6);
OFFSET_ASSERT(fclEndianHeader_tag, dataSize, 8);

struct fclSparse_tag
{
    s16 recType;
    u8 unk2[2];
    s16 recFlags;
    u8 unk6[2];
    s16 recCount;
    u8 unka[2];
    s16 recOffset;
    u8 unke[2];
    s16 recSize;
};
SIZE_ASSERT(fclSparse_tag, 18);
OFFSET_ASSERT(fclSparse_tag, recType, 0);
OFFSET_ASSERT(fclSparse_tag, unk2, 2);
OFFSET_ASSERT(fclSparse_tag, recFlags, 4);
OFFSET_ASSERT(fclSparse_tag, unk6, 6);
OFFSET_ASSERT(fclSparse_tag, recCount, 8);
OFFSET_ASSERT(fclSparse_tag, unka, 10);
OFFSET_ASSERT(fclSparse_tag, recOffset, 12);
OFFSET_ASSERT(fclSparse_tag, unke, 14);
OFFSET_ASSERT(fclSparse_tag, recSize, 16);

#ifdef __cplusplus
extern "C" {
#endif
void fclEmptyHookA(s64 a0);
void fclEmptyHookB(s64 a0);
void fclEmptyHookC(s64 a0);
void fclEmptyHookD(s64 a0);
void fclEmptyHookE(s64 a0);
void fclEmptyHookF(s64 a0);
u16 *fclSwapWordAlt(u16 *result);
void fclEmptyHookG(s64 a0);
void fclEmptyHookH(s64 a0);
u16 *fclHeaderSwapEndian(fclEndianHeader_tag *a0);
u16 *fclHeadPairSwap(fclU16Pair_tag *a0);
u16 *fclSparseSwap(fclSparse_tag *a0);
#ifdef __cplusplus
}
#endif

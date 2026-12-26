#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC.
typedef struct fclEndianHeader_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
    s16 revision; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 dataSize; ///< 0x8
} fclEndianHeader;
SIZE_ASSERT(fclEndianHeader, 12);
OFFSET_ASSERT(fclEndianHeader, major, 0);
OFFSET_ASSERT(fclEndianHeader, minor, 2);
OFFSET_ASSERT(fclEndianHeader, revision, 4);
OFFSET_ASSERT(fclEndianHeader, unk6, 6);
OFFSET_ASSERT(fclEndianHeader, dataSize, 8);

/// Size 0x12.
typedef struct fclSparse_tag
{
    s16 recType; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 recFlags; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s16 recCount; ///< 0x8
    u8 unka[2]; ///< 0xA
    s16 recOffset; ///< 0xC
    u8 unke[2]; ///< 0xE
    s16 recSize; ///< 0x10
} fclSparse;
SIZE_ASSERT(fclSparse, 18);
OFFSET_ASSERT(fclSparse, recType, 0);
OFFSET_ASSERT(fclSparse, unk2, 2);
OFFSET_ASSERT(fclSparse, recFlags, 4);
OFFSET_ASSERT(fclSparse, unk6, 6);
OFFSET_ASSERT(fclSparse, recCount, 8);
OFFSET_ASSERT(fclSparse, unka, 10);
OFFSET_ASSERT(fclSparse, recOffset, 12);
OFFSET_ASSERT(fclSparse, unke, 14);
OFFSET_ASSERT(fclSparse, recSize, 16);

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
u16 *fclHeaderSwapEndian(fclEndianHeader *a0);
u16 *fclHeadPairSwap(fclU16Pair *pU16Pair);
u16 *fclSparseSwap(fclSparse *a0);
#ifdef __cplusplus
}
#endif

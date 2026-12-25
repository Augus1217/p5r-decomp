#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct appResrcRelocBlock_tag
{
    s32 size; ///< 0x0
    u8 flags[4]; ///< 0x4
    s64 section0Offset; ///< 0x8
    s64 section1Offset; ///< 0x10
    s64 section2Offset; ///< 0x18
    s64 section3Offset; ///< 0x20
} appResrcRelocBlock;
SIZE_ASSERT(appResrcRelocBlock, 40);
OFFSET_ASSERT(appResrcRelocBlock, size, 0);
OFFSET_ASSERT(appResrcRelocBlock, flags, 4);
OFFSET_ASSERT(appResrcRelocBlock, section0Offset, 8);
OFFSET_ASSERT(appResrcRelocBlock, section1Offset, 16);
OFFSET_ASSERT(appResrcRelocBlock, section2Offset, 24);
OFFSET_ASSERT(appResrcRelocBlock, section3Offset, 32);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcFormatCullingPath(char *pBuf, u16 area, u16 floor);
s64 appResrcCullingDataCreate(s64 a1);
u32 *fldSwapWordsU32(u32 *result) HIDDEN;
u16 *appResrcCullBlockSwapEndian(u16 *result) HIDDEN;
u32 *appResrcCullSizeSwapEndian(u32 *result) HIDDEN;
u16 *fldSwapWordsU16(u16 *result) HIDDEN;
appResrcRelocBlock *appResrcRelocDataClone(appResrcRelocBlock *pSrc);
void fldFreeIfSet(void *a1);
#ifdef __cplusplus
}
#endif

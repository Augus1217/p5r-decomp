#pragma once

#include "types.h"
#include "forward.h"

struct appResrcRelocBlock_tag
{
    s32 size;
    u8 flags[4];
    s64 section0Offset;
    s64 section1Offset;
    s64 section2Offset;
    s64 section3Offset;
};
SIZE_ASSERT(appResrcRelocBlock_tag, 40);
OFFSET_ASSERT(appResrcRelocBlock_tag, size, 0);
OFFSET_ASSERT(appResrcRelocBlock_tag, flags, 4);
OFFSET_ASSERT(appResrcRelocBlock_tag, section0Offset, 8);
OFFSET_ASSERT(appResrcRelocBlock_tag, section1Offset, 16);
OFFSET_ASSERT(appResrcRelocBlock_tag, section2Offset, 24);
OFFSET_ASSERT(appResrcRelocBlock_tag, section3Offset, 32);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcFormatCullingPath(char *pBuf, u16 area, u16 floor);
s64 appResrcCullingDataCreate(s64 a1);
u32 *fldSwapWordsU32(u32 *result);
u16 *appResrcCullBlockSwapEndian(u16 *result);
u32 *appResrcCullSizeSwapEndian(u32 *result);
u16 *fldSwapWordsU16(u16 *result);
u64 *appResrcRelocDataClone(appResrcRelocBlock_tag *pSrc);
void fldFreeIfSet(void *a1);
#ifdef __cplusplus
}
#endif

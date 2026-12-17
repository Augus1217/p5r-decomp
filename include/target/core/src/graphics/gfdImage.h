#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

/// Size 0x28.
typedef struct gfdImage_tag
{
    s32 type; ///< 0x0
    u8 unk4[4]; ///< 0x4
    void *pData; ///< 0x8
    s32 size; ///< 0x10
    s32 width; ///< 0x14
    s32 height; ///< 0x18
    u8 depth; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    gfdReference ref; ///< 0x20
    u8 unk24[4]; ///< 0x24
} gfdImage;
SIZE_ASSERT(gfdImage, 40);
OFFSET_ASSERT(gfdImage, type, 0);
OFFSET_ASSERT(gfdImage, unk4, 4);
OFFSET_ASSERT(gfdImage, pData, 8);
OFFSET_ASSERT(gfdImage, size, 16);
OFFSET_ASSERT(gfdImage, width, 20);
OFFSET_ASSERT(gfdImage, height, 24);
OFFSET_ASSERT(gfdImage, depth, 28);
OFFSET_ASSERT(gfdImage, unk1d, 29);
OFFSET_ASSERT(gfdImage, ref, 32);
OFFSET_ASSERT(gfdImage, unk24, 36);

#ifdef __cplusplus
extern "C" {
#endif
gfdImage *gfdImageLoadFile(char *path, s64 format);
void gfdImageRelease(gfdImage *pImage);
#ifdef __cplusplus
}
#endif

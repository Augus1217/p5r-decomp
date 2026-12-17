#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

struct gfdImage_tag
{
    s32 type;
    u8 unk4[4];
    void *pData;
    s32 size;
    s32 width;
    s32 height;
    u8 depth;
    u8 unk1d[3];
    gfdReference_tag ref;
    u8 unk24[4];
};
SIZE_ASSERT(gfdImage_tag, 40);
OFFSET_ASSERT(gfdImage_tag, type, 0);
OFFSET_ASSERT(gfdImage_tag, unk4, 4);
OFFSET_ASSERT(gfdImage_tag, pData, 8);
OFFSET_ASSERT(gfdImage_tag, size, 16);
OFFSET_ASSERT(gfdImage_tag, width, 20);
OFFSET_ASSERT(gfdImage_tag, height, 24);
OFFSET_ASSERT(gfdImage_tag, depth, 28);
OFFSET_ASSERT(gfdImage_tag, unk1d, 29);
OFFSET_ASSERT(gfdImage_tag, ref, 32);
OFFSET_ASSERT(gfdImage_tag, unk24, 36);

#ifdef __cplusplus
extern "C" {
#endif
gfdImage_tag *gfdImageLoadFile(char *path, s64 format);
void gfdImageRelease(gfdImage_tag *pImage);
#ifdef __cplusplus
}
#endif

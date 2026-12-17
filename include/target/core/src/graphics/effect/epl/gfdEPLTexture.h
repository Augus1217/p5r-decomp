#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

struct gfdEPLBoardGridParam_tag
{
    u8 flags;
    u8 unk1[11];
    f32 scale;
    u8 unk10[8];
    s32 colNum;
    u8 unk1c[4];
    f32 cellSizeX;
    f32 cellSizeY;
    s32 maxCount;
};
SIZE_ASSERT(gfdEPLBoardGridParam_tag, 44);
OFFSET_ASSERT(gfdEPLBoardGridParam_tag, flags, 0);
OFFSET_ASSERT(gfdEPLBoardGridParam_tag, unk1, 1);
OFFSET_ASSERT(gfdEPLBoardGridParam_tag, scale, 12);
OFFSET_ASSERT(gfdEPLBoardGridParam_tag, unk10, 16);
OFFSET_ASSERT(gfdEPLBoardGridParam_tag, colNum, 24);
OFFSET_ASSERT(gfdEPLBoardGridParam_tag, unk1c, 28);
OFFSET_ASSERT(gfdEPLBoardGridParam_tag, cellSizeX, 32);
OFFSET_ASSERT(gfdEPLBoardGridParam_tag, cellSizeY, 36);
OFFSET_ASSERT(gfdEPLBoardGridParam_tag, maxCount, 40);

struct gfdEPLBoardTiming_tag
{
    f32 posX;
    f32 posY;
    s32 scaleX;
    s32 scaleY;
};
SIZE_ASSERT(gfdEPLBoardTiming_tag, 16);
OFFSET_ASSERT(gfdEPLBoardTiming_tag, posX, 0);
OFFSET_ASSERT(gfdEPLBoardTiming_tag, posY, 4);
OFFSET_ASSERT(gfdEPLBoardTiming_tag, scaleX, 8);
OFFSET_ASSERT(gfdEPLBoardTiming_tag, scaleY, 12);

struct gfdEPLTextureHeader_tag
{
    s32 flags;
    s32 intervalW;
    s32 intervalH;
    s32 fps;
};
SIZE_ASSERT(gfdEPLTextureHeader_tag, 16);
OFFSET_ASSERT(gfdEPLTextureHeader_tag, flags, 0);
OFFSET_ASSERT(gfdEPLTextureHeader_tag, intervalW, 4);
OFFSET_ASSERT(gfdEPLTextureHeader_tag, intervalH, 8);
OFFSET_ASSERT(gfdEPLTextureHeader_tag, fps, 12);

struct gfdEPLTexture_tag
{
    gfdEPLTextureHeader_tag header;
    gfdEPLTexture_tag_10_t *asset;
    s32 repeatW;
    s32 repeatH;
    f32 pitchW;
    f32 pitchH;
    s32 length;
    gfdReference_tag ref;
};
SIZE_ASSERT(gfdEPLTexture_tag, 48);
OFFSET_ASSERT(gfdEPLTexture_tag, header, 0);
OFFSET_ASSERT(gfdEPLTexture_tag, asset, 16);
OFFSET_ASSERT(gfdEPLTexture_tag, repeatW, 24);
OFFSET_ASSERT(gfdEPLTexture_tag, repeatH, 28);
OFFSET_ASSERT(gfdEPLTexture_tag, pitchW, 32);
OFFSET_ASSERT(gfdEPLTexture_tag, pitchH, 36);
OFFSET_ASSERT(gfdEPLTexture_tag, length, 40);
OFFSET_ASSERT(gfdEPLTexture_tag, ref, 44);

struct gfdEPLTexture_tag_10_t
{
    u8 unk0[24];
    gfdEPLTexture_tag_10_t_18_t *pTexInfo;
};
SIZE_ASSERT(gfdEPLTexture_tag_10_t, 32);
OFFSET_ASSERT(gfdEPLTexture_tag_10_t, unk0, 0);
OFFSET_ASSERT(gfdEPLTexture_tag_10_t, pTexInfo, 24);

struct gfdEPLTexture_tag_10_t_18_t
{
    u8 unk0[8];
    s64 pDesc;
};
SIZE_ASSERT(gfdEPLTexture_tag_10_t_18_t, 16);
OFFSET_ASSERT(gfdEPLTexture_tag_10_t_18_t, unk0, 0);
OFFSET_ASSERT(gfdEPLTexture_tag_10_t_18_t, pDesc, 8);

struct gfdResource_tag
{
    u8 unk0[16];
    s64 pAsset;
};
SIZE_ASSERT(gfdResource_tag, 24);
OFFSET_ASSERT(gfdResource_tag, unk0, 0);
OFFSET_ASSERT(gfdResource_tag, pAsset, 16);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLTexturePrepare(gfdEPLTexture_tag *pEPT);
s64 gfdGridGetCellPos(gfdEPLBoardGridParam_tag *a0, gfdEPLBoardTiming_tag *a1, f32 a2);
s64 gfdResourceLoad(s64 path, u32 arg);
s64 gfdResourceStreamRead(gfdStream_tag *a1);
void gfdResourceFree(gfdResource_tag *resource);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

/// Size 0x2C.
typedef struct gfdEPLBoardGridParam_tag
{
    u8 flags; ///< 0x0
    u8 unk1[11]; ///< 0x1
    f32 scale; ///< 0xC
    u8 unk10[8]; ///< 0x10
    s32 colNum; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 cellSizeX; ///< 0x20
    f32 cellSizeY; ///< 0x24
    s32 maxCount; ///< 0x28
} gfdEPLBoardGridParam;
SIZE_ASSERT(gfdEPLBoardGridParam, 44);
OFFSET_ASSERT(gfdEPLBoardGridParam, flags, 0);
OFFSET_ASSERT(gfdEPLBoardGridParam, unk1, 1);
OFFSET_ASSERT(gfdEPLBoardGridParam, scale, 12);
OFFSET_ASSERT(gfdEPLBoardGridParam, unk10, 16);
OFFSET_ASSERT(gfdEPLBoardGridParam, colNum, 24);
OFFSET_ASSERT(gfdEPLBoardGridParam, unk1c, 28);
OFFSET_ASSERT(gfdEPLBoardGridParam, cellSizeX, 32);
OFFSET_ASSERT(gfdEPLBoardGridParam, cellSizeY, 36);
OFFSET_ASSERT(gfdEPLBoardGridParam, maxCount, 40);

/// Size 0x10.
typedef struct gfdEPLBoardTiming_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s32 scaleX; ///< 0x8
    s32 scaleY; ///< 0xC
} gfdEPLBoardTiming;
SIZE_ASSERT(gfdEPLBoardTiming, 16);
OFFSET_ASSERT(gfdEPLBoardTiming, posX, 0);
OFFSET_ASSERT(gfdEPLBoardTiming, posY, 4);
OFFSET_ASSERT(gfdEPLBoardTiming, scaleX, 8);
OFFSET_ASSERT(gfdEPLBoardTiming, scaleY, 12);

/// Size 0x10.
typedef struct gfdEPLTextureHeader_tag
{
    s32 flags; ///< 0x0
    s32 intervalW; ///< 0x4
    s32 intervalH; ///< 0x8
    s32 fps; ///< 0xC
} gfdEPLTextureHeader;
SIZE_ASSERT(gfdEPLTextureHeader, 16);
OFFSET_ASSERT(gfdEPLTextureHeader, flags, 0);
OFFSET_ASSERT(gfdEPLTextureHeader, intervalW, 4);
OFFSET_ASSERT(gfdEPLTextureHeader, intervalH, 8);
OFFSET_ASSERT(gfdEPLTextureHeader, fps, 12);

/// Size 0x30.
typedef struct gfdEPLTexture_tag
{
    gfdEPLTextureHeader header; ///< 0x0
    gfdEPLTexture_tag_10_t *asset; ///< 0x10
    s32 repeatW; ///< 0x18
    s32 repeatH; ///< 0x1C
    f32 pitchW; ///< 0x20
    f32 pitchH; ///< 0x24
    s32 length; ///< 0x28
    gfdReference ref; ///< 0x2C
} gfdEPLTexture;
SIZE_ASSERT(gfdEPLTexture, 48);
OFFSET_ASSERT(gfdEPLTexture, header, 0);
OFFSET_ASSERT(gfdEPLTexture, asset, 16);
OFFSET_ASSERT(gfdEPLTexture, repeatW, 24);
OFFSET_ASSERT(gfdEPLTexture, repeatH, 28);
OFFSET_ASSERT(gfdEPLTexture, pitchW, 32);
OFFSET_ASSERT(gfdEPLTexture, pitchH, 36);
OFFSET_ASSERT(gfdEPLTexture, length, 40);
OFFSET_ASSERT(gfdEPLTexture, ref, 44);

/// Size 0x20.
struct gfdEPLTexture_tag_10_t
{
    u8 unk0[24]; ///< 0x0
    gfdEPLTexture_tag_10_t_18_t *pTexInfo; ///< 0x18
};
SIZE_ASSERT(gfdEPLTexture_tag_10_t, 32);
OFFSET_ASSERT(gfdEPLTexture_tag_10_t, unk0, 0);
OFFSET_ASSERT(gfdEPLTexture_tag_10_t, pTexInfo, 24);

/// Size 0x10.
struct gfdEPLTexture_tag_10_t_18_t
{
    u8 unk0[8]; ///< 0x0
    gfdDeviceRenderTextureDesc *pDesc; ///< 0x8
};
SIZE_ASSERT(gfdEPLTexture_tag_10_t_18_t, 16);
OFFSET_ASSERT(gfdEPLTexture_tag_10_t_18_t, unk0, 0);
OFFSET_ASSERT(gfdEPLTexture_tag_10_t_18_t, pDesc, 8);

/// Size 0x18.
typedef struct gfdResource_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAsset; ///< 0x10
} gfdResource;
SIZE_ASSERT(gfdResource, 24);
OFFSET_ASSERT(gfdResource, unk0, 0);
OFFSET_ASSERT(gfdResource, pAsset, 16);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLTexturePrepare(gfdEPLTexture *pEPT);
s32 gfdGridGetCellPos(gfdEPLBoardGridParam *a0, gfdEPLBoardTiming *a1, f32 a2);
s64 gfdResourceLoad(s64 path, u32 arg);
gfdResource *gfdResourceStreamRead(gfdStream *pStream);
void gfdResourceFree(gfdResource *resource) HIDDEN;
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct gfdDdsSourceImage_tag
{
    u8 unk0[2]; ///< 0x0
    u8 format; ///< 0x2
    u8 unk3[4]; ///< 0x3
    u8 flags; ///< 0x7
    u8 unk8[4]; ///< 0x8
    u8 dataLo; ///< 0xC
    u8 dataHi; ///< 0xD
    s16 dataNum; ///< 0xE
    u8 mode; ///< 0x10
    u8 filter; ///< 0x11
    u8 unk12[6]; ///< 0x12
} gfdDdsSourceImage;
SIZE_ASSERT(gfdDdsSourceImage, 24);
OFFSET_ASSERT(gfdDdsSourceImage, unk0, 0);
OFFSET_ASSERT(gfdDdsSourceImage, format, 2);
OFFSET_ASSERT(gfdDdsSourceImage, unk3, 3);
OFFSET_ASSERT(gfdDdsSourceImage, flags, 7);
OFFSET_ASSERT(gfdDdsSourceImage, unk8, 8);
OFFSET_ASSERT(gfdDdsSourceImage, dataLo, 12);
OFFSET_ASSERT(gfdDdsSourceImage, dataHi, 13);
OFFSET_ASSERT(gfdDdsSourceImage, dataNum, 14);
OFFSET_ASSERT(gfdDdsSourceImage, mode, 16);
OFFSET_ASSERT(gfdDdsSourceImage, filter, 17);
OFFSET_ASSERT(gfdDdsSourceImage, unk12, 18);

/// Size 0x18.
typedef struct gfdImageHeader_tag
{
    u8 version; ///< 0x0
    u8 flags; ///< 0x1
    u8 unk2[6]; ///< 0x2
    u8 magicA; ///< 0x8
    u8 magicB; ///< 0x9
    u8 magicC; ///< 0xA
    u8 magicD; ///< 0xB
    u8 unkc[4]; ///< 0xC
    u8 mipCount; ///< 0x10
    u8 hasExtra; ///< 0x11
    s16 width; ///< 0x12
    s16 height; ///< 0x14
    u8 format; ///< 0x16
    u8 unk17[1]; ///< 0x17
} gfdImageHeader;
SIZE_ASSERT(gfdImageHeader, 24);
OFFSET_ASSERT(gfdImageHeader, version, 0);
OFFSET_ASSERT(gfdImageHeader, flags, 1);
OFFSET_ASSERT(gfdImageHeader, unk2, 2);
OFFSET_ASSERT(gfdImageHeader, magicA, 8);
OFFSET_ASSERT(gfdImageHeader, magicB, 9);
OFFSET_ASSERT(gfdImageHeader, magicC, 10);
OFFSET_ASSERT(gfdImageHeader, magicD, 11);
OFFSET_ASSERT(gfdImageHeader, unkc, 12);
OFFSET_ASSERT(gfdImageHeader, mipCount, 16);
OFFSET_ASSERT(gfdImageHeader, hasExtra, 17);
OFFSET_ASSERT(gfdImageHeader, width, 18);
OFFSET_ASSERT(gfdImageHeader, height, 20);
OFFSET_ASSERT(gfdImageHeader, format, 22);
OFFSET_ASSERT(gfdImageHeader, unk17, 23);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdDeviceRenderApplyGamma(s64 a1, s64 a2, s64 a3) HIDDEN;
void gfdGTFRelease(gfdGTFHeader *pGTF);
void gfdDeviceRenderBuildDdsFromImage(gfdDdsSourceImage *a0, u32 *a1);
s64 *gfdDeviceRenderBuildImageBuffer(gfdImageHeader *a0, u32 *a1);
#ifdef __cplusplus
}
#endif

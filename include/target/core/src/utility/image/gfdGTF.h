#pragma once

#include "types.h"
#include "forward.h"

struct gfdDdsSourceImage_tag
{
    u8 unk0[2];
    u8 format;
    u8 unk3[4];
    u8 flags;
    u8 unk8[4];
    u8 dataLo;
    u8 dataHi;
    s16 dataNum;
    u8 mode;
    u8 filter;
    u8 unk12[6];
};
SIZE_ASSERT(gfdDdsSourceImage_tag, 24);
OFFSET_ASSERT(gfdDdsSourceImage_tag, unk0, 0);
OFFSET_ASSERT(gfdDdsSourceImage_tag, format, 2);
OFFSET_ASSERT(gfdDdsSourceImage_tag, unk3, 3);
OFFSET_ASSERT(gfdDdsSourceImage_tag, flags, 7);
OFFSET_ASSERT(gfdDdsSourceImage_tag, unk8, 8);
OFFSET_ASSERT(gfdDdsSourceImage_tag, dataLo, 12);
OFFSET_ASSERT(gfdDdsSourceImage_tag, dataHi, 13);
OFFSET_ASSERT(gfdDdsSourceImage_tag, dataNum, 14);
OFFSET_ASSERT(gfdDdsSourceImage_tag, mode, 16);
OFFSET_ASSERT(gfdDdsSourceImage_tag, filter, 17);
OFFSET_ASSERT(gfdDdsSourceImage_tag, unk12, 18);

struct gfdImageHeader_tag
{
    u8 version;
    u8 flags;
    u8 unk2[6];
    u8 magicA;
    u8 magicB;
    u8 magicC;
    u8 magicD;
    u8 unkc[4];
    u8 mipCount;
    u8 hasExtra;
    s16 width;
    s16 height;
    u8 format;
    u8 unk17[1];
};
SIZE_ASSERT(gfdImageHeader_tag, 24);
OFFSET_ASSERT(gfdImageHeader_tag, version, 0);
OFFSET_ASSERT(gfdImageHeader_tag, flags, 1);
OFFSET_ASSERT(gfdImageHeader_tag, unk2, 2);
OFFSET_ASSERT(gfdImageHeader_tag, magicA, 8);
OFFSET_ASSERT(gfdImageHeader_tag, magicB, 9);
OFFSET_ASSERT(gfdImageHeader_tag, magicC, 10);
OFFSET_ASSERT(gfdImageHeader_tag, magicD, 11);
OFFSET_ASSERT(gfdImageHeader_tag, unkc, 12);
OFFSET_ASSERT(gfdImageHeader_tag, mipCount, 16);
OFFSET_ASSERT(gfdImageHeader_tag, hasExtra, 17);
OFFSET_ASSERT(gfdImageHeader_tag, width, 18);
OFFSET_ASSERT(gfdImageHeader_tag, height, 20);
OFFSET_ASSERT(gfdImageHeader_tag, format, 22);
OFFSET_ASSERT(gfdImageHeader_tag, unk17, 23);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdDeviceRenderApplyGamma(s64 a1, s64 a1_, s64 a3);
void gfdGTFRelease(gfdGTFHeader_tag *pGTF);
void gfdDeviceRenderBuildDdsFromImage(gfdDdsSourceImage_tag *a0, u32 *a1);
s64 *gfdDeviceRenderBuildImageBuffer(gfdImageHeader_tag *a0, u32 *a1);
#ifdef __cplusplus
}
#endif

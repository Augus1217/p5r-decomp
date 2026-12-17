#pragma once

#include "types.h"
#include "forward.h"

struct gfdColorBytes_tag
{
    u8 colorR;
    u8 colorG;
    u8 colorB;
    u8 colorA;
    u8 unk4[4];
};
SIZE_ASSERT(gfdColorBytes_tag, 8);
OFFSET_ASSERT(gfdColorBytes_tag, colorR, 0);
OFFSET_ASSERT(gfdColorBytes_tag, colorG, 1);
OFFSET_ASSERT(gfdColorBytes_tag, colorB, 2);
OFFSET_ASSERT(gfdColorBytes_tag, colorA, 3);
OFFSET_ASSERT(gfdColorBytes_tag, unk4, 4);

struct gfdHSL_tag
{
    s16 h;
    s16 s;
    s16 l;
};
SIZE_ASSERT(gfdHSL_tag, 6);
OFFSET_ASSERT(gfdHSL_tag, h, 0);
OFFSET_ASSERT(gfdHSL_tag, s, 2);
OFFSET_ASSERT(gfdHSL_tag, l, 4);

struct gfdMiscCopyDst_tag
{
    u8 unk0[1];
    u8 colorG;
    u8 colorB;
    u8 unk3[5];
};
SIZE_ASSERT(gfdMiscCopyDst_tag, 8);
OFFSET_ASSERT(gfdMiscCopyDst_tag, unk0, 0);
OFFSET_ASSERT(gfdMiscCopyDst_tag, colorG, 1);
OFFSET_ASSERT(gfdMiscCopyDst_tag, colorB, 2);
OFFSET_ASSERT(gfdMiscCopyDst_tag, unk3, 3);

struct gfdMiscCopySrc_tag
{
    f32 colorR;
    f32 colorG;
    f32 colorB;
};
SIZE_ASSERT(gfdMiscCopySrc_tag, 12);
OFFSET_ASSERT(gfdMiscCopySrc_tag, colorR, 0);
OFFSET_ASSERT(gfdMiscCopySrc_tag, colorG, 4);
OFFSET_ASSERT(gfdMiscCopySrc_tag, colorB, 8);

struct gfdRgbColor_tag
{
    u8 r;
    u8 g;
    u8 b;
};
SIZE_ASSERT(gfdRgbColor_tag, 3);
OFFSET_ASSERT(gfdRgbColor_tag, r, 0);
OFFSET_ASSERT(gfdRgbColor_tag, g, 1);
OFFSET_ASSERT(gfdRgbColor_tag, b, 2);

#ifdef __cplusplus
extern "C" {
#endif
void gfdHSLToRGB(gfdHSL_tag *pHSL, gfdRGB_tag *pRGB);
void gfdHSLToRGBA(gfdHSL_tag *pHSL, gfdRGBA_tag *pRGBA);
void gfdRGBToHSL(gfdRgbColor_tag *a0, gfdHSL_tag *pHSL);
void gfdRGBAToHSL(gfdRGBA_tag *pRGBA, gfdHSL_tag *pHSL);
void gfdMiscRgbFloatToRgb(gfdMiscCopySrc_tag *src, gfdMiscCopyDst_tag *dst);
void gfdRGBAFloatToRGBA(gfdRGBAFloat_tag *pRGBAFloat, gfdRGBA_tag *pRGBA);
void gfdRGBToRGBFloat(gfdMiscCopyDst_tag *rgb, gfdMiscCopySrc_tag *rgbFloat);
s64 gfdRGBAToRGBAFloat(gfdColorBytes_tag *a0, gfdRGBAFloat_tag *a1);
void gfdUInt32ToRGBA(u32 rgba, gfdRGBA_tag *pRGBA);
u32 gfdRGBAToUInt32(gfdRGBA_tag *pRGBA);
void gfdUInt32ToRGBAFloat(u32 rgba, gfdRGBAFloat_tag *pRGBAFloat);
u32 gfdRGBAFloatToUInt32(gfdRGBAFloat_tag *pRGBAFloat);
#ifdef __cplusplus
}
#endif

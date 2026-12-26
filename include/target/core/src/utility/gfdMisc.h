#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct gfdColorBytes_tag
{
    u8 colorR; ///< 0x0
    u8 colorG; ///< 0x1
    u8 colorB; ///< 0x2
    u8 colorA; ///< 0x3
    u8 unk4[4]; ///< 0x4
} gfdColorBytes;
SIZE_ASSERT(gfdColorBytes, 8);
OFFSET_ASSERT(gfdColorBytes, colorR, 0);
OFFSET_ASSERT(gfdColorBytes, colorG, 1);
OFFSET_ASSERT(gfdColorBytes, colorB, 2);
OFFSET_ASSERT(gfdColorBytes, colorA, 3);
OFFSET_ASSERT(gfdColorBytes, unk4, 4);

/// Size 0x6.
typedef struct gfdHSL_tag
{
    s16 h; ///< 0x0
    s16 s; ///< 0x2
    s16 l; ///< 0x4
} gfdHSL;
SIZE_ASSERT(gfdHSL, 6);
OFFSET_ASSERT(gfdHSL, h, 0);
OFFSET_ASSERT(gfdHSL, s, 2);
OFFSET_ASSERT(gfdHSL, l, 4);

/// Size 0x8.
typedef struct gfdMiscCopyDst_tag
{
    u8 colorR; ///< 0x0
    u8 colorG; ///< 0x1
    u8 colorB; ///< 0x2
    u8 unk3[5]; ///< 0x3
} gfdMiscCopyDst;
SIZE_ASSERT(gfdMiscCopyDst, 8);
OFFSET_ASSERT(gfdMiscCopyDst, colorR, 0);
OFFSET_ASSERT(gfdMiscCopyDst, colorG, 1);
OFFSET_ASSERT(gfdMiscCopyDst, colorB, 2);
OFFSET_ASSERT(gfdMiscCopyDst, unk3, 3);

/// Size 0xC.
typedef struct gfdMiscCopySrc_tag
{
    f32 colorR; ///< 0x0
    f32 colorG; ///< 0x4
    f32 colorB; ///< 0x8
} gfdMiscCopySrc;
SIZE_ASSERT(gfdMiscCopySrc, 12);
OFFSET_ASSERT(gfdMiscCopySrc, colorR, 0);
OFFSET_ASSERT(gfdMiscCopySrc, colorG, 4);
OFFSET_ASSERT(gfdMiscCopySrc, colorB, 8);

/// Size 0x3.
typedef struct gfdRgbColor_tag
{
    u8 r; ///< 0x0
    u8 g; ///< 0x1
    u8 b; ///< 0x2
} gfdRgbColor;
SIZE_ASSERT(gfdRgbColor, 3);
OFFSET_ASSERT(gfdRgbColor, r, 0);
OFFSET_ASSERT(gfdRgbColor, g, 1);
OFFSET_ASSERT(gfdRgbColor, b, 2);

#ifdef __cplusplus
extern "C" {
#endif
void gfdHSLToRGB(gfdHSL *pHSL, gfdRGB *pRGB);
void gfdHSLToRGBA(gfdHSL *pHSL, gfdRGBA *pRGBA);
void gfdRGBToHSL(gfdRgbColor *pRGB, gfdHSL *pHSL);
void gfdRGBAToHSL(gfdRGBA *pRGBA, gfdHSL *pHSL);
void gfdMiscRgbFloatToRgb(gfdMiscCopySrc *src, gfdMiscCopyDst *dst);
void gfdRGBAFloatToRGBA(gfdRGBAFloat *pRGBAFloat, gfdRGBA *pRGBA);
void gfdRGBToRGBFloat(gfdMiscCopyDst *rgb, gfdMiscCopySrc *rgbFloat);
void gfdRGBAToRGBAFloat(gfdColorBytes *pColor, gfdRGBAFloat *pOut);
void gfdUInt32ToRGBA(u32 rgba, gfdRGBA *pRGBA);
u32 gfdRGBAToUInt32(gfdRGBA *pRGBA);
void gfdUInt32ToRGBAFloat(u32 rgba, gfdRGBAFloat *pRGBAFloat);
u32 gfdRGBAFloatToUInt32(gfdRGBAFloat *pRGBAFloat);
#ifdef __cplusplus
}
#endif

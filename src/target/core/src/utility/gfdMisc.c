#include "include_asm.h"
#include "target/core/src/utility/gfdMisc.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "app/field/fldMisc.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

#ifdef NON_MATCHING
// 111/126 words differ
void gfdHSLToRGB(gfdHSL *pHSL, gfdRGB *pRGB)
{
    f32 s = (f32)pHSL->s / 255.0f;
    f32 l = (f32)pHSL->l / 255.0f;
    f32 r = l;
    f32 g = l;
    if (s != 0.0f) {
        f32 q = (s + l) - (s * l);
        f32 ls = l * (s + 1.0f);
        f32 l2 = l + l;
        s32 h = pHSL->h;
        if (l < 0.5f) {
            q = ls;
        }
        s32 tr = h < -120 ? 480 : 120;
        if (h > 239) {
            tr = -240;
        }
        l = l2 - q;
        tr += h;
        if (tr > 59) {
            r = q;
            if (tr >= 180) {
                r = l;
                if (tr <= 239) {
                    tr = 240 - tr;
                    r = l + ((q - l) * (f32)tr) / 60.0f;
                }
            }
        } else {
            r = l + ((q - l) * (f32)tr) / 60.0f;
        }
        s32 tg = h;
        if (h < 0) {
            tg = h + 360;
        }
        if (h > 359) {
            tg = h - 360;
        }
        if (tg > 59) {
            g = q;
            if (tg >= 180) {
                g = l;
                if (tg <= 239) {
                    tg = 240 - tg;
                    g = l + ((q - l) * (f32)tg) / 60.0f;
                }
            }
        } else {
            g = l + ((q - l) * (f32)tg) / 60.0f;
        }
        s32 tb = h < 120 ? 240 : -120;
        if (h > 479) {
            tb = -480;
        }
        tb += h;
        if (tb > 59) {
            if (tb < 180) {
                l = q;
            } else if (tb <= 239) {
                tb = 240 - tb;
                l = l + ((q - l) * (f32)tb) / 60.0f;
            }
        } else {
            l = l + ((q - l) * (f32)tb) / 60.0f;
        }
    }
    pRGB->r = (u8)(s32)__builtin_roundf(r * 255.0f);
    pRGB->g = (u8)(s32)__builtin_roundf(g * 255.0f);
    pRGB->b = (u8)(s32)__builtin_roundf(l * 255.0f);
}

#else
INCLUDE_ASM(gfdHSLToRGB);
#endif

void gfdHSLToRGBA(gfdHSL *pHSL, gfdRGBA *pRGBA)
{
    gfdHSLToRGB(pHSL, (gfdRGB *)pRGBA);
    pRGBA->a = 255;
}

#ifdef NON_MATCHING
// 69/71 words differ
void gfdRGBToHSL(gfdRgbColor *pRGB, gfdHSL *pHSL)
{
    u32 r = pRGB->r;
    u32 b = pRGB->b;
    u32 g = pRGB->g;
    u32 hi = r > b ? r : b;
    u32 lo = r < b ? r : b;
    if (hi <= g) {
        hi = g;
    }
    if (g <= lo) {
        lo = g;
    }
    s32 sum = hi + lo;
    s32 diff = hi - lo;
    f32 fsum = (f32)sum;
    s32 l = __builtin_roundf(fsum * 0.5f);
    pHSL->l = l;
    if (diff == 0) {
        pHSL->h = 0;
        pHSL->s = 0;
        return;
    }
    f32 fdiff = (f32)diff;
    if (l >= 128) {
        fsum = (f32)(510 - sum);
    }
    pHSL->s = __builtin_roundf((fdiff * 255.0f) / fsum);
    s32 h;
    if (hi == pRGB->r) {
        h = __builtin_roundf(((f32)(pRGB->g - pRGB->b) * 60.0f) / fdiff);
    } else if (hi == pRGB->g) {
        h = __builtin_roundf(((f32)(pRGB->b - pRGB->r) * 60.0f) / fdiff + 120.0f);
    } else {
        h = __builtin_roundf(((f32)(pRGB->r - pRGB->g) * 60.0f) / fdiff + 240.0f);
    }
    pHSL->h = h;
    if (h < 0) {
        pHSL->h = h + 360;
    } else if (h >= 360) {
        pHSL->h = h - 360;
    }
}

#else
INCLUDE_ASM(gfdRGBToHSL);
#endif

INCLUDE_ASM(gfdRGBAToHSL);
void gfdMiscRgbFloatToRgb(gfdMiscCopySrc *src, gfdMiscCopyDst *dst)
{
    dst->colorR = (s32)(src->colorR * 255.0f);
    dst->colorG = (s32)(src->colorG * 255.0f);
    dst->colorB = (s32)(src->colorB * 255.0f);
}

void gfdRGBAFloatToRGBA(gfdRGBAFloat *pRGBAFloat, gfdRGBA *pRGBA)
{
    pRGBA->r = (s32)(pRGBAFloat->r * 255.0f);
    pRGBA->g = (s32)(pRGBAFloat->g * 255.0f);
    pRGBA->b = (s32)(pRGBAFloat->b * 255.0f);
    pRGBA->a = (s32)(pRGBAFloat->a * 255.0f);
}

void gfdRGBToRGBFloat(gfdMiscCopyDst *rgb, gfdMiscCopySrc *rgbFloat)
{
    rgbFloat->colorR = (f32)rgb->colorR / 255.0f;
    rgbFloat->colorG = (f32)rgb->colorG / 255.0f;
    rgbFloat->colorB = (f32)rgb->colorB / 255.0f;
}

void gfdRGBAToRGBAFloat(gfdColorBytes *pColor, gfdRGBAFloat *pOut)
{
    pOut->r = (f32)pColor->colorR / 255.0f;
    pOut->g = (f32)pColor->colorG / 255.0f;
    pOut->b = (f32)pColor->colorB / 255.0f;
    pOut->a = (f32)pColor->colorA / 255.0f;
}

void gfdUInt32ToRGBA(u32 rgba, gfdRGBA *pRGBA)
{
    u32 packed = __builtin_bswap32(rgba);
    __builtin_memcpy(pRGBA, &packed, sizeof(packed));
}

u32 gfdRGBAToUInt32(gfdRGBA *pRGBA)
{
    u32 packed;
    __builtin_memcpy(&packed, pRGBA, sizeof(packed));
    return __builtin_bswap32(packed);
}

#ifdef NON_MATCHING
// 20/20 words differ
void gfdUInt32ToRGBAFloat(u32 rgba, gfdRGBAFloat *pRGBAFloat)
{
    pRGBAFloat->r = (f32)(u8)(rgba >> 24) / 255.0f;
    pRGBAFloat->g = (f32)(u8)(rgba >> 16) / 255.0f;
    pRGBAFloat->b = (f32)(u8)(rgba >> 8) / 255.0f;
    pRGBAFloat->a = (f32)(u8)rgba / 255.0f;
}

#else
INCLUDE_ASM(gfdUInt32ToRGBAFloat);
#endif

#ifdef NON_MATCHING
// 23/24 words differ
u32 gfdRGBAFloatToUInt32(gfdRGBAFloat *pRGBAFloat)
{
    return ((u32)(pRGBAFloat->r * 255.0f) << 24)
         | ((u8)(u32)(pRGBAFloat->g * 255.0f) << 16)
         | ((u8)(u32)(pRGBAFloat->b * 255.0f) << 8)
         | (u8)(u32)(pRGBAFloat->a * 255.0f);
}

#else
INCLUDE_ASM(gfdRGBAFloatToUInt32);
#endif

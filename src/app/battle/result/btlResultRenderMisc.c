#include "include_asm.h"
#include "app/battle/result/btlResultRenderMisc.h"
#include "app/system/font/frFont.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"

INCLUDE_ASM(btlResultRenderStringEx);
#ifdef NON_MATCHING
// 31/38 words differ
void btlResultRenderStringFrEx(s64 rgba, s64 style, s64 pstr, s64 flag, f32 x, f32 y, f64 z)
{
    f32 scale;

    if (pstr == 0)
    {
        return;
    }
    scale = btlResultGetStringScale();
    frFontDrawEx(x * scale, y * btlResultGetStringScale(), (f32)z, (u32)rgba, 0, (char)style, (char *)pstr, (s32)flag, 0);
}

#else
INCLUDE_ASM(btlResultRenderStringFrEx);
#endif

#ifdef NON_MATCHING
// 24/26 words differ
void btlResultRenderColorBoxEx(gfdRect *pRect, f32 fZ, s32 nColor)
{
    u32 color;

    color = __builtin_bswap32(nColor);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    shdPrimRectangle2DCurrentPrio(&color, pRect, 0, fZ);
}

#else
#ifdef NON_MATCHING
// 3/28 words differ
void btlResultRenderColorBoxEx(gfdRect *pRect, f32 fZ, s32 nColor)
{
    u32 color = __builtin_bswap32(nColor);
    u32 prio = shdPrimCurrentRenderPrio();

    gfdRenderStateSet(prio, 9, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    shdPrimRectangle2DCurrentPrio((gfdRGBA *)&color, pRect, 0, fZ);
}
#else
INCLUDE_ASM(btlResultRenderColorBoxEx);
#endif

#endif

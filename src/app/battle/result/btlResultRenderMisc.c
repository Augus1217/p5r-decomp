#include "include_asm.h"
#include "app/battle/result/btlResultRenderMisc.h"
#include "app/system/font/frFont.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdPrimitive.h"

void btlResultRenderStringEx(f32 a_fX, f32 a_fY, f32 a_fZ, u32 a_nColor, char a_style, s32 a_flag, char *a_str)
{
    if (a_str != NULL)
    {
        frFontDraw_SJIS(a_fX, a_fY, a_fZ, a_nColor, 0, a_style, a_str, a_flag, 0);
    }
}

#ifdef NON_MATCHING
// 31/38 words differ
void btlResultRenderStringFrEx(u32 color, char style, s32 flag, char *pStr, f32 x, f32 y, f32 z)
{
    f32 scale;

    if (pStr == NULL)
    {
        return;
    }
    scale = btlResultGetStringScale();
    frFontDrawEx(x * scale, y * btlResultGetStringScale(), z, color, 0, style, pStr, flag, 0);
}

#else
INCLUDE_ASM(btlResultRenderStringFrEx);
#endif

#ifdef NON_MATCHING
// 24/26 words differ
void btlResultRenderColorBoxEx(gfdRect *pRect, f32 fZ, u32 nColor)
{
    u32 color;

    color = __builtin_bswap32(nColor);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    shdPrimRectangle2DCurrentPrio(&color, pRect, 0, fZ);
}

#else
INCLUDE_ASM(btlResultRenderColorBoxEx);
#endif

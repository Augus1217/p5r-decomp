#include "include_asm.h"
#include "app/utility/utlFont.h"
#include "app/system/font/frFont.h"

s32 utlFontDrawScaled(u32 rgba, char no, char style, char *pstr, s32 flag, f32 x, f32 y, f32 z, u32 data)
{
    return (s32)((f32)frFontDrawEx(x * 1.5f, y * 1.5f, z, rgba, no, style, pstr, flag, data) * 0.6666667f);
}

s32 utlFontDrawExScaled(u32 rgba, char no, char style, char *pstr, s32 flag, u32 data, u8 effectFlag, f32 x, f32 y, f32 z, f32 rotate)
{
    return (s32)((f32)frFontDrawEx2(x * 1.5f, y * 1.5f, z, rgba, no, style, pstr, flag, data, rotate, effectFlag) * 0.6666667f);
}

INCLUDE_ASM(utlFontDrawAltScaled);
s32 utlFontDrawSjisScaled(u32 rgba, char no, char style, char *pstr, s32 flag, f32 x, f32 y, f32 z, u32 data)
{
    return (s32)((f32)frFontDraw_SJIS(x * 1.5f, y * 1.5f, z, rgba, no, style, pstr, flag, data) * 0.6666667f);
}

INCLUDE_ASM(utlFontDrawFrRotateScaled);
INCLUDE_ASM(utlFontDrawRotateScaled);
s32 utlGetGraphicsProfileIndex()
{
    return 2;
}

void utlNop()
{
}

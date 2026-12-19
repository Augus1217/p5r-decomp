#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 utlFontDrawScaled(u32 rgba, char no, char style, char *pstr, s32 flag, f32 x, f32 y, f32 z, u32 data);
s32 utlFontDrawExScaled(u32 rgba, char no, char style, char *pstr, s32 flag, u32 data, u8 effectFlag, f32 x, f32 y, f32 z, f32 rotate);
s32 utlFontDrawAltScaled(s32 a0, char a1, char a2, void *pText, char a4, s64 a5, u8 a6, f32 x, f32 y, f32 z, f32 w);
s32 utlFontDrawSjisScaled(u32 rgba, char no, char style, char *pstr, s32 flag, f32 x, f32 y, f32 z, u32 data);
s64 utlFontDrawFrRotateScaled(f32 a1, f32 a2, _FRQ *a3, u8 a4, f32 a5, s32 a6);
s64 utlFontDrawRotateScaled(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8, f64 a9, f64 a10);
s32 utlGetGraphicsProfileIndex(void);
void utlNop(void);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 utlFontDrawScaled(u32 a0, char a1, char a2, char *a3, s32 a4, f32 a5, f32 a6, long double a7, u32 a8);
s64 utlFontDrawExScaled(u32 a0, char a1, char a2, char *a3, char a4, s64 a5, u8 a6, f32 a7, f32 a8, long double a9, long double a10);
s64 utlFontDrawAltScaled(s32 a0, char a1, u8 a2, s64 a3, char a4, s64 a5, u8 a6, f32 a7, f32 a8, long double a9, f32 a10);
s64 utlFontDrawSjisScaled(u32 a0, char a1, char a2, char *a3, s32 a4, f32 a5, f32 a6, long double a7, u32 a8);
s64 utlFontDrawFrRotateScaled(f32 a1, f32 a1_, _FRQ *a3, u8 a4, f32 a5, s32 a6);
s64 utlFontDrawRotateScaled(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8, f64 a9, f64 a10);
s64 utlGetGraphicsProfileIndex(void);
void utlNop(void);
#ifdef __cplusplus
}
#endif

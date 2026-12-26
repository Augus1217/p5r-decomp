#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void btlResultRenderStringEx(f32 x, f32 y, f32 z, u32 color, char style, s32 flag, char *pStr);
void btlResultRenderStringFrEx(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6, f64 a7);
void btlResultRenderColorBoxEx(gfdRect *pRect, f32 z, u32 color);
#ifdef __cplusplus
}
#endif

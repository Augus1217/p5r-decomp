#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void btlResultRenderStringEx(f32 x, f32 y, f32 z, u32 color, char style, s32 flag, char *pStr);
void btlResultRenderStringFrEx(u32 color, char style, s32 flag, char *pStr, f32 x, f32 y, f32 z);
void btlResultRenderColorBoxEx(gfdRect *pRect, f32 z, u32 color);
#ifdef __cplusplus
}
#endif

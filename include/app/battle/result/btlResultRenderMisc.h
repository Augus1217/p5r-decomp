#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void btlResultRenderStringEx(long double a_fX, long double a_fY, long double a_fZ, u32 a_nColor, char a_style, s32 a_flag, char *a_str);
void btlResultRenderStringFrEx(s64 a1, s64 a1_, s64 a3, s64 a4, f32 a5, f32 a6, f64 a7);
void btlResultRenderColorBoxEx(gfdRect_tag *a_pRect, long double a_fZ, s32 a_nColor);
#ifdef __cplusplus
}
#endif

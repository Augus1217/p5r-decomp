#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void HCADequantizer_CalculateGain(u8 *a0, u8 *a1, s32 a2, f32 *a3);
extern f32 hcadequantizer_range_table_float[16] HIDDEN;
extern f32 hcadequantizer_scaling_table_float[64] HIDDEN;
#ifdef __cplusplus
}
#endif

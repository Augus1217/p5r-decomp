#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void HCADequantizer_CalculateGain(u8 *a0, u8 *a1, s32 a2, f32 *a3);
#ifdef __cplusplus
}
#endif

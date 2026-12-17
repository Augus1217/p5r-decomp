#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
f32 *criAfxImplementationUtililty_AddFloatPcm(void *a0, f32 *a1, s32 a2);
f32 *criAfxImplementationUtililty_AddFloatPcmWithGain(void *a0, f32 *a1, s32 a2, f32 a3);
float32x4_t *criAfxImplementationUtililty_AddFloatPcmSimd(void *a0, float32x4_t *a1, u32 a2);
float32x4_t *criAfxImplementationUtililty_AddFloatPcmWithGainSimd(void *a0, float32x4_t *a1, u32 a2, int32x2_t a3, f64 a4);
u32 *criAfxImplementationUtililty_CopyIntPcm(void *a0, s32 *a1, s32 a2);
f32 *criAfxImplementationUtililty_CopyFloatPcmWithGain(void *a0, f32 *a1, s32 a2, f32 a3);
f32 *criAfxImplementationUtililty_CopyFloatPcmWithGainRamp(void *a0, f32 *a1, u32 a2, f32 a3, f32 a4);
#ifdef __cplusplus
}
#endif

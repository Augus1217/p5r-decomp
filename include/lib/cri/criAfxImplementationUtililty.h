#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criAfxImplementationUtililty_SetZeroFloatPcm(void *a0, u32 a1);
void *criAfxImplementationUtililty_CopyFloatPcm(void *a0, const void *a1, u32 a2);
f32 criAfx_WrapRadian(f32 radian);
f32 criAfxImplementationUtililty_ConvertLrToMs(u64 *a0, u64 *a1, u32 a2);
u64 *criAfxImplementationUtililty_ConvertMsToLr(void *a0, u64 *a1, u32 a2);
f32 criAfx_CentsToRatio(f32 cents);
f32 criAfxImplementationUtililty_ConvertDbToAmplitude(f32 a0);
f32 criAfxImplementationUtililty_ConvertAmplitudeToDb(f32 a0);
f32 criAfxIrReverb_MultiplySpectrum(float32x4_t *a0, float32x4_t *a1, float32x4_t *a2, u32 a3);
void *criAfxProcessInfo_Set(void *a0, const void *a1);
ReturnBuffer24 criAfxProcessInfo_Get(u32 a0);
void *criAfxImplementationUtililty_GetDescriptor(void);
extern f32 CRIAFX_ONE_OVER_TWO_PI HIDDEN;
extern f32 CRIAFX_NEG_TWO_PI HIDDEN;
#ifdef __cplusplus
}
#endif

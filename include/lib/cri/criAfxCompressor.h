#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criAfxCompressor_GetDescriptor(void);
const char *criAfxCompressor_GetName(void);
const char *criAfxLimiter_GetName(void);
s64 criAfxCompressor_CalcWorkSize(u32 *config);
s64 criAfxLimiter_CalcWorkSize(u32 *config);
u64 criAfxCompressor_Create(s64 a0, s64 a1, s32 a2);
void criAfxCompressor_UpdateParameter(s64 a0);
u64 criAfxLimiter_Create(s64 a0, s64 a1, s32 a2);
f32 criAfxLimiter_UpdateParameter(s64 a0);
void criAfx_NoOp(void);
s64 criAfx_ResetState(u64 state);
s64 criAfxCompressor_ProcessFiltered(u64 a0, s64 a1, s64 a2, u32 a3, s32 a4, u32 *a5, f64 a6, long double a7);
s64 criAfxCompressor_UpdateGain(u64 a0, u32 a1, u32 a2, f32 a3);
s64 criAfxCompressor_ProcessSelectLevel(u64 a0, s64 a1, s64 a2, u32 a3, s32 a4, u32 *a5, f64 a6, long double a7);
s64 criAfxCompressor_SetParameter(u64 a0, u32 a1, f32 a2);
f32 criAfxCompressor_GetParameter(s64 a0, u32 a1);
s64 criAfxCompressor_GetNumProcessChannels(u64 a0, u32 *a1, u32 *a2);
extern f32 CRIAFX_COMPRESSOR_PARAM_MAX HIDDEN;
extern f32 CRIAFX_COMPRESSOR_LEVEL_MAX HIDDEN;
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criDspResampler_CalculateWorkSize(u32 a0);
CriDspResamplerObj *criDspResampler_Create(u32 a0, void *a1, s32 a2);
void *criDspResampler_Reset(u32 *a0);
void criDspResampler_Destroy(CriDspResamplerObj *a0);
void criDspResampler_Process(void *a0, CriDspResamplerObj *a1, u32 a2, u32 a3, void **a4, u32 *a5, u32 *a6, void **a7);
u32 *criDspResampler_SetSamplingRate(u32 *result, s32 a1, s32 a2);
u32 criDspResampler_GetNeedNumSamples(CriDspResamplerObj *a0, u32 a1);
s32 criDspResampler_IsEnable(CriDspResamplerObj *a0);
#ifdef __cplusplus
}
#endif

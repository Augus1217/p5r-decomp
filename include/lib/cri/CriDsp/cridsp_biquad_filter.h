#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criDspBiquadFilter_CalculateWorkSize(void);
u64 *criDspBiquadFilter_Create(u32 *config, void *memory);
void criDspBiquadFilter_Destroy(CriDspObj *a0);
void criDspBiquadFilter_Reset(CriDspObj *a0);
void criDspBiquadFilter_Process(CriDspObj *a0, u32 a1, u32 a2, void **a3, u32 *a4, u32 *a5, void **a6);
f32 criDspBiquadFilter_UpdateCoefficients(f32 *filter);
void criDspBiquadFilter_SetSamplingRate(CriDspObj *a0, u32 a1);
s32 criDspButterworthFilter_CalculateWorkSize(CriDspConfig *a0);
void criDspButterworthFilter_Destroy(CriDspObj *a0);
void criDspButterworthFilter_Reset(CriDspObj *a0);
u64 *criDspButterworthFilter_Create(u32 *config, void *memory);
s64 criDspButterworthFilter_UpdateCoefficients(f32 *filter);
f32 criDspButterworthFilter_SetSamplingRate(s64 a0, u32 a1);
void *criDspButterworthFilter_ExpandPolynomial(s64 a0, u32 a1, u64 *a2);
s32 criDspButterworthFilter_BuildCoefficients(s64 a0, u32 a1, s64 a2, u32 a3, u64 *a4, void *a5, f64 a6);
s64 criDspButterworthFilter_BuildSections(s64 a0, u32 a1, s64 a2, u32 a3, u64 *a4, s64 a5, u32 *a6, s64 a7, f64 a8, f64 a9, u32 *a10);
f64 *criDspButterworthFilter_CalculatePoles(void *a0, f64 *a1, u32 *a2, u64 *a3, u32 *a4, f64 a5, f64 a6);
bool criDspButterworthFilter_DesignBilinear(s64 a0, f64 a1, f64 a2, f64 a3);
s64 criDspButterworthFilter_CalculateCoefficients(u64 a0, s64 a1, f32 a2, f32 a3, f32 a4);
extern f64 CRI_PI HIDDEN;
#ifdef __cplusplus
}
#endif

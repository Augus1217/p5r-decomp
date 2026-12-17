#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
const char *criAfxMatrix_GetName(void);
s64 criAfxMatrix_CalcWorkSize(u32 *a0);
u64 criAfxMatrix_Create(u32 *a0, s64 a1, s32 a2);
void *criAfxMatrix_CopyCoefficients(s64 a0);
void criAfxI3DL2Reverb_Init(void);
void criAfxI3DL2Reverb_Term(void);
u32 *criAfxMatrixMixer_Process(void *a0, s64 a1, s64 a2, u32 a3, s32 a4, u32 *a5);
s64 criAfxMatrix_SetCoefficient(u64 a0, u32 a1, f32 a2);
f32 criAfxMatrix_GetCoefficient(s64 a0, u32 a1);
#ifdef __cplusplus
}
#endif

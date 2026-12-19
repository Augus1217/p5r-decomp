#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAfx_CalculateWorkSize(u32 *a0);
u64 criAfx_Create(u32 *a0, s64 a1, s32 a2);
s64 criAfx_InitParameters(u64 a0);
void *criAfx_ClearBuffer(s64 a0);
void criAfxI3DL2Reverb_Finalize(void);
void criAfxAutoWah_Process(f32 *a0, s64 a1, s64 a2, u32 a3, s32 a4, u32 *a5);
s64 criAfx_SetBufferValue(u64 a0, u32 a1, f32 a2);
f32 criAfx_GetBufferValue(s64 a0, u32 a1);
s64 criAfx_GetChannelCount(u64 a0, u32 *a1, u32 *a2);
void *criAfxDucker_GetDescriptor(void);
extern f32 criAfxAutoWah_phase_pi HIDDEN;
extern f32 criAfxAutoWah_wah_ratio HIDDEN;
extern f32 criAfxAutoWah_sqrt2 HIDDEN;
extern f32 CRI_FLOAT_0_01 HIDDEN;
#ifdef __cplusplus
}
#endif

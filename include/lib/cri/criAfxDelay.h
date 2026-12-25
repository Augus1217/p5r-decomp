#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
const char *criAfxDelay_GetName(void);
const char *criAfxMultiTapDelay_GetName(void);
const char *criAfxEcho_GetName(void);
s32 criAfxDelay_CalcWorkSize(u32 *config);
s32 criAfxChorus_CalcWorkSize(u32 *config);
s32 criAfxMultiTapDelay_CalcWorkSize(u32 *config);
u64 criAfxDelay_Create(s64 config, s64 work, s32 maxWorkSize);
s64 criAfxDelay_UpdateParameter(s64 delay);
u32 *criAfxMultiTapDelay_Create(s64 config, s64 work, s32 maxWorkSize);
void criAfxMultiTapDelay_UpdateParameter(s64 multiTapDelay);
u64 criAfxChorus_Create(s64 config, s64 work, s32 maxWorkSize);
f32 criAfxChorus_UpdateParameter(s64 chorus);
void criAfxEffect_Nop(void);
void criAfxEffect_Idle(void);
void criAfxEffect_Skip(void);
void *criAfxDelay_Reset(s64 delay);
s64 criAfxDelay_Validate(u64 delay);
s64 criAfxDelay_Update(u64 delay, s64 in, s64 out, u32 count, s32 flag, u32 *pOverflow);
u32 *criAfxSurround_Process(void *a0, s64 a1, s64 a2, u32 a3, s32 a4, u32 *a5);
u32 *criAfxSurround_MixChannels(void *a0, u64 *a1, s64 a2, s32 a3, u32 a4);
s64 criAfxDelay_UpdateMix(u64 delay, s64 in, s64 out, u32 count, s32 flag, u32 *pOverflow);
f32 criAfxDelay_Blend(s64 a0, u32 a1, f32 *a2, f32 *a3, f32 *a4, f32 *a5, f32 *a6, u64 a7, f32 a8, f64 a9) HIDDEN;
s64 criAfxDelay_SetParameter(u64 a0, u32 a1, f32 a2);
s64 criAfxMultiTapDelay_SetParameter(u64 a0, u32 a1, f32 a2);
f32 criAfxDelay_GetParameter(s64 a0, u32 a1);
f32 criAfxMultiTapDelay_GetParameter(s64 a0, u32 a1);
s64 criAfxDelay_GetNumProcessChannels(u64 a0, u32 *a1, u32 *a2);
s64 criAfxMultiTapDelay_GetNumProcessChannels(u64 a0, u32 *a1, u32 *a2);
extern f32 criDsp_delay_modulation_offset HIDDEN;
extern f32 criAfxMultiTapDelay_feedback_ratio HIDDEN;
#ifdef __cplusplus
}
#endif

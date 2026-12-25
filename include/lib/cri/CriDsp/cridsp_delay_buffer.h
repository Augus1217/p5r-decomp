#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criDspDelayBuffer_Init(s64 buffer, s32 taps, u32 delay, void *work);
void criDspDelayBuffer_SetDelay(CriDspDelayBuffer *a0, u32 a1);
void *criDspDelayBuffer_InitTap(s64 buffer, s32 taps, u32 delay, void *work);
void *criDspDelayBuffer_Reset(s64 buf);
s64 criDspDelayTap_SetDelay(u64 tap, u32 delay);
u32 *criDspDelayBuffer_ProcessWithCrossfade(void *a0, u32 a1, u32 a2, s64 *a3, s64 *a4, void *a5, s64 a6);
s64 criDspDelayBuffer_GetReadWriteSpan(u64 a0, u32 a1, s64 a2);
s64 criDspDelayBuffer_GetDelayedReadSpan(u64 a0, s32 a1, u32 a2, s64 a3);
u32 *criDspDelayBuffer_Advance(void *a0, s64 a1);
u32 *criDspDelayBuffer_Process(u32 *a0, u32 a1, u32 a2, s64 *a3, s64 *a4);
void criDspDelayBuffer_Blend(f32 a0, f32 a1, s64 a2, u32 a3, s32 *a4, f32 *a5, f32 *a6, f32 *a7, u32 *a8) HIDDEN;
u32 *criDspDelayBuffer_Write(void *a0, u32 a1, u64 *a2);
u32 *criDspDelayBuffer_Read(void *a0, u32 a1, u64 *a2);
u32 *criDspDelayBuffer_WriteAndRead(u32 *a0, u32 a1, u64 *a2);
f32 criDspAllpass_SetDelay(s64 allpass, u32 delay, f32 gain);
void *criDspDelayBuffer_Clear(s64 buf);
s64 criDspAllpassFilter_Process(u64 a0, u32 a1, s64 a2, s64 a3);
f32 criAfxDelayFilter_SetParameter(s64 a0, u32 a1, u32 a2, f32 a3, f32 a4, f32 a5);
void *criAfxReverbChannel_Reset(s64 channel);
s64 criDspCombFilter_Process(u64 a0, u32 a1, s64 a2, s64 a3);
extern f32 criDsp_allpass_gain HIDDEN;
extern f32 criDsp_allpass_gain_negated HIDDEN;
#ifdef __cplusplus
}
#endif

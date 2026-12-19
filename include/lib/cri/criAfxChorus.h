#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAfxChorus_GetWorkSize(u32 *a0);
u64 criAfxBitcrusher_Create(u32 *a0, s64 a1, s32 a2);
void criAfxBitcrusher_UpdateParameter(s64 a0);
void *criAfxChorus_ClearState(s64 a0);
void criAfxChorus_NoOp(void);
s64 criAfxChorus_Process_0(u64 a0, s64 a1, s64 a2, u32 a3, s32 a4, s32 *a5);
s64 criAfxChorus_SetParameter(u64 a0, u32 a1, f32 a2);
f32 criAfxChorus_GetParameter(s64 a0, u32 a1);
s64 criAfxChorus_GetNumTaps(u64 a0, u32 *a1, u32 *a2);
void *criAfxChorus_GetDescriptor(void);
const char *criAfxBusBufferPool_GetName(void);
s32 criAfxBusBufferPool_GetWorkSize(u32 *a0);
u64 criAfxBusBufferPool_Create(f32 **a0, s64 a1, s32 a2);
void criAfxBusBufferPool_NoOp(void);
void *criAfxDelayCompensator_Reset(u32 *a0);
void *criAfxDelayCompensator_Process(u32 *a0, s64 a1, s64 a2, u32 a3, s32 a4, u32 *a5);
void criAfxChorus_NoOp_0(void);
f32 criAfxBusBufferPool_GetVolume(void);
void *criAfxDelayCompensator_SetProcessInfo(u32 *a0);
s64 criAfxBusBufferPool_GetSampleInfo(u64 a0, u32 *a1, u32 *a2);
void *criAfxDelay_GetDescriptor(void);
void *criAfxPitchShifter_GetDescriptor(void);
const char *criAfxChorus_GetName(void);
const char *criAfxFlanger_GetName(void);
s32 criAfxChorus_GetWorkSize_0(s32 *a0);
s32 criAfxChorus_GetWorkSizeWithDefaults(u32 *a0);
u64 criAfxChorus_Create_0(s64 a0, s64 a1, s32 a2);
f32 criAfxChorus_UpdateParameters(s64 a0);
u64 criAfxFlanger_Create(u32 *a0, s64 a1, s32 a2);
void criAfxFlanger_UpdateParameters(s64 a0);
void criAfxFlanger_NoOp(void);
void *criAfxChorus_ClearBuffer(s64 a0);
void criAfxChorus_Process(s64 chorus, s64 *inBufs, s64 *outBufs, u32 numSamples, s32 isAppend, u32 *pError);
s64 criAfxChorus_AdvanceBuffer(u64 a0, s64 a1, s64 a2, s32 a3, s32 a4, u32 *a5);
s64 criAfxChorus_SetParameter_0(u64 a0, u32 a1, f32 a2);
f32 criAfxChorus_GetParameter_0(s64 a0, u32 a1);
s64 criAfxChorus_GetNumProcessChannels(u64 a0, u32 *a1, u32 *a2);
void *criAfxLimiter_GetDescriptor(void);
void *criAfxFlanger_GetDescriptor(void);
void *criAfxGain_GetDescriptor(void);
extern f64 CRI_DSP_TWO_PI HIDDEN;
#ifdef __cplusplus
}
#endif

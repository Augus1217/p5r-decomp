#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomPlayer_Update(void);
s64 criAtomPlayer_GetState(void);
void criMv_noop(void);
s64 criAtomPlayer_GetNumChannels(void);
void criAtomPlayer_Pause(void);
void criAtomPlayer_Resume(void);
void criAtomExPlayer_Nop(void);
s64 criAtomExPlayer_GetAlignSize(void);
s64 criAtomPlayer_GetSamplingRate(void);
void criAtomExPlayer_Stub(void);
s64 criAtomExPlayer_GetCount(void);
s64 criAtomVoice_GetNativeInterface(void);
s64 criAtomVoice_SetNativeInterface(s64 result);
void *criAtomExPlayer_SetWorkBuffer(void);
void *criAtomVoice_GetFallbackInterface(void);
s64 criAtomExPlayer_GetOptions(void);
s64 criAtomExPlayer_InitializeTimer(void);
void criAtomExPlayer_FinalizeTimer(void);
void criAtomExPlayer_Hook(void);
void criAtomExPlayer_Callback(void);
s64 criAtomExPlayer_GetObjectSize(void);
u64 criAtomPlayer_CreateFromWork(f32 *volume, void *work, s32 workSize);
void criAtomExPlayer_DecrementRefCount(void);
s64 criAtomExPlayer_SetBufferSize(s64 a0, s32 a1);
u64 criAtomExPlayer_StartTimer(s64 a0);
u64 criAtomExPlayer_StopTimer(s64 a0);
s64 criAtomExPlayer_EnableUpdate(u64 a0);
s64 criAtomExPlayer_ConsumeTimer(s64 a0);
s64 criAtomExPlayer_FillPacket(s32 *a0, s64 a1);
void *criAtomPlayer_ApplyVolume(void *player, f32 volume);
s64 criAtomExPlayer_GetValue(s64 player);
s64 criAtomExPlayer_GetInfo(u64 player, u64 *outQword, u32 *outDword);
s32 criAtomPlayer_SetSamplingRate(void *player, s32 samplingRate);
void criAtomExPlayer_Dummy(void);
s32 *criAtomExPlayer_CalculateBufferSize(void *player);
u64 criAtomExPlayer_AdvanceTimer(u64 a0);
s64 criAtomStdStreamer_Clear(void);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomVoice_CalculateNativeWorkSize(s32 *a0);
s64 criAtomVoice_Initialize(s32 *a0, s64 a1, s32 a2);
s64 criAtomVoice_Finalize(void);
s64 criAtomVoice_DestroyListItem(s64 a0, s64 a1) HIDDEN;
void criAtomEx_ExecuteHandles(void);
s32 criAtomVoice_CalculateNcWorkSize(s32 ncVoice, CriAtomVoiceConfigTag *config);
CriAtomVoiceObj *criAtomVoice_Create(s32 a0, CriAtomVoiceConfigTag *a1, void *a2, s32 a3);
void criAtomVoice_SetDefaultParameters(CriAtomVoiceObj *a0);
u64 *criAtomVoice_Destroy(void *a0);
void criAtomVoice_SetSamplingRate(CriAtomVoiceObj *a0, s32 a1);
void criAtomVoice_Setup(CriAtomVoiceObj *a0, s32 a1, CriSjxTag *a2, s32 a3, void *a4);
void criAtomVoice_Start(CriAtomVoiceObj *a0);
void criAtomVoice_Stop(CriAtomVoiceObj *a0);
void criAtomVoice_Pause(CriAtomVoiceObj *a0, s32 a1);
s32 criAtomVoice_IsPaused(CriAtomVoiceObj *a0);
s32 criAtomVoice_GetStatus(CriAtomVoiceObj *a0);
void criAtomVoice_SendCommand(u32 *a0, s64 a1, s64 a2);
s32 criAtomVoice_GetLatency(u64 a0);
s32 criAtomVoice_GetStatusLocked(u64 a0);
void criAtomVoice_SetVolumeBias(CriAtomVoiceObj *a0, f32 a1);
void criAtomVoice_SetVolume(CriAtomVoiceObj *a0, f32 a1);
void criAtomVoice_SetPitch(CriAtomVoiceObj *a0, f32 a1);
void criAtomVoice_SetPan(CriAtomVoiceObj *a0, s32 a1, f32 a2);
s64 criAtomVoice_ClearSendLevel(CriAtomVoiceObj *voice);
void criAtomVoice_SetSendLevel(CriAtomVoiceObj *a0, s32 a1, s32 a2, f32 a3);
void criAtomVoice_SetSendLevelArray(CriAtomVoiceObj *a0, s32 a1, s32 a2, f32 *a3);
void criAtomVoice_SetDspActiveSwitch(CriAtomVoiceObj *a0, u32 a1, s32 a2);
void criAtomVoice_SetDspParameter(s64 a0, u32 a1, u32 a2, long double a3);
void criAtomVoice_SetDspActiveLocked(s64 a0);
void criAtomVoice_ApplyDspParameters(s64 a0, u32 a1);
void criAtomVoice_SetBusSendLevel(s64 a0, u32 a1, u32 a2, long double a3);
void criAtomVoice_ResetBusSendLevel(s64 a0);
extern f32 CRI_PAN_QUARTER_PI HIDDEN;
extern u32 CRIATOMVOICE_STATUS_TABLE[6] HIDDEN;
#ifdef __cplusplus
}
#endif

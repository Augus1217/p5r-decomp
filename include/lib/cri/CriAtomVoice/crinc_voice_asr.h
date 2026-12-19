#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 j_criNcVoiceAsr_GetAmbisonicRackId(void);
CriNcVoiceInterfaceTag *criNcVoiceAsr_GetInterface(void);
s64 criNcAsr_CalculateWorkSize(s64 a0);
s32 criNcAsrRack_CalculateWorkSize(u32 *config);
s64 criNcAsr_Initialize(s64 a0, s64 a1);
CriNcAsrRackTag *criNcAsrRack_Create(CriNcAsrRackConfigTag *a0, void *a1, s32 a2);
void criNcAsrRack_DestroyAll(void);
void criNcAsrRack_Destroy(s64 a0);
s64 criNcAsr_GetHandle(s32 a0);
CriAsrTag *criNcVoiceAsr_GetAsrHn(s32 a0);
s32 criNcVoiceAsr_GetState(s32 a0);
u64 criNcVoiceAsr_GetLatency(s32 a0);
s64 criNcVoiceAsr_GetAmbisonicRackId(void);
bool criNcVoiceAsr_IsValid(u32 a0);
CriAsrTag *criNcVoiceAsr_Stop(s32 a0);
CriAsrTag *criNcVoiceAsr_Update(s32 a0);
CriAsrTag *criNcVoiceAsr_IsBusy(s32 a0);
s64 criNcVoiceAsr_Execute(u64 *a0, u32 a1);
void criNcVoiceAsr_Nop(void);
void criNcVoiceAsr_StopAll(void);
s64 criNcVoiceAsr_CalculateWorkSize(s64 a0);
void *criNcVoiceAsr_Create(CriNcVoiceConfigTag *a0, void *a1, s32 a2);
s64 j_criAsrVoice_Destroy(void);
s32 criNcVoiceAsr_Setup(void *a0, s32 a1, s32 a2, void *a3);
s64 criAsrVoice_Prepare(CriAsrVoiceTag *a1);
void j_criAsrVoice_Stop(CriAsrVoiceTag *a0);
void j_criAsrVoice_Flush(CriAsrVoiceTag *a0);
s64 criAsrVoice_Halt(void);
s64 criAsrVoice_Append(void);
s64 criAsrVoice_Enqueue(void);
void j_criAsrVoice_Pause(CriAsrVoiceTag *a0, s32 a1);
s64 j_criAsrVoice_IsPlaying(CriAsrVoiceTag *a0);
s64 criAsrVoice_GetPosition(void);
s64 criAsrVoice_ApplySamplingRate(void);
#ifdef __cplusplus
}
#endif

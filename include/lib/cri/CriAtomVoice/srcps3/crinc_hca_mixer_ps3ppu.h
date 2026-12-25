#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criNcHcaMixer_CalculateWorkSize(CriNcHcaMixerConfigTag *a0);
CriNcHcaMixerTag *criNcHcaMixer_Create(CriNcHcaMixerConfigTag *a0, void *a1, s32 a2);
void criNcHcaMixer_Destroy(CriNcHcaMixerTag *a0);
u64 *criNcHcaMixer_Finalize(s64 a0);
s64 criNcHcaMixer_SetState(CriNcHcaMixerTag *mixer, s32 state);
void criNcHcaMixer_Start(CriNcHcaMixerTag *a0);
void criNcHcaMixer_ExecuteMain(s64 a0, s32 a1) HIDDEN;
CriNcHcaMixerConfigTag *criNcHcaMixer_GetMixerConfig(CriNcHcaMixerTag *a0);
s32 criNcHcaMixer_AddVoice(CriNcHcaMixerTag *a0, CriNcvHcaMxTag *a1);
void criNcHcaMixer_RemoveVoice(CriNcHcaMixerTag *a0, s32 a1);
void criNcHcaMixer_SetSendLevel(CriNcHcaMixerTag *a0, s32 a1, s32 a2, s32 a3, f32 a4);
void criNcHcaMixer_SetBandpassFilter(CriNcHcaMixerTag *a0, s32 a1, f32 a2, f32 a3);
s64 criNcHcaMixer_GetNumTotalDecodedSamples(s64 a0);
#ifdef __cplusplus
}
#endif

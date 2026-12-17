#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAsrVoice_Destroy(CriAsrVoiceTag *a1);
void criAsrVoiceList_RemoveVoice(CriAsrVoiceListTag *a0, CriAsrVoiceTag *a1);
void criAsrVoice_Execute(CriAsrVoiceTag *a0, CriAsrProcessTag *a1);
s64 criAsrVoice_GenerateData(s64 a0, u32 a1, s64 *a2, long double a3);
s32 criAsrVoice_IsPlaying(CriAsrVoiceTag *a0);
CriAsrVoiceTag *criAsrVoice_Update(CriAsrVoiceTag *a1);
void criAsrVoice_Stop(CriAsrVoiceTag *a0);
void criAsrVoice_Pause(CriAsrVoiceTag *a0, s32 a1);
void criAsrVoice_Flush(CriAsrVoiceTag *a0);
s64 criAsrVoice_SetLength(CriAsrVoiceTag *a1, f32 a1_);
s64 criAsrVoice_ReadPosition(CriAsrVoiceTag *a1, u64 *a1_, u32 *a3);
s64 criAtomExPlayer_GetMinLimit(s64 a0);
u32 *criAsrVoice_SetSamplingRate(CriAsrVoiceTag *a1, s32 a1_);
s64 criAtomExPlayer_StoreVolumeMatrix(s64 a0, s32 a1, s32 a2, s32 *a3);
s64 criAsrVoice_Reset(s64 a0, u32 a1, s16 a2, u32 a3);
void criAsrVoice_ClearHaltState(void *voice);
s64 criAsrVoice_LinkTail(CriAsrVoiceTag *a1, u64 *a1_);
s64 criDsp_SetSlot(s64 a0, s32 a1, char a2, f32 a3);
u64 *criDsp_ClearSlots(s64 a0);
s64 criDsp_CountSlots(s64 a0);
s64 criAtomExPlayer_GetFlags(s64 a0);
s64 criAtomExPlayer_GetMaxVoices(s64 a0);
s64 criAsrVoice_SetList(u64 a0, s64 a1);
s64 criAsrVoice_GetBusId(CriAsrVoiceTag *a1);
#ifdef __cplusplus
}
#endif

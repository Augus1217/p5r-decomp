#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAtomSoundPlayer_SetWaveIdPair(s64 a0, s64 a1, s32 a2, s64 a3, s32 a4);
s32 criAtomSoundPlayer_AddStreamSlot(s64 a0, s64 a1);
s64 criAtomSoundPlayer_AddSlotPair(s64 a0, s64 a1, s64 a2);
s32 criAtomSoundPlayer_AddSlotInfo(s64 a0, s64 *a1);
s32 criAtomSoundPlayer_AddSlotValue(s64 a0, u64 *a1);
s64 criAtomSoundPlayer_SetSlotFormat(u64 a0, s32 a1, s32 a2);
s64 criAtomSoundPlayer_SetSlotNumChannels(u64 a0, s32 a1, s32 a2);
s64 criAtomSoundPlayer_SetSlotSamplingRate(u64 a0, s32 a1, s32 a2);
s64 criAtomSoundPlayer_SetSlotVolume(u64 a0, s32 a1, f32 a2);
s64 criAtomSoundPlayer_SetSlotRendererType(u64 a0, s32 a1, s32 a2);
s64 criAtomSoundPlayer_SetSlotId(u64 a0, s32 a1, s32 a2);
s64 criAtomSoundPlayer_SetSlotMode(u64 a0, s32 a1, char a2);
s64 criAtomSoundPlayer_SetSlotFlag(u64 a0, s32 a1, char a2);
s64 criAtomSoundPlayer_SetSlotParam(u64 a0, s32 a1, s64 a2, s16 a3);
s64 criAtomSoundPlayer_SetSlotRange(u64 a0, s32 a1, s32 a2, s32 a3);
s64 criAtomSoundPlayer_SetSlotPointer(u64 a0, s32 a1, s64 a2);
s32 criAtomSoundPlayer_AddComplex(s64 a0, CriAtomParameter2ObjTag *a1);
void criAtomSoundPlayer_StartSlot(s64 a0, s64 a1, s64 a2);
void criAtomSoundPlayer_Stop(s64 a0, s32 a1);
void criAtomSoundPlayer_ClearError(CriAtomSoundPlayerTag *a0);
s64 criAtomSoundPlayer_ExecuteAll(void);
void criAtomSoundPlayer_ExecuteMain(s32 a0);
void j_criAtomSoundPlayer_ExecuteMain(s32 a0);
s32 criAtomSoundPlayer_GetStatus(CriAtomSoundPlayerTag *a0);
void criAtomSoundPlayer_StopPlayback(s64 a0, u32 a1, s32 a2);
void criAtomSoundPlayer_StopPlaybackWithoutRelease(s64 a0, u32 a1, s32 a2);
void criAtomSoundPlayer_PausePlayback(s64 a0, u32 a1, s32 a2, s32 a3);
s32 criAtomSoundPlayer_GetPlaybackStatus(CriAtomSoundPlayerTag *a0, u32 a1);
s64 criAtomSoundPlayer_GetPlaybackTime(CriAtomSoundPlayerTag *a0, u32 a1);
s64 criAtomSoundPlayer_GetPlaybackTimeSyncedWithAudioMicro(s64 a0, u32 a1);
CriAtomSoundComplexTag *criAtomSoundPlayer_GetMaximumOvertimeMicro(s64 a0, u32 a1);
CriAtomPlayerTag *criAtomSoundPlayer_GetAtomPlayer(CriAtomSoundPlayerTag *a0, u32 a1);
CriAtomSoundComplexTag *criAtomSoundPlayer_IsComplexActive(s64 a0, u32 a1, s32 a2);
CriAtomSoundComplexTag *criAtomSoundPlayer_StopSound(s64 a0, u32 a1, s32 a2, u32 a3);
CriAtomSoundComplexTag *criAtomSound_FindComplexItem(s64 a0, u32 a1, s32 a2);
extern u32 criAtomSoundPlayer_statusTable[6] HIDDEN;
#ifdef __cplusplus
}
#endif

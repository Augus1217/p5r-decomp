#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomExPlayback_Finalize(void);
s64 criAtomExPlayback_GetCount(void);
CriAtomExPlaybackInfoTag *criAtomExPlaybackInfo_AllocateInfo(CriAtomExPlayerParameter *a0, char *a1);
void criAtomExPlaybackInfo_FreeInfo(CriAtomExPlaybackInfoTag *a0);
void criAtomExPlaybackInfo_RemovePlayingCueOfCategories(void *a0);
s64 criAtomExPlaybackInfo_DecrementNumPlaybackCuesOfCategories(u64 a0);
CriAtomExPlaybackInfoTag *criAtomExPlaybackInfo_AllocateChildInfo(CriAtomExPlaybackInfoTag *a0, char *a1);
u32 criAtomExPlaybackInfo_PlaybackInfoToId(CriAtomExPlaybackInfoTag *a0);
CriAtomExPlaybackInfoTag *criAtomExPlaybackInfo_PlaybackIdToInfo(u32 a0);
void criAtomExPlaybackInfo_RemoveSequence(s64 a0, u32 a1);
void criAtomExPlaybackInfo_Stop(s64 a0, u32 a1, u32 a2);
void criAtomExPlaybackInfo_SetGroingToStopFlag(CriAtomExPlaybackInfoTag *a0);
void criAtomExPlaybackInfo_StopWithoutReleaseTime(s64 a0, u32 a1);
void criAtomExPlaybackInfo_Mute(CriAtomExPlaybackInfoTag *a0, void *a1, s32 a2);
u32 *criAtomExPlaybackInfo_UpdateBeatSync(s64 a0, u32 *a1, s32 a2, long double a3, long double a4, long double a5);
s32 criAtomExPlaybackInfo_UpdateInfo(CriAtomExPlaybackInfoTag *a0);
s64 criAtomExPlaybackInfo_ApplyPlayerParameters(u64 a0, s64 a1);
void criAtomExPlaybackInfo_Pause(CriAtomExPlaybackInfoTag *a0, s32 a1);
void criAtomExPlaybackInfo_UpdateCategoryInfo(CriAtomExPlaybackInfoTag *a0, s32 a1, u32 a2, u32 a3);
void criAtomExPlaybackInfo_AddPlaybackInfoList4Event(CriAtomExPlaybackInfoTag *a0, CriDsSList *a1, char *a2, u16 a3);
CriAtomExPlaybackInfoTag *criAtomExPlaybackInfo_GetFirstChild(CriAtomExPlaybackInfoTag *a0);
s64 criAtomExPlaybackInfo_SwapFirstLastChild(u64 a0);
char *criAtomExPlayback_GetCueName(s64 a0);
char *criAtomExPlayback_GetAcbName(s64 a0);
CriAtomParameter2ObjTag *criAtomExPlayback_IsLoopInfinite(void *a0);
u64 *criAtomExPlaybackSound_AllocateSound(void);
#ifdef __cplusplus
}
#endif

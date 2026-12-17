#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAtomExCategory_Initialize(s32 a0, s32 a1, s64 a2, s32 a3, s64 a4, s32 a5);
void criAtomExCategory_Finalize(void);
void criAtomExCategory_RemoveItemList(s32 a0);
s32 criAtomExCategory_GetInitializeParams(s32 *a0, s32 *a1, s32 *a2);
void criAtomExCategory_IncrementNumPlaybackCues(s16 a0, s32 a1, s32 a2, CriAtomExPlaybackInfoTag *a3);
s64 criAtomExCategory_IncrementNumPlaybackCuesForReact(u64 a0, s32 a1, s32 a2, long double a3, long double a4);
void criAtomExCategory_DecrementNumPlaybackCues(s16 a0, s32 a1, s32 a2, CriAtomExPlaybackInfoTag *a3);
s64 criAtomExCategory_DecrementNumPlaybackCuesForReact(u64 a0, s32 a1, s32 a2);
void criAtomExCategory_ExecuteReact(s16 a0);
void criAtomExCategory_ExecuteMain(void);
void criAtomExCategory_Update(void);
s64 criAtomExCategory_MakeItemList(s32 *a0);
s64 criAtomCategory_AttachReact(s64 a0, s64 a1);
s64 criAtom_ApplyVoiceLimit(s16 a0, s64 a1);
s64 criAtom_Get3dDistance(s64 a0, f32 *a1);
u64 *criAtom_MoveNodeToFreeList(void *list, s64 node);
s64 criAtomExCategory_GetCategoryByIndex(u16 a0);
f32 criAtom_GetCategoryVolume(u16 categoryId);
s64 criAtomExCategory_SetVolumeById(u32 a1, f32 a1_);
f32 criAtomExCategory_GetVolumeById(u32 a1);
void criAtomExCategory_SetPauseByIndex(u16 a0, s32 a1);
s64 criAtomExCategory_SetVolumeFade(u16 a0, s64 a1, s64 a2, s64 a3, f64 a4);
void criAtomExCategory_FadePauseByIndex(u16 a0, u16 a1, u32 a2, long double a3);
void criAtomExCategory_SetAisacById(u32 a0, u32 a1, f32 a2);
s64 criAtomExCategory_GetById(u16 categoryId);
s32 criAtomExCategory_IsHavingKey(s16 a0, u32 a1);
s64 criAtomExCategory_CheckMultiplePlaybackProhibitionTimeFromPlayerParameter(CriAtomExPlayerParameter *a0);
s64 criAtomExCategory_CheckMultiplePlaybackProhibitionTimeFromParameter(s64 a0);
#ifdef __cplusplus
}
#endif

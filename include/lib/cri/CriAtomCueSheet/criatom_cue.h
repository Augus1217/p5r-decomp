#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAtomExCue_CreateInternal(s32 *a0, CriAtomCueSheetObjTag **a1, s16 *a2);
void criAtomExCue_StopByLimit(s64 a0, s64 a1, u32 a2);
void criAtomCueLimit_RemovePlayingCue(CriDsSList *a0, CriAtomCueLimit *a1);
s64 criAtomExCue_IsPlayable(s64 a0);
void criAtomExCue_PlayInternal(u16 a0, s32 a1, CriAtomCueSheetObjTag *a2, CriAtomCuePlayInfoTag *a3, CriAtomParameter2ObjTag *a4);
void criAtomExCue_PlayType(CriAtomBinaryReferenceType a0, s64 a1);
void criAtomExCue_Play(CriAtomCueTag *a0, CriAtomCuePlayInfoTag *a1);
void criAtomExCue_SetCallbackTypeEnd(s64 a0, s64 a1);
void criAtomExCue_PlayWaveform(s64 a0);
void criAtomExCue_PlayLinkCue(s64 a0, s32 a1, void *a2);
s32 criAtomExCue_IsAciveNextBlock(s64 a0, s64 a1, s32 *a2, u16 a3);
s32 criAtomExCue_PrepareBlock(s64 a0, s64 a1, s64 a2, u32 a3, u16 a4, s32 a5);
void *criAtomExCue_SetupSequenceTrack(s64 a0, u16 **a1, s64 a2, u16 **a3, s32 a4, s64 a5);
void criAtomExCue_SetupActionTrack(void *a0, s32 a1, s32 a2, void *a3);
void criAtomExCue_SetupAisacs(s64 a0, CriAtomParameter2ObjTag *a1, CriAtomParameter2ObjTag *a2, u32 a3, u16 *a4, s32 a5, u16 *a6, u8 *a7, s64 a8);
s64 criAtomExCue_SelectRandomIndex(s32 a0, u16 a1, s16 a2, void *a3, u16 *a4, u16 *a5, u16 a6);
u64 criAtomExCue_UpdateRandomOrder(u64 a0, s32 a1, s32 a2, void *a3, u16 a4, s16 *a5, char *a6, char **a7);
void criAtomExCue_SetDefaultParameters(CriAtomParameter2ObjTag *a0);
CriAtomSequencePlayListItemTag *criAtomExCue_CreatePlayListItem(s64 a0, s64 a1);
CriAtomCueParameterTag *criAtomExCue_IsSettingOrSetCueParameter(s64 a0);
s64 criAtomExCue_SubmitTrackRequest(s64 a0, s64 a1);
CriAtomSequenceTrackTag *criAtomExCue_SetupAisacTrackRange(void *a0, u16 a1, u16 a2, s64 a3);
void criAtomExCue_SetupTrackRange(u64 *a0, s16 a1, u16 a2, s64 a3);
s32 criAtomCueLimit_SetupList(u16 *a0, s64 a1, s32 a2);
s32 criAtomCueLimit_AddResumeCue(s64 a0);
s32 criAtomCueLimit_EnqueueCue(s64 a0, s64 a1, s64 a2);
char *criAtomExCue_ReportUnknownLink(s64 a0);
void criAtomExCue_PlaySynth(s64 *a0);
extern s64(*criAtomExCue_event_callback)(u64, u64, u64) HIDDEN;
#ifdef __cplusplus
}
#endif

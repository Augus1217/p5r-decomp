#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomSequenceBlock_Initialize(s64 a0);
s64 criAtomSequenceTrack_Finalize(s64 a0);
void criAtomSequence_Finalize(void);
void criAtomSequence_Execute(void);
CriAtomSequenceTag *criAtomSequence_GetSequence(void);
void criAtomSequence_FreePlaybackInfo(s64 a0);
s64 criAtomSequence_AllocateSequenceBlock(s64 a0, s64 a1);
void criAtomSequenceBlock_Release(s64 a0);
void criAtomSequence_FreeSequenceTrack(CriAtomSequenceTrackTag *a0);
CriAtomSequenceBlockManegerTag *criAtomSequence_AllocateBlockManeger(void);
void criAtomSequence_FreeBlockManeger(CriAtomSequenceBlockManegerTag *a0);
s64 criAtomSequence_AllocateSequenceActionTargetInfo(void);
s64 criAtomSequence_FreeSequenceActionTargetInfo(u64 a0);
s64 criAtomSequence_AllocateActionParam(void);
void criAtomSequence_FreeActionParam(CriAtomSequenceActionParamTag *a0);
void criAtomSequence_AddPrepareList(CriAtomSequencePlayListItemTag *a0);
CriAtomSequenceTrackTag *criAtomSequence_AllocateSequenceTrack(void);
CriAtomSequencePlayListItemTag *criAtomSequence_AllocatePlayListItem(void);
void criAtomSequence_FreePlayListItem(CriAtomSequencePlayListItemTag *a0);
CriAtomSequencePlaybackInfoTag *criAtomSequence_AllocateSequencePlaybackInfo(CriAtomExPlaybackInfoTag *a0);
void criAtomSequence_AttachSequencePlaybackInfo(CriAtomSequencePlaybackInfoTag *a0);
s32 criAtomSequence_Stop(void *a0, s32 a1, s32 a2);
u32 *criAtomSequenceBlock_SetStopState(void *a0, u32 a1, u32 a2);
void criAtomSequence_Mute(CriAtomExPlaybackInfoTag *a0, CriAtomSequenceActionParamTag *a1);
s64 criAtomSequence_ApplyTrackMute(u64 a0, s64 a1);
void criAtomSequence_FreeBlockList(s64 a0, u32 a1);
void criAtomSequence_FreeBlockAndTrackList(s64 a0, u32 a1);
void criAtomSequence_FreeChildList(s64 a0, u32 a1);
u32 *criAtomSequence_StopWithCueSheet(void *a0, u32 a1);
u32 *criAtomSequence_StopByCueSheet(void *a0, s64 a1, u32 a2);
s32 criAtomSequence_GetStatus(CriAtomExPlaybackInfoTag *a0);
s32 criAtomSequence_CountPlaying(s64 a0, s64 a1, u32 *a2);
s32 criAtomSequence_GetPlaybackTime(CriAtomExPlaybackInfoTag *a0, s32 *a1);
s32 criAtomSequence_FindPlaybackTime(s64 a0, s64 a1, u32 *a2, u64 *a3);
s64 criAtomSequence_GetPlayingFlag(s64 a0);
void criAtomSequence_ActivatePlayList(void);
void criAtomSequence_AddPlayingList2Track(s32 a0);
void criAtomSequenceTrack_AddPlayingList(CriAtomSequencePlayListItemTag *a0);
void criAtomSequence_SetGlobalVolume(f32 a0);
u32 *criAtomSequence_UpdateBlockList(void *a0, long double a1, long double a2, long double a3, s64 a4, s64 a5, s64 a6);
s64 criAtomSequence_ChangeFloat32ByVelocityForTrack(u64 a0, u32 a1, u32 a2, u16 a3, long double a4, f32 a5, long double a6);
u32 *criAtomSequence_FindTrack(s64 a0, s32 a1);
void criAtomSequencePlaybackInfo_OverwriteParameterFloat32(s64 a0, u16 a1, f32 a2);
CriAtomSequenceTrackTag *criAtomSequenceBlock_GetFirstTrack(CriAtomSequenceBlockTag *a0);
void criAtomSequenceBlock_MoveTrackItem(void *a0, void *a1);
s32 criAtomSequenceTrack_AddAisacId(s64 a0, u16 a1);
s64 criAtom_GetLinkedObject(u64 a0);
s32 criAtomSequenceBlock_Execute(s64 a0, s64 a1, s64 a2, u64 *a3);
bool criAtomSequenceBlock_UpdateChildren(s64 a0, s64 a1, u64 *a2);
void criAtomSequenceBlock_Jump(s64 a0, CriAtomExPlaybackInfoTag *a1);
s64 criAtomExCategory_ApplyParameters(u32 a0, s64 a1, s64 a2, s64 a3);
s64 criAtomSequence_ProcessCommands(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u32 a9);
u64 *criAtomSequenceBlock_SetPlaybackTime(void *a0, s64 a1);
s32 criAtomSequenceBlock_IsPlaying(s64 a0);
s32 criAtomSequence_ApplyAisacGraphs(s64 a0, s64 a1, CriAtomCueSheetObjTag *a2, u32 a3, long double a4);
s64 criAtom_StopPlayListItems(u64 a0, s32 a1, u32 a2);
void criAtomExCue_StartSequenceTrack(s64 a0, s64 a1, u32 *a2, CriAtomBinaryReferenceType a3, s32 a4);
void criAtom_CollectPlaybackInfoList(s64 a0, s64 a1, s64 a2);
void criAtomExPlayback_ExecutePauseAction(s64 a0, s64 a1, u16 a2, s64 a3, s32 a4, u32 a5);
void criAtom_ProcessTrackEvent(s64 a0, s64 a1, u16 a2, s64 a3, s32 a4, s32 a5);
void criAtom_SetPlaybackInfoListField(s64 a0, s64 a1, u16 a2, s64 a3, s32 a4);
void criAtom_StopPlaybackItem(s64 a0, u32 a1);
void criAtom_StopPlayListItem(s64 a0, u32 a1);
void criAtom_SetControlChange(s64 a0, s32 a1, u64 *a2);
void criAtom_FreePlayListItems(s64 a0, u32 a1);
s64 criAtom_PrepareBlockItem(u64 a0, s64 a1, s64 a2, s32 a3, s64 a4, u8 *a5, s64 a6);
void criAtom_StopMatchingPlayListItems(s64 a0, u32 a1);
void *criAtom_EnumerateTrackItems(void *a0, void *a1, s64 a2);
s64 criAtom_StartPlaybackOnce(u64 a0, s64 a1, long double a2, f64 a3, long double a4) HIDDEN;
u32 *criAtomExPlayback_ApplyPauseVolume(void *a0, s32 *a1, long double a2, long double a3) HIDDEN;
u32 *criAtomExPlayback_ApplyPauseVolumeWithFade(void *a0, s64 a1, long double a2, f64 a3, long double a4) HIDDEN;
void criAtomSequencePlayListItem_Tick(s64 a0, s32 a1);
s32 criAtomSequenceBlock_CountActivePlayers(s64 a0);
s64 criAtom_UseInstrument(s64 a0, s64 a1);
s32 criAtomPlayer_CanUseInstrument(s64 a0);
extern u32 criAtom_blockItemTypeTable[6] HIDDEN;
extern f32 criAtomSequence_globalVolumeMax HIDDEN;
extern void *criAtomSequence_parameterChangeList HIDDEN;
extern void *criAtomSequence_parameterChangeFreeList HIDDEN;
extern void *criAtomSequence_parameterChangeUsedList HIDDEN;
extern u16 criAtomSequence_commandCount HIDDEN;
#ifdef __cplusplus
}
#endif

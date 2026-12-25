#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomSoundVoice_SetMaxPitch(f32 a0);
s32 criAtomSoundVoice_SetGroupInfo(s32 a0, s32 *a1);
CriAtomSoundVoiceObjTag *criAtomSoundVoice_AllocateVoice(CriAtomSoundPacketP2VTag *a0, CriAtomSoundSlotTag *a1, CriAtomParameter2ObjTag *a2, void *a3);
s64 criAtomSoundVoice_UpdateParameter(s64 a0, CriAtomParameter2ObjTag *a1, s64 a2);
s32 criAtomSoundVoice_SetupVirtualize(s64 a0, CriAtomParameter2ObjTag *a1);
s64 criAtomSoundVoice_AllocatePlayer(u32 *a0, u32 a1, u32 a2);
s64 criAtomSoundVoice_AttachPlayer(u64 a0, s64 a1);
void criAtomSoundVoice_FreeVoice(CriAtomSoundVoiceObjTag *a0);
s32 criAtomSoundVoice_IsActive(CriAtomSoundVoiceObjTag *a0);
CriAtomPlayerTag *criAtomSoundVoice_GetAtomPlayer(CriAtomSoundVoiceObjTag *a0);
s64 criAtomSoundVoice_Execute(s64 a0, CriAtomSoundServerRequest a1, s32 a2, u32 a3, u32 a4, s64 a5, u32 a6, u32 *a7);
void criAtomSoundVoice_SetDataRequestCallback(CriAtomSoundVoiceObjTag *a0, void *a1, void *a2);
void criAtomSoundVoice_SetFilterCallback(CriAtomSoundVoiceObjTag *a0, void *a1, void *a2);
CriAtomSoundGroupInfoTag *criAtomSoundVoice_GetSoundGroupInfo(s64 a0, u32 a1);
s64 criAtomSoundVoice_ReleaseByHandle(u64 a0, u32 a1);
void criAtomSoundVoice_ForceResetBusSend(void);
s64 criAtomEx_SetHeap(u64 a0);
void *criAtomSoundVoice_ApplyVoiceParameter(s64 a0, CriAtomParameter2ObjTag *a1, f32 *a2);
void criAtom_NoOp(void) HIDDEN;
CriAtomSoundGroupInfoTag *criAtomSoundVoice_ReleasePlayer(s64 a0) HIDDEN;
s32 criAtomSoundVoice_CheckParameterUpdate(s64 a0, CriAtomParameter2ObjTag *a1, s32 a2);
s64 criAtomSoundVoice_ApplyParameters(s64 a0, CriAtomParameter2ObjTag *a1, s64 a2, u32 a3, u32 a4);
s32 criAtomSoundVoice_UpdatePlayerParameters(s64 a0, CriAtomParameter2ObjTag *a1, s64 a2, char a3, s32 a4);
s32 criAtomSoundVoice_CheckVirtualize(s64 a0, f32 a1);
s64 criAtom_SetAllocator(u64 a0);
extern f32 CRI_FLOAT_LN_2 HIDDEN;
extern f32 criAtomSoundVoice_maxFrequencyRatio HIDDEN;
extern char *criAtom_cueName HIDDEN;
#ifdef __cplusplus
}
#endif

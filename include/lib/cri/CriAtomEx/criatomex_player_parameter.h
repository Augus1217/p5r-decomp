#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomExPlayerParameter_ApplyToParameter2(CriAtomParameter2ObjTag *a0, s64 a1, long double a2, long double a3);
void *criAtomExPlayerParameter_RemoveInvalid(void *pParam);
void *criAtomExPlayerParameter_Reset(void *pParam);
s64 criAtomExPlayerParameter_FindParameterWithAllocateIfNotFound(void *a0, s32 a1, s32 a2);
s64 criAtomExPlayerParameter_SetParameterFloat32(void *a0, s32 a1, f32 a2);
s64 criAtomExPlayerParameter_GetVoicePoolParameter(void *a0, s32 a1, s32 a2);
s64 criAtomExPlayerParameter_GetSoundRendererParameter(void *a0, s32 a1, s32 a2);
s64 criAtomExPlayerParameter_GetValueById(s64 a0, u16 a1);
void criAtomExPlayerParameter_RemoveParameter(CriAtomExPlayerParameter *a0, u16 a1);
s64 criAtomExPlayerParameter_SetBusSendLevel(void *pPlayer, s16 busId, f32 level);
s32 criAtomExPlayerParameter_FindBusSendWithAllocateIfNotFound(void *pPlayer, u16 busId);
s32 criAtomExPlayerParameter_HasMasterOutBusSend(s64 a0);
s32 criAtomExPlayerParameter_GetNumSavedCategoryIndexes(CriAtomExPlayerParameter *a0);
s32 criAtomExPlayerParameter_SetCategoryIndex(CriAtomExPlayerParameter *a0, u16 a1);
u16 criAtomExPlayerParameter_GetCategoryIndex(CriAtomExPlayerParameter *a0, s32 a1);
s32 criAtomExPlayerParameter_SetCurrentSelectorLabel(CriAtomExPlayerParameter *a0, u16 a1, u16 a2);
s64 criAtomExPlayer_Assign3dSource(void *pPlayer, s64 pSource);
s64 criAtomExPlayer_Assign3dListener(void *pPlayer, s64 pListener);
s32 criAtomEx_CalculatePlayerWorkSize(void *pConfig);
void criAtom_CreateObjects(u32 *config, void *work);
extern f64 CRI_MICRO_SECONDS_PER_SECOND HIDDEN;
#ifdef __cplusplus
}
#endif

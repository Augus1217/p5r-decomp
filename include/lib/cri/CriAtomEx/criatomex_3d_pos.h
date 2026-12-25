#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
CriAtomEx3dSourceObjTag *criAtomEx3dSource_Create(CriAtomEx3dSourceConfigTag *a0, void *a1, s32 a2);
s64 criAtomEx3dSource_UpdatePosition(u64 a0, s32 *a1, s32 *a2) HIDDEN;
s64 criAtomEx3d_CalcRandomPosition_0(s64 a0, u32 *a1) HIDDEN;
void criAtomEx3d_Finalize(void);
void criAtomEx3dListener_Destroy(CriAtomEx3dListenerObjTag *a0);
void criAtomEx3dSource_Destroy(CriAtomEx3dSourceObjTag *a0);
void criAtomEx3dSource_ClearUpdateFlags(void);
bool criAtomEx3dSource_IsOwnerMatch(s64 a0, s64 a1);
bool criAtomEx3dSource_IsAttachable(s64 a0, s64 a1);
bool criAtomEx3dSource_IsEnabled(void);
s64 criAtomEx3d_GetListener(void);
void criAtomEx3dSourceList_Remove(s64 a0, u64 *a1);
void criAtomEx3dSource_Update(CriAtomEx3dSourceObjTag *a0);
void criAtomEx3dSource_ResetParameters(CriAtomEx3dSourceObjTag *a0);
void criAtomEx3dSource_SetPosition(CriAtomEx3dSourceObjTag *a0, CriAtomExVectorTag *a1);
f32 criAtomEx3dSource_SetConeOrientation(s64 a0, f32 *a1);
s64 criAtomEx3dSource_SetMinMaxAttenuationDistance(u64 a0, f32 a1, f32 a2);
s32 criAtomEx3dSource_IsEnabled_0(s64 a0);
f32 *criAtomEx3d_FindNearestListener(f32 *a0);
bool criAtomEx3d_IsAudible(s64 a0);
void *criAtomEx3dSource_Copy(s64 a0, s64 a1);
CriAtomEx3dListenerObjTag *criAtomEx3dListener_Create(CriAtomEx3dListenerConfigTag *a0, void *a1, s32 a2);
void criAtomEx3dListener_Update(CriAtomEx3dListenerObjTag *a0);
void criAtomEx3dListener_ResetParameters(CriAtomEx3dListenerObjTag *a0);
void criAtomEx3dListener_SetPosition(CriAtomEx3dListenerObjTag *a0, CriAtomExVectorTag *a1);
f32 criAtomEx3dListener_SetOrientation(f32 *a0, f32 *a1, f32 *a2);
void criAtomEx3dListener_SetDistanceFactor(CriAtomEx3dListenerObjTag *a0, f32 a1);
s32 criAtomEx_GetState(s64 a0);
u64 *criAtomAllocator_IsValid(void *a0);
void criAtom_CalcAttenuation(f32 *a0, f32 *a1, f32 *a2, s64 a3);
s64 criAtomPlayer_GetOutputSize(s64 a0, s32 a1, s32 a2);
extern void *criAtomEx3d_lock HIDDEN;
extern s32 criAtomEx3d_sourceCount HIDDEN;
extern s32 criAtomEx3d_listenerCount HIDDEN;
#ifdef __cplusplus
}
#endif

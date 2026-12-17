#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomExSoundObject_Initialize(void);
void criAtomExSoundObject_Finalize(void);
void criAtomExSoundObject_Destroy(CriAtomExSoundObjectTag *a0);
void criAtomExSoundObject_DeleteAllPlayers(CriAtomExSoundObjectTag *a0);
void criAtomExSoundObject_DeletePlayer(CriAtomExSoundObjectTag *a0, CriAtomExPlayerTag *a1);
void criAtomExSoundObject_EnumeratePlayersUnsafe(CriAtomExSoundObjectTag *a0, void *a1, void *a2);
CriAtomSoundGroupInfoTag *criAtomExSoundObject_GetSoundGroupInfo(CriAtomExSoundObjectTag *a0, s32 a1);
s64 criAtomExSoundObject_GetCategoryCueLimit(void *a0);
void criAtomExPlaybackInfo_UpdateCategory(s64 a0, s64 a1, s64 a2);
void criAtomExPlaybackInfo_RemoveCategoryCues(s64 a0, s64 a1, s64 a2);
#ifdef __cplusplus
}
#endif

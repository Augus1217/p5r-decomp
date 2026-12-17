#include "include_asm.h"
#include "lib/cri/CriAtomEx/criatomex_sound_object.h"

INCLUDE_ASM(criAtomExSoundObject_Initialize); // int criAtomExSoundObject_Initialize()
INCLUDE_ASM(criAtomExSoundObject_Finalize); // void criAtomExSoundObject_Finalize()
INCLUDE_ASM(criAtomExSoundObject_Destroy); // void criAtomExSoundObject_Destroy(CriAtomExSoundObjectTag *)
INCLUDE_ASM(criAtomExSoundObject_DeleteAllPlayers); // void criAtomExSoundObject_DeleteAllPlayers(CriAtomExSoundObjectTag *)
INCLUDE_ASM(criAtomExSoundObject_DeletePlayer); // void criAtomExSoundObject_DeletePlayer(CriAtomExSoundObjectTag *, CriAtomExPlayerTag *)
INCLUDE_ASM(criAtomExSoundObject_EnumeratePlayersUnsafe); // void criAtomExSoundObject_EnumeratePlayersUnsafe(CriAtomExSoundObjectTag *, void *, void *)
INCLUDE_ASM(criAtomExSoundObject_GetSoundGroupInfo); // CriAtomSoundGroupInfoTag *criAtomExSoundObject_GetSoundGroupInfo(CriAtomExSoundObjectTag *, int)
INCLUDE_ASM(criAtomExSoundObject_GetCategoryCueLimit); // __int64 criAtomExSoundObject_GetCategoryCueLimit(void *)
INCLUDE_ASM(criAtomExPlaybackInfo_UpdateCategory); // void criAtomExPlaybackInfo_UpdateCategory(__int64, __int64, __int64)
INCLUDE_ASM(criAtomExPlaybackInfo_RemoveCategoryCues); // void criAtomExPlaybackInfo_RemoveCategoryCues(__int64, __int64, __int64)

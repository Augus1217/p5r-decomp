#include "include_asm.h"
#include "lib/cri/CriAtomEx/criatomex_player_parameter.h"

INCLUDE_ASM(criAtomExPlayerParameter_ApplyToParameter2); // void criAtomExPlayerParameter_ApplyToParameter2(CriAtomParameter2ObjTag *, __int64, long double, long double)
INCLUDE_ASM(criAtomExPlayerParameter_RemoveInvalid); // void *criAtomExPlayerParameter_RemoveInvalid(void *pParam)
INCLUDE_ASM(criAtomExPlayerParameter_Reset); // void *criAtomExPlayerParameter_Reset(void *pParam)
INCLUDE_ASM(criAtomExPlayerParameter_FindParameterWithAllocateIfNotFound); // __int64 criAtomExPlayerParameter_FindParameterWithAllocateIfNotFound(void *, int, int)
INCLUDE_ASM(criAtomExPlayerParameter_SetParameterFloat32);
INCLUDE_ASM(criAtomExPlayerParameter_GetVoicePoolParameter); // __int64 criAtomExPlayerParameter_GetVoicePoolParameter(void *, int, int)
INCLUDE_ASM(criAtomExPlayerParameter_GetSoundRendererParameter); // __int64 criAtomExPlayerParameter_GetSoundRendererParameter(void *, int, int)
INCLUDE_ASM(criAtomExPlayerParameter_GetValueById); // __int64 criAtomExPlayerParameter_GetValueById(__int64, unsigned __int16)
INCLUDE_ASM(criAtomExPlayerParameter_RemoveParameter); // void criAtomExPlayerParameter_RemoveParameter(CriAtomExPlayerParameter *, unsigned __int16)
INCLUDE_ASM(criAtomExPlayerParameter_SetBusSendLevel); // __int64 criAtomExPlayerParameter_SetBusSendLevel(void *pPlayer, __int16 busId, float level)
INCLUDE_ASM(criAtomExPlayerParameter_FindBusSendWithAllocateIfNotFound); // __int64 criAtomExPlayerParameter_FindBusSendWithAllocateIfNotFound(void *pPlayer, unsigned __int16 busId)
INCLUDE_ASM(criAtomExPlayerParameter_HasMasterOutBusSend); // __int64 criAtomExPlayerParameter_HasMasterOutBusSend(__int64)
INCLUDE_ASM(criAtomExPlayerParameter_GetNumSavedCategoryIndexes); // int criAtomExPlayerParameter_GetNumSavedCategoryIndexes(CriAtomExPlayerParameter *)
INCLUDE_ASM(criAtomExPlayerParameter_SetCategoryIndex); // int criAtomExPlayerParameter_SetCategoryIndex(CriAtomExPlayerParameter *, unsigned __int16)
INCLUDE_ASM(criAtomExPlayerParameter_GetCategoryIndex); // unsigned __int16 criAtomExPlayerParameter_GetCategoryIndex(CriAtomExPlayerParameter *, int)
INCLUDE_ASM(criAtomExPlayerParameter_SetCurrentSelectorLabel); // int criAtomExPlayerParameter_SetCurrentSelectorLabel(CriAtomExPlayerParameter *, unsigned __int16, unsigned __int16)
INCLUDE_ASM(criAtomExPlayer_Assign3dSource); // __int64 criAtomExPlayer_Assign3dSource(void *pPlayer, __int64 pSource)
INCLUDE_ASM(criAtomExPlayer_Assign3dListener); // __int64 criAtomExPlayer_Assign3dListener(void *pPlayer, __int64 pListener)
INCLUDE_ASM(criAtomEx_CalculatePlayerWorkSize); // __int64 criAtomEx_CalculatePlayerWorkSize(void *pConfig)
INCLUDE_ASM(criAtom_CreateObjects); // void criAtom_CreateObjects(unsigned int *config, void *work)

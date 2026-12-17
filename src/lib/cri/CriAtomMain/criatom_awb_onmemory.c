#include "include_asm.h"
#include "lib/cri/CriAtomMain/criatom_awb_onmemory.h"

INCLUDE_ASM(criAtomAwbMem_Release); // void criAtomAwbMem_Release(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwbMem_GetType); // __int64 criAtomAwbMem_GetType()
INCLUDE_ASM(criAtomAwbMemCpk_GetNumContents); // unsigned __int16 criAtomAwbMemCpk_GetNumContents(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwbMemCpk_GetSoundDataInfo); // int criAtomAwbMemCpk_GetSoundDataInfo(CriAtomAwbTag *, int, void **, unsigned int *)
INCLUDE_ASM(criAtomAwbMem_GetContentsId); // __int64 criAtomAwbMem_GetContentsId(CriAtomAwbTag *, unsigned __int16)
INCLUDE_ASM(criAtomAwbMem_GetHashCode); // __int64 criAtomAwbMem_GetHashCode()
INCLUDE_ASM(criAtomAwb_Initialize); // void criAtomAwb_Initialize()
INCLUDE_ASM(criAtomAwb_Finalize); // void criAtomAwb_Finalize()
INCLUDE_ASM(criAtomAwb_GetStorage); // __int64 criAtomAwb_GetStorage()
INCLUDE_ASM(criAtomAwbCpk_LoadFromMemory); // CriAtomAwbTag *criAtomAwbCpk_LoadFromMemory(void *, int, void *, int)
INCLUDE_ASM(criAtomAwbCpk_GetHeaderInfo); // __int64 criAtomAwbCpk_GetHeaderInfo(void *, __int64, CriCpkHeaderInfoTag *)
INCLUDE_ASM(criAtomAwb_AllocateCpkBlock); // void *criAtomAwb_AllocateCpkBlock(_criCHeapBlock *, int, __int64, int)
INCLUDE_ASM(j_criCHeap_Free); // __int64 j_criCHeap_Free(_criCHeapBlock *, void *)
INCLUDE_ASM(criAtomAwb_IsLoaded); // __int64 criAtomAwb_IsLoaded(CriAtomAwbTag *awb)
INCLUDE_ASM(criAtomAwb_ReleaseToc); // void criAtomAwb_ReleaseToc(void *awb)

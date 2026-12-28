#include "include_asm.h"
#include "lib/cri/CriAtomMain/criatom_awb_onmemory.h"

INCLUDE_ASM(criAtomAwbMem_Release);
INCLUDE_ASM(criAtomAwbMem_GetType);
INCLUDE_ASM(criAtomAwbMemCpk_GetNumContents);
INCLUDE_ASM(criAtomAwbMemCpk_GetSoundDataInfo);
INCLUDE_ASM(criAtomAwbMem_GetContentsId);
s64 criAtomAwbMem_GetHashCode()
{
    return 0;
}

INCLUDE_ASM(criAtomAwb_Initialize);
INCLUDE_ASM(criAtomAwb_Finalize);
INCLUDE_ASM(criAtomAwb_GetStorage);
INCLUDE_ASM(criAtomAwbCpk_LoadFromMemory);
INCLUDE_ASM(criAtomAwbCpk_GetHeaderInfo);
INCLUDE_ASM(criAtomAwb_AllocateCpkBlock);
INCLUDE_ASM(j_criCHeap_Free);
INCLUDE_ASM(criAtomAwb_IsLoaded);
INCLUDE_ASM(criAtomAwb_ReleaseToc);

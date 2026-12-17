#include "include_asm.h"
#include "lib/cri/CriAtomMain/criatom_awb_onmemory_afs2.h"

INCLUDE_ASM(criAtomAwbMemAfs2_GetNumContents); // unsigned __int16 criAtomAwbMemAfs2_GetNumContents(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwbMemAfs2_GetSoundDataInfo); // int criAtomAwbMemAfs2_GetSoundDataInfo(CriAtomAwbTag *, int, void **, unsigned int *)
INCLUDE_ASM(criAtomAwb_GetContentIdByIndex); // __int64 criAtomAwb_GetContentIdByIndex(__int64, unsigned __int16)
INCLUDE_ASM(criAtomAwbAfs2_GetHashCode); // __int64 criAtomAwbAfs2_GetHashCode(__int64)
INCLUDE_ASM(criAtomAwb_LoadFromMemory); // CriAtomAwbTag *criAtomAwb_LoadFromMemory(void *, int, void *, int)
INCLUDE_ASM(criAtomAwb_Destroy); // void criAtomAwb_Destroy(__int64)

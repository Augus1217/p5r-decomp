#include "include_asm.h"
#include "lib/cri/CriAtomMain/criatom_awb.h"

INCLUDE_ASM(criAtomAwb_SetupWorkArea); // unsigned __int64 criAtomAwb_SetupWorkArea(__int64, int, __int64, int)
INCLUDE_ASM(criAtomAwb_StartLoad); // __int64 criAtomAwb_StartLoad(__int64)
INCLUDE_ASM(criAtomAwbCpkToc_DestroyEntity); // void criAtomAwbCpkToc_DestroyEntity(CriAtomAwbTocObj *, int)
INCLUDE_ASM(criAtomAwb_GetStatus); // int criAtomAwb_GetStatus(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwb_Stop); // void criAtomAwb_Stop(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwb_Release); // void criAtomAwb_Release(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwb_GetType); // int criAtomAwb_GetType(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwb_IsStopped); // bool criAtomAwb_IsStopped(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwb_GetNumContents); // unsigned __int16 criAtomAwb_GetNumContents(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwb_GetHashCode); // __int64 criAtomAwb_GetHashCode(__int64)
INCLUDE_ASM(criAtom_IsFeatureSupported); // __int64 criAtom_IsFeatureSupported()
INCLUDE_ASM(criAtom_IsFeatureDisabled); // __int64 criAtom_IsFeatureDisabled()
INCLUDE_ASM(criAtom_IsOptionSupported); // __int64 criAtom_IsOptionSupported()
INCLUDE_ASM(criAtom_IsOptionDisabled); // __int64 criAtom_IsOptionDisabled()

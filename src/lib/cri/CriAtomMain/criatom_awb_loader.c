#include "include_asm.h"
#include "lib/cri/CriAtomMain/criatom_awb_loader.h"

INCLUDE_ASM(criAtomAwbCpkToc_GetStatus); // int criAtomAwbCpkToc_GetStatus(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwbCpkToc_GetNumContents); // __int64 criAtomAwbCpkToc_GetNumContents(_QWORD *)
INCLUDE_ASM(criAtomAwbCpkToc_GetBinderHandle); // CriFsBinderHnObjTag *criAtomAwbCpkToc_GetBinderHandle(CriAtomAwbTag *, unsigned int *)
INCLUDE_ASM(criAtomAwbCpkToc_GetWaveFileInfo); // int criAtomAwbCpkToc_GetWaveFileInfo(CriAtomAwbTag *, int, s64 *, unsigned int *)
INCLUDE_ASM(criAtomAwbCpkToc_GetContentId); // __int64 criAtomAwbCpkToc_GetContentId(CriAtomAwbTag *, unsigned __int16)
INCLUDE_ASM(criAtomAwbCpkToc_GetIoError); // int criAtomAwbCpkToc_GetIoError(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwbCpkToc_GetHashCode); // __int64 criAtomAwbCpkToc_GetHashCode()
INCLUDE_ASM(criAtomAwb_CalculateWorkSizeForLoadToc); // int criAtomAwb_CalculateWorkSizeForLoadToc(int)
INCLUDE_ASM(criAtomAwb_CalculateWorkSizeForBindAwb); // int criAtomAwb_CalculateWorkSizeForBindAwb(int)
INCLUDE_ASM(criAtomAwb_LoadToc); // CriAtomAwbTag *criAtomAwb_LoadToc(CriFsBinderHnObjTag *, char *, void *, int)

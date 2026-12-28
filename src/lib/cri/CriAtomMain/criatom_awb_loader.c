#include "include_asm.h"
#include "lib/cri/CriAtomMain/criatom_awb_loader.h"

INCLUDE_ASM(criAtomAwbCpkToc_GetStatus);
INCLUDE_ASM(criAtomAwbCpkToc_GetNumContents);
INCLUDE_ASM(criAtomAwbCpkToc_GetBinderHandle);
INCLUDE_ASM(criAtomAwbCpkToc_GetWaveFileInfo);
INCLUDE_ASM(criAtomAwbCpkToc_GetContentId);
s32 criAtomAwbCpkToc_GetIoError(CriAtomAwbTag *)
{
    return 0;
}

s64 criAtomAwbCpkToc_GetHashCode()
{
    return 0;
}

INCLUDE_ASM(criAtomAwb_CalculateWorkSizeForLoadToc);
INCLUDE_ASM(criAtomAwb_CalculateWorkSizeForBindAwb);
INCLUDE_ASM(criAtomAwb_LoadToc);

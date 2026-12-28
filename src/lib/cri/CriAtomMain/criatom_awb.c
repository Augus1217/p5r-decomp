#include "include_asm.h"
#include "lib/cri/CriAtomMain/criatom_awb.h"

INCLUDE_ASM(criAtomAwb_SetupWorkArea);
INCLUDE_ASM(criAtomAwb_StartLoad);
INCLUDE_ASM(criAtomAwbCpkToc_DestroyEntity);
INCLUDE_ASM(criAtomAwb_GetStatus);
INCLUDE_ASM(criAtomAwb_Stop);
INCLUDE_ASM(criAtomAwb_Release);
INCLUDE_ASM(criAtomAwb_GetType);
INCLUDE_ASM(criAtomAwb_IsStopped);
INCLUDE_ASM(criAtomAwb_GetNumContents);
INCLUDE_ASM(criAtomAwb_GetHashCode);
s64 criAtom_IsFeatureSupported()
{
    return 1;
}

INCLUDE_ASM(criAtom_IsFeatureDisabled);
s64 criAtom_IsOptionSupported()
{
    return 1;
}

INCLUDE_ASM(criAtom_IsOptionDisabled);

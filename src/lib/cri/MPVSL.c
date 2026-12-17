#include "include_asm.h"
#include "lib/cri/MPVSL.h"

INCLUDE_ASM(MPVSL_Init); // void MPVSL_Init()
INCLUDE_ASM(MPVSL_Finish); // __int64 MPVSL_Finish()
INCLUDE_ASM(MPVSL_Create); // void MPVSL_Create(__int64)
INCLUDE_ASM(MPVSL_Destroy); // _DWORD *MPVSL_Destroy(__int64)
INCLUDE_ASM(MPVSL_DecPicture); // __int64 MPVSL_DecPicture(__int64, _QWORD *)
INCLUDE_ASM(MPVSL_DecSliceOne); // __int64 MPVSL_DecSliceOne(__int64, __int64, __int64)
INCLUDE_ASM(MPVSL_DecSlices); // __int64 MPVSL_DecSlices(_DWORD *, void *, __int64)
INCLUDE_ASM(criMpvMc_CopyObj); // char *criMpvMc_CopyObj(char *base, int index)
INCLUDE_ASM(criMpvMc_MarkDirty); // char *criMpvMc_MarkDirty(char *obj)

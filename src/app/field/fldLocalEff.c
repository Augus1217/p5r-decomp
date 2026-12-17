#include "include_asm.h"
#include "app/field/fldLocalEff.h"

INCLUDE_ASM(fldLocalResCopyOut); // __n128 fldLocalResCopyOut(gfdTask *a1, __int64 a2)
INCLUDE_ASM(fldLocalResCopyIn); // __n128 fldLocalResCopyIn(gfdTask *a1, unsigned __int16 *a2)
INCLUDE_ASM(fldFlashbackInit); // void fldFlashbackInit(fldFlashbackState *)
INCLUDE_ASM(fldModelSetMeshFlags); // void fldModelSetMeshFlags(__int64 unused, appResrcUnit *pModel)
INCLUDE_ASM(fldTextureTaskUpdate); // __int64 fldTextureTaskUpdate(gfdTask *a1)
INCLUDE_ASM(fldGhostFilterStart); // gfdTask *fldGhostFilterStart(gfdTask *a1)
INCLUDE_ASM(fldVltFilterTaskUpdate); // __int64 fldVltFilterTaskUpdate(gfdTask *a1, float a2)
INCLUDE_ASM(fldGhostFilterFree); // void fldGhostFilterFree(gfdTask *)
INCLUDE_ASM(fldLocalEffHandleStart); // void fldLocalEffHandleStart(fldEffHandle *)
INCLUDE_ASM(fldLocalEffHandleEnd); // void fldLocalEffHandleEnd(fldEffHandle *)
INCLUDE_ASM(fldLocalEffHandleSetAlpha); // void fldLocalEffHandleSetAlpha(fldEffHandle *, char)
INCLUDE_ASM(fldFieldDataPath); // __int64 fldFieldDataPath()
INCLUDE_ASM(fldFieldDataLoad); // __int64 fldFieldDataLoad(__int64 a1)
INCLUDE_ASM(j_gfdMemFree_15); // __int64 j_gfdMemFree_15(__int64 a1)

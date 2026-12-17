#include "include_asm.h"
#include "lib/cri/MPVMULTI.h"

INCLUDE_ASM(MPVMULTI_Init); // void MPVMULTI_Init()
INCLUDE_ASM(MPVMULTI_Finish); // __int64 MPVMULTI_Finish()
INCLUDE_ASM(MPVMULTI_Create); // char *MPVMULTI_Create()
INCLUDE_ASM(MPVMULTI_SetProcessorMask); // void MPVMULTI_SetProcessorMask(void *, int)
INCLUDE_ASM(MPVMULTI_RequestStop); // __int64 MPVMULTI_RequestStop(__int64)
INCLUDE_ASM(MPVMULTI_Destroy); // _DWORD *MPVMULTI_Destroy(void *)
INCLUDE_ASM(MPVMULTI_DecPicture); // __int64 MPVMULTI_DecPicture(__int64, _QWORD *, __int64, __int64 *)
INCLUDE_ASM(MPVMULTI_RunWorker); // _QWORD *MPVMULTI_RunWorker(void *)
INCLUDE_ASM(j_criCs_Create); // void *j_criCs_Create(void *, int)
INCLUDE_ASM(CRICRS_Destroy); // void CRICRS_Destroy(void *)
INCLUDE_ASM(CRICRS_Enter); // __int64 CRICRS_Enter(void *)
INCLUDE_ASM(CRICRS_Leave); // __int64 CRICRS_Leave(void *)
INCLUDE_ASM(MPVMULTI_CreateCs); // void *MPVMULTI_CreateCs()

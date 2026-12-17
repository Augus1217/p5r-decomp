#include "include_asm.h"
#include "lib/cri/CRIDLG.h"

INCLUDE_ASM(CRIDLG_Finish); // void CRIDLG_Finish()
INCLUDE_ASM(CRIDLG_CreateWithNameAndConfig); // __int64 CRIDLG_CreateWithNameAndConfig(__int64, unsigned int, __int64, int *)
INCLUDE_ASM(CRIDLG_Destroy); // void CRIDLG_Destroy(__int64)
INCLUDE_ASM(CRIDLG_TryBeginInvoke); // __int64 CRIDLG_TryBeginInvoke(__int64, __int64, __int64)
INCLUDE_ASM(CRIDLG_EndInvoke); // void CRIDLG_EndInvoke(__int64, unsigned int)
INCLUDE_ASM(CRIDLG_GetPriority); // __int64 CRIDLG_GetPriority(void **)
INCLUDE_ASM(MPVMULTI_SetThreadPriority); // void MPVMULTI_SetThreadPriority(void **pThread, int priority)
INCLUDE_ASM(MPVMULTI_SetThreadAffinity); // void MPVMULTI_SetThreadAffinity(_QWORD *pThread, unsigned int mask)

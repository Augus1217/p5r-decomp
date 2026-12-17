#include "include_asm.h"
#include "lib/cri/MPVUMC.h"

INCLUDE_ASM(MPVUMC_Init); // __int64 MPVUMC_Init()
INCLUDE_ASM(MPVUMC_Finish); // void MPVUMC_Finish()
INCLUDE_ASM(MPVUMC_InitOutRfb); // _QWORD *MPVUMC_InitOutRfb(void *)
INCLUDE_ASM(MPVUMC_EndOfFrame); // void MPVUMC_EndOfFrame()
INCLUDE_ASM(MPVUMC_Intra); // __int64 MPVUMC_Intra(__int64)
INCLUDE_ASM(MPVUMC_Predict); // __int64 MPVUMC_Predict(__int64 result, int, unsigned int)
INCLUDE_ASM(MPVUMC_Forward); // __int64 MPVUMC_Forward(__int64)
INCLUDE_ASM(MPVUMC_Backward); // __int64 MPVUMC_Backward(__int64)
INCLUDE_ASM(MPVUMC_BiDirect); // __int64 MPVUMC_BiDirect(__int64)
INCLUDE_ASM(MPVUMC_PpicSkipped); // _DWORD *MPVUMC_PpicSkipped(void *, int)
INCLUDE_ASM(MPVUMC_BpicSkipped); // __int64 MPVUMC_BpicSkipped(unsigned __int64, int)
INCLUDE_ASM(M2VAMC_Init); // void M2VAMC_Init()

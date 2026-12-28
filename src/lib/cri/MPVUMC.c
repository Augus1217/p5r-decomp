#include "include_asm.h"
#include "lib/cri/MPVUMC.h"

INCLUDE_ASM(MPVUMC_Init);
void MPVUMC_Finish()
{
}

INCLUDE_ASM(MPVUMC_InitOutRfb);
void MPVUMC_EndOfFrame()
{
}

INCLUDE_ASM(MPVUMC_Intra);
INCLUDE_ASM(MPVUMC_Predict);
INCLUDE_ASM(MPVUMC_Forward);
INCLUDE_ASM(MPVUMC_Backward);
INCLUDE_ASM(MPVUMC_BiDirect);
INCLUDE_ASM(MPVUMC_PpicSkipped);
INCLUDE_ASM(MPVUMC_BpicSkipped);
INCLUDE_ASM(M2VAMC_Init);

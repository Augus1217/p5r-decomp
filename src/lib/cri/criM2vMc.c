#include "include_asm.h"
#include "lib/cri/criM2vMc.h"

INCLUDE_ASM(criM2vMc_AvgDiagChroma);
INCLUDE_ASM(criM2vMc_Copy);
INCLUDE_ASM(criM2vMc_AvgVert);
INCLUDE_ASM(criM2vMc_AvgHorz);
INCLUDE_ASM(criM2vMc_AvgDiag);
INCLUDE_ASM(criM2vMc_BiAvgHorzChroma);
INCLUDE_ASM(criM2vMc_BiAvgVertChroma);
INCLUDE_ASM(criMpvMc_BiAvgEdge8);
INCLUDE_ASM(criM2vMc_BiAvgDiagChroma);
INCLUDE_ASM(criMv_averageRows);
INCLUDE_ASM(criM2vMc_BiAvgVert);
INCLUDE_ASM(criM2vMc_BiAvgHorz);
INCLUDE_ASM(criM2vMc_BiAvgDiag);
s32 MPVVLC_IsVlcSizErr()
{
    return 0;
}

INCLUDE_ASM(MPVVLC_Init);
INCLUDE_ASM(SJCRS_Init);
INCLUDE_ASM(SJCRS_Finish);
INCLUDE_ASM(SJCRS_Lock);

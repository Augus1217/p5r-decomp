#include "include_asm.h"
#include "lib/cri/MPVCDEC.h"

INCLUDE_ASM(MPVCDEC_Init);
INCLUDE_ASM(MPVCDEC_StartFrame);
INCLUDE_ASM(MPVERR_SetCodeNoContext);
INCLUDE_ASM(MPVDEC_ResetState);
INCLUDE_ASM(MPVDEC_UpdateBlocks);
INCLUDE_ASM(MPVCDEC_InitIdctTable);
INCLUDE_ASM(MPVCDEC_InverseDct);
INCLUDE_ASM(DCT_AcInit);
INCLUDE_ASM(dctac_TransDouble);
s64 DCT_GetVerStr()
{
    return 0;
}

INCLUDE_ASM(DCT_SetErrFunc);
INCLUDE_ASM(DCT_IsrInitNeon);
INCLUDE_ASM(DCT_IsrCopyCoefNeon);
INCLUDE_ASM(DCT_IsrTransNeon);

#include "include_asm.h"
#include "lib/cri/MPVCDEC.h"

INCLUDE_ASM(MPVCDEC_Init); // _QWORD *MPVCDEC_Init(_QWORD *)
INCLUDE_ASM(MPVCDEC_StartFrame); // __int64 MPVCDEC_StartFrame(_QWORD *)
INCLUDE_ASM(MPVERR_SetCodeNoContext); // __int64 MPVERR_SetCodeNoContext(__int64, int)
INCLUDE_ASM(MPVDEC_ResetState); // __int64 MPVDEC_ResetState(__int64)
INCLUDE_ASM(MPVDEC_UpdateBlocks); // __int64 MPVDEC_UpdateBlocks(__int64)
INCLUDE_ASM(MPVCDEC_InitIdctTable); // __int64 MPVCDEC_InitIdctTable()
INCLUDE_ASM(MPVCDEC_InverseDct); // int *MPVCDEC_InverseDct(void *, int)
INCLUDE_ASM(DCT_AcInit); // void DCT_AcInit()
INCLUDE_ASM(dctac_TransDouble); // __int64 dctac_TransDouble(unsigned __int64, __int64)
INCLUDE_ASM(DCT_GetVerStr); // __int64 DCT_GetVerStr()
INCLUDE_ASM(DCT_SetErrFunc); // __int64 DCT_SetErrFunc(unsigned __int64, __int64)
INCLUDE_ASM(DCT_IsrInitNeon); // void DCT_IsrInitNeon()
INCLUDE_ASM(DCT_IsrCopyCoefNeon); // __int64 *DCT_IsrCopyCoefNeon(__int64 *result)
INCLUDE_ASM(DCT_IsrTransNeon); // int16x8_t DCT_IsrTransNeon(int8x16_t *)

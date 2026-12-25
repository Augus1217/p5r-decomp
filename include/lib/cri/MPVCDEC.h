#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u64 *MPVCDEC_Init(u64 *a0);
s64 MPVCDEC_StartFrame(u64 *a0);
s64 MPVERR_SetCodeNoContext(s64 a0, s32 a1) HIDDEN;
s64 MPVDEC_ResetState(s64 a0) HIDDEN;
s64 MPVDEC_UpdateBlocks(s64 a0) HIDDEN;
s64 MPVCDEC_InitIdctTable(void);
s32 *MPVCDEC_InverseDct(void *a0, s32 a1);
void DCT_AcInit(void);
s64 dctac_TransDouble(u64 a0, s64 a1);
s64 DCT_GetVerStr(void);
s64 DCT_SetErrFunc(u64 a0, s64 a1);
void DCT_IsrInitNeon(void);
s64 *DCT_IsrCopyCoefNeon(s64 *result);
int16x8_t DCT_IsrTransNeon(int8x16_t *a0);
#ifdef __cplusplus
}
#endif

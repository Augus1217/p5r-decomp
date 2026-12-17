#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 MPVUMC_Init(void);
void MPVUMC_Finish(void);
u64 *MPVUMC_InitOutRfb(void *a0);
void MPVUMC_EndOfFrame(void);
s64 MPVUMC_Intra(s64 a0);
s64 MPVUMC_Predict(s64 result, s32 a1, u32 a2);
s64 MPVUMC_Forward(s64 a0);
s64 MPVUMC_Backward(s64 a0);
s64 MPVUMC_BiDirect(s64 a0);
u32 *MPVUMC_PpicSkipped(void *a0, s32 a1);
s64 MPVUMC_BpicSkipped(u64 a0, s32 a1);
void M2VAMC_Init(void);
#ifdef __cplusplus
}
#endif

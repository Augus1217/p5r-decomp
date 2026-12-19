#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 MPVCMC_InitObj(u64 a0);
s64 MPVCMC_InitMcOiRt(u64 a0);
u32 *MPVCMC_SetCcnt(void *a0);
s64 MPVDEC_SaveState(u64 *a0, u64 *a1);
void MPVHDEC_dummy_func(void);
void MPVHDEC_Init(void);
extern s64 criMpv_picFuncTable[0] HIDDEN;
#ifdef __cplusplus
}
#endif

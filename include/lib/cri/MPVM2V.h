#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void MPVM2V_Finish(void);
s64 MPVM2V_Create(void);
void MPVM2V_Destroy(void);
void MPVM2V_SetCond(void);
s64 MPVM2V_DecodeFrm(void);
void MPVM2V_RequestStop(void);
void MPV_SetDlgPara(s32 a0, void *a1);
#ifdef __cplusplus
}
#endif

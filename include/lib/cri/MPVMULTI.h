#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void MPVMULTI_Init(void);
s64 MPVMULTI_Finish(void);
char *MPVMULTI_Create(void);
void MPVMULTI_SetProcessorMask(void *a0, s32 a1);
s64 MPVMULTI_RequestStop(s64 a0);
u32 *MPVMULTI_Destroy(void *a0);
s64 MPVMULTI_DecPicture(s64 a0, u64 *a1, s64 a2, s64 *a3);
u64 *MPVMULTI_RunWorker(void *a0) HIDDEN;
void *j_criCs_Create(void *a0, s32 a1);
void CRICRS_Destroy(void *a0);
s32 CRICRS_Enter(void *a0);
s64 CRICRS_Leave(void *a0);
void *MPVMULTI_CreateCs(void);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void CRIDLG_Finish(void);
s64 CRIDLG_CreateWithNameAndConfig(s64 a0, u32 a1, s64 a2, s32 *a3);
void CRIDLG_Destroy(s64 a0);
s64 CRIDLG_TryBeginInvoke(s64 a0, s64 a1, s64 a2);
void CRIDLG_EndInvoke(s64 a0, u32 a1);
s32 CRIDLG_GetPriority(void **a0);
void MPVMULTI_SetThreadPriority(void **pThread, s32 priority);
void MPVMULTI_SetThreadAffinity(u64 *pThread, u32 mask);
#ifdef __cplusplus
}
#endif

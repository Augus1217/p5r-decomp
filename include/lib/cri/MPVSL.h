#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void MPVSL_Init(void);
s64 MPVSL_Finish(void);
void MPVSL_Create(s64 a0);
u32 *MPVSL_Destroy(s64 a0);
s64 MPVSL_DecPicture(s64 a0, u64 *a1);
s64 MPVSL_DecSliceOne(s64 a0, s64 a1, s64 a2);
s64 MPVSL_DecSlices(u32 *a0, void *a1, s64 a2);
char *criMpvMc_CopyObj(char *base, s32 index);
char *criMpvMc_MarkDirty(char *obj);
#ifdef __cplusplus
}
#endif

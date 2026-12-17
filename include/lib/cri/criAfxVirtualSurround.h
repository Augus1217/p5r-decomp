#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAfxVirtualSurround_CalcWorkSize(s32 *config);
u64 criAfxVirtualSurround_Create(s32 *config, s64 work, s32 maxWorkSize);
void criAfxVirtualSurround_Destroy(s64 a0);
u64 *criAfxVirtualSurround_Init(s32 *config, s64 work);
s32 *criAfxVirtualSurround_ClearBuffers(void *a0);
void criAfxVirtualSurround_Finalize(void);
s64 criAfxVirtualSurround_ProcessBlock(float32x4_t *a0, s64 a1, s32 a2, s64 a3, u64 *a4);
#ifdef __cplusplus
}
#endif

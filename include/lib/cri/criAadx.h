#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAadx_CalcAdecWorkSize(void);
u32 *criAadx_Create(s64 a0, s64 a1);
_criheap_struct ***criAadx_Destroy(void *a0);
s64 criAadx_GetStatus(s64 a0);
s64 criAadx_Execute(u64 a0);
s64 criAadx_Start(u64 a0);
s64 criAadx_RequestStop(u64 a0);
void criAadx_NotifyEOS(void);
s64 criAadx_IsOutputAvailable(s64 a0);
s64 *criAadx_InsertDummyHeader(void *a0, u32 *a1);
s64 criAadx_GetInterface(void);
void criAdx_SetupDecoderCore(s64 a0);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAdec_Initialize(void);
void criAdec_Finalize(void);
s64 criAdec_CalcAdecWorkSize(u32 *a0);
s64 *criAdec_Create(_criheap_struct *a0, s64 a1);
s64 criAdec_Destroy(u64 a0);
s64 criAdec_SetInputSj(u64 a0, s64 a1);
s64 criAdec_SetOutputSj(u64 a0, u32 a1, s64 a2);
u64 *criAdec_Start(void *a0);
u64 *criAdec_Stop(void *a0);
s64 criAdec_GetStatus(u64 *a0);
u64 *criAdec_Execute(void *a0);
s64 criAdec_TerminateSupply(u64 a0);
u64 *criAdec_InsertHeader(void *a0);
s64 criAdec_NotifyEOS(u64 *a0);
s64 criAdec_IsOutputAvailable(u64 *a0);
#ifdef __cplusplus
}
#endif

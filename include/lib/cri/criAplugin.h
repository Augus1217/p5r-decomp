#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAplugin_CalcAdecWorkSize(u32 *a0);
_criheap_struct ***criAplugin_Create(_criheap_struct *a0, s64 a1);
s64 criAplugin_Destroy(u64 a0);
s64 criAplugin_GetStatus(s64 a0);
s64 criAplugin_Execute(u64 a0);
s64 criAplugin_Start(u64 a0);
s64 criAplugin_RequestStop(u64 a0);
u32 *criAplugin_NotifyEOS(void *a0);
s64 criAplugin_IsOutputAvailable(u32 *a0);
s64 criAplugin_InsertHeader(u64 a0, s64 a1);
s64 criAplugin_GetInterface(void);
#ifdef __cplusplus
}
#endif

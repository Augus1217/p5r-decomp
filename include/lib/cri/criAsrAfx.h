#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAsrAfx_Noop(void);
void *criAsrAfx_GetInterfaceNameByInterface(void *a0);
const char *criAsrAfx_GetInterfaceName(s32 a0, s64 a1);
s64 criAsrAfx_GetEffectName(u64 *a0);
void *criAsrAfx_CalculateWorkSize(void *a0, s64 a1);
s64 criAsrAfx_Create(s64 a0, s64 a1, s64 a2, u32 a3);
s64 criAsrAfx_Destroy(u64 *a0);
s64 criAsrAfx_Start(u64 *a0);
s64 criAsrAfx_Process(u64 *a0, s64 a1, s64 a2, s64 a3, s64 a4, u32 *a5);
s64 criAsrAfx_SetParameter(u64 *a0);
s64 criAsrAfx_ApplyParameters(u64 *a0);
s64 criAsrAfx_GetNumProcessChannels(s64 *a0, u32 *a1, u32 *a2);
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAfxBiquadFilter_GetInterfaceWithVersion(void);
void *criAfxButterworthFilter_GetInterfaceWithVersion(void);
const char *criAfxBiquadFilter_GetEffectName(void);
const char *criAfxButterworthFilter_GetEffectName(void);
s64 criAfxButterworthFilter_GetWorkSize(u32 *a0);
s64 criAfxBiquadFilter_GetWorkSize(u32 *a0);
u64 criAfxBiquadFilter_Create(s32 *a0, s64 a1, s32 a2);
f32 criAfxBiquadFilter_UpdateParameter(s64 a0);
u64 criAfxBiquadFilter_Init(u32 *config, s64 work, s32 maxWorkSize);
f32 criAfxBiquadFilter_UpdateCoefficient(s64 filter);
void criAfxBiquadFilter_NoOp(void);
void criAfxBiquadFilter_Destroy(void);
void *criAfxBiquadFilter_ClearState(s64 a0);
s64 criAfxBiquadFilter_Update(u64 a0, u8 *a1, u8 *a2, s32 a3, s32 a4, u32 *a5);
s64 criAfxBiquadFilter_SetParameter(u64 a0, u32 a1, f32 a2);
f32 criAfxBiquadFilter_GetParameter(s64 a0, u32 a1);
s64 criAfxBiquadFilter_GetNumProcessChannels(u64 a0, u32 *a1, u32 *a2);
#ifdef __cplusplus
}
#endif

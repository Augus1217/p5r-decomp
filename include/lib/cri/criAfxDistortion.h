#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criAfxDistortion_GetDescriptor(void);
const char *criAfxDistortion_GetName(void);
s64 criAfxDistortion_Validate(u32 *dist);
u64 criAfxDistortion_Create(u32 *a0, s64 a1, s32 a2);
void criAfxDistortion_UpdateParameter(s64 a0);
void criDsp_Nop(void);
void criDsp_Idle(void);
s64 criAfxDistortion_Process(u64 a0, s64 a1, s64 a2, u32 a3, s32 a4, s32 *a5);
s64 criAfxDistortion_SetParameter(u64 a0, u32 a1, f32 a2);
f32 criAfxDistortion_GetParameter(s64 a0, u32 a1);
s64 criUdspDsitortion_GetNumProcessChannels(u64 a0, u32 *a1, u32 *a2);
#ifdef __cplusplus
}
#endif

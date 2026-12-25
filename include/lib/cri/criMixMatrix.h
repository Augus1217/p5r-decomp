#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAtomExPlayer_SetChannelVolume(u64 player, u32 channel, f32 volume);
f32 criAtomExPlayer_GetChannelVolume(s64 player, u32 channel);
s64 criMixMatrix_AddScaled(u64 start, s32 count, u64 *inputs, s64 matrix, f32 gain) HIDDEN;
s64 criMixMatrix_AddScaledSwapped(u64 start, s32 count, u64 *inputs, s64 matrix, f32 gain);
s64 criMixMatrix_AddDifferenceScaled(u64 start, s32 count, u64 *inputs, s64 matrix, f32 gain);
void criAtomExPlayer_GetChannelInfo(s64 player, u32 *inputChannels, u32 *outputChannels);
void criAsr_SetDefaultInterface(void);
void *criAfxEnvelope_GetDescriptor(void);
const char *criAtomExHeadphone_GetName(void);
#ifdef __cplusplus
}
#endif

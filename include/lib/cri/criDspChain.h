#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAtomExPlayer_SetVolumeMatrix(s64 a0, s32 a1, s32 a2, const void **a3);
void criAtomExPlayer_Nop_1(void);
void criAtom_Nop(void);
s64 criAtomExPlayer_SetBypass(void);
s64 criAtomExPlayer_SetParamFloat(void);
s64 criAtomExPlayer_Reset_0(void);
s64 criDspChain_Update(void);
s64 criAsrVoice_SetSlot(s64 a0, s64 a1, s64 a2, f32 a3);
s64 criAsrVoice_ClearSlots(void);
s64 criAsrVoice_CountSlots(void);
s64 criAsrVoice_GetHandle(void);
s64 criAtomExPlayer_SetFilter(void);
s64 criAtomExPlayer_GetMappedVolume(void);
s64 criAtomExPlayer_GetEffectiveLimit(void);
s64 criAtomExPlayer_GetVoiceCount(void);
u64 *criAtomExPlayer_Init(void *a0, s32 a1) HIDDEN;
extern u32 criAtomExPlayer_mappedVolumeTable[8] HIDDEN;
#ifdef __cplusplus
}
#endif

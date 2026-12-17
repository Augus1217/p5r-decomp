#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAtomExPlayer_ApplyBypass(u64 a0, s32 a1, s32 a2);
u64 *criDspChain_Control(void *a0, s32 a1);
s64 criAtomExPlayer_SetParameterFloat(s64 player, s32 paramId, u32 index, f32 value);
s64 criAtomExPlayer_ResetParams(s64 a0);
s64 criAtomExPlayer_SetFilterObject(u64 a0, s64 a1);
void criAsrVoice_AddUsedPacketBytes(s64 a0, u32 a1);
void criAsrVoiceList_AddVoice(s64 *a0, s64 a1);
void criAsrVoiceList_RemoveAllVoices(s32 *a0);
void criAsrVoiceList_Execute(CriAsrVoiceListTag *a0, CriAsrProcessTag *a1);
#ifdef __cplusplus
}
#endif

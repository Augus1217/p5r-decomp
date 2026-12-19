#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u64 *criNcVoice_QueryStatus(s64 a0);
u64 *criNcVoice_QueryInfo(s64 a0);
u64 *criNcVoice_QueryState(s64 a0);
u64 *criNcVoice_QueryParam(s64 a0);
s64 criNcVoice_GetWorkSize_0(s64 a0);
s64 criNcVoice_Reset(s64 a0);
void criNcVoice_Initialize(void);
void criNcVoice_Finalize(void);
s64 criNcVoice_QueryFlags(s64 a0);
s64 criNcVoice_QueryMode(s64 a0);
s64 criNcVoice_QueryPriority(s64 a0);
s64 criSjx_SetPaused(u64 a0, s32 a1);
s64 criSjxPacketPool_Init(s64 *a0, s64 a1);
s64 criSjx_FillPackets(u64 a0);
s64 criNcVoice_CalculateActiveSize(s64 a0);
s64 criNcVoice_SetCallbacks(u64 a0, s64 a1, s64 a2);
s32 criAtomInstrument_GetOutputFormat(s64 a0, u32 *a1);
s64 criSjx_GetStatus(s64 a0);
#ifdef __cplusplus
}
#endif

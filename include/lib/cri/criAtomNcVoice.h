#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAtomPlayer_GetWorkSize(void);
s64 criAtomPlayer_GetFeatureCount(void);
void criAtomVoice_Stub(void);
void criAtomDecoder_Stub(void);
void criAtomHcaMx_Stub(void);
s64 criNcVoice_GetWorkSize(s32 *a0);
u64 criAtomNcVoice_Create(s32 *config, void *work, s32 workSize);
s64 criAtomPlayer_ClearDataSource(u64 a0);
u64 *criSjx_Setup(s64 a0, u32 a1, u32 a2, u64 *a3);
u64 *criAtomPlayer_ResetDecodeState(s64 a0);
s64 criSjx_Start(s64 a0);
void criAtomExPlayer_Nop_0(void);
s64 criAtomExPlayer_ProcessPackets(s64 a0);
s64 criAtomExPlayer_ReleasePacket(s64 a0, s64 a1);
s64 criAtomExPlayer_PutPacket(s64 a0, s64 a1);
u64 *criAtomExPlayer_SetMode(s64 a0, s32 a1);
bool criAtomExPlayer_IsActive(s64 a0);
u64 *criAtomExPlayer_GetVoice(s64 a0);
s64 criAtomExPlayer_Reset(s64 a0);
u64 *criAtomExPlayer_GetParam(s64 a0);
u64 *criAtomExPlayer_GetSound(s64 a0);
u64 *criAtomExPlayer_GetCue(s64 a0);
u64 *criAtomExPlayer_GetTrack(s64 a0);
u64 *criAtomExPlayer_GetResult(s64 a0, s64 a1, s64 a2);
u64 *criAtomExPlayer_GetBus(s64 a0);
u64 *criAtomExPlayer_GetDefaultResult(s64 a0, s32 a1);
u64 *criAtomExPlayer_GetSend(s64 a0);
u64 *criAtomExPlayer_GetFader(s64 a0);
u64 *criAtomExPlayer_GetFilter(s64 a0);
u64 *criAtomExPlayer_GetMixer(s64 a0);
s64 criAtomExPlayer_GetTarget(s64 a0);
#ifdef __cplusplus
}
#endif

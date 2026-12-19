#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u64 *criAtomExBeatSync_Initialize(s32 count, s64 workBuf);
void criAtomExBeatSync_Finalize(void);
s32 criAtomExBeatSync_GetNumInfos(void);
s32 criAtomExBeatSyncInfo_GetMaxInfos(void);
CriAtomExBeatSyncInfoTag *criAtomExBeatSync_AllocateInfo(void);
void criAtomExBeatSync_FreeInfo(CriAtomExBeatSyncInfoTag *a0);
s64 criAtomExBeatSync_FreeTansitionSettingInfo(u64 a0);
s64 criAtomExBeatSync_AllocateTransitionSettingInfo(void);
void criAtomExBeatSync_UpdateInfo(s64 a0, f32 a1, f64 a2, s64 a3, u32 a4, CriAtomExPlaybackInfoTag *a5);
s64 criAtomExBeatSync_AllocateJob(void);
void criAtomExBeatSync_AttachJob(s64 a0, s32 *a1);
void criAtomExBeatSync_DetachTrackTransitionBySelectorJob(void *a0);
void criAtomExBeatSync_DetachStartJob(void *a0);
s64 criAtomExBeatSync_SetTimeCaluclationSoueceWaveformLoopInfo(u64 a0, u32 *a1);
#ifdef __cplusplus
}
#endif

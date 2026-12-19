#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criMvPlyAmng_SetNotifyFoundHeader(u64 a0, s64 a1, s64 a2);
s64 criMvPlyAmng_SetDecryptCallback(u64 a0, s64 a1, s64 a2, s32 a3);
s64 criMvPlyAmng_Initialize(void);
s64 criMvPlyAmng_Finalize(void);
s32 criMvPlyAmng_CalcAmngWorkSize(s64 a0);
u64 *criMvPlyAmng_Create(s64 a0, s64 a1, s64 a2);
s64 criMvPlyAmng_Destroy(s64 a0, _criheap_struct *a1);
_criheap_struct *criMvPlyAmng_DestroyAudioDecoder(void *a0, s32 a1);
s64 criMvPlyAmng_CalcAudioDecoderWorkSize(s64 a0, s32 *a1);
s32 criMvPlyAmng_CreateAudioDecoder(s64 a0, s64 a1, _criheap_struct *a2, u32 *a3, u32 a4, s32 a5);
s32 *criMvPlyAmng_Start(void *a0, s64 a1);
s64 criMvPlyAmng_Stop(u64 a0);
void criMvPlyAmng_ResetAudioSj(s64 a0);
s64 criMvPlyAmng_TerminateSupply(u64 a0);
s64 criMvPlyAmng_ExecuteAudioServer(s64 a0, u32 *a1);
s32 criMvPlyAmng_IsReadyAudioPlayback(s64 a0, s64 a1);
s32 criMvPlyAmng_IsEndAudioPlayback(s64 a0, s64 a1);
bool criMvPlyAmng_IsEndAudioPlaybackById(s64 a0, s64 a1, s32 a2);
bool criMvPlyAmng_IsActiveAudioPlaybackById(u64 a0, s64 a1, s32 a2);
s64 criMvPlyAmng_GetWave16(s64 a0, s32 a1, u32 *a2, u32 a3, const void *a4, u32 a5, u32 *a6);
s64 criMvPlyAmng_GetWave32(s64 a0, s32 a1, u32 *a2, u32 a3, const void *a4, u32 a5, u32 *a6);
s64 criMvPlyAmng_GetDataSizeWave(s64 a0, s32 a1, u32 *a2, u32 a3);
#ifdef __cplusplus
}
#endif

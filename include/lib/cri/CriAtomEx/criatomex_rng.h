#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criAtomExRng_CopyState(void *a0);
s32 criAtomExRng_CalculateWorkSize(void);
void *criAtomExRng_Create(void *a0, s32 a1);
void criAtomExRng_Destroy(void *a0);
s32 criAtomExRng_Generate(void *a0, s32 a1, s32 a2);
void criAtomExRng_SetSeed(void *a0, u32 a1);
s64 criAtomExRng_GetWorkSize(void);
void *criAtomExRng_CreateWithTimeSeed(void *work, s32 workSize);
s64 criAtomEx_NoOpForward(void);
s64 criAtomExRng_GetIntInRange(s64 a0, s32 a1, s32 a2);
s64 j_criAtomExRng_InitState(void);
s64 criAtomEx_CalculateRawPcmPlayerPoolWorkSize(u64 *a0);
CriAtomPlayerPoolTag *criAtomExVoicePool_AllocateRawPcmVoicePool(u64 *a0, void *a1, s32 a2);
s32 criAtomPlayerPool_CalculateWorkSizeForRawPcmPlayerPool(s64 a0);
CriAtomPlayerPoolTag *criAtomPlayerPool_CreateRawPcmPlayerPool(s32 *a0, s64 a1, s32 a2);
s64 criAtomPlayer_CalculateWorkSizeForRawPcmDecoder(s32 *a0);
s64 criAtomPlayer_AttachRawPcmDecoder(CriAtomPlayerTag *a0, s32 *a1, void *a2, s32 a3);
s32 criAtomPlayer_CalculateWorkSizeForRawPcmPlayer(void *a0);
u64 *criAtomPlayer_ParseRawPcmPlayerConfig(void *a0, s64 a1, u32 *a2);
CriAtomPlayerTag *criAtomPlayer_CreateRawPcmPlayer(u32 *a0, char *a1, s32 a2);
s64 criAtomPlayer_SetRawPcmFormatUnsafe(s64 a0, s32 a1, s32 a2, s32 a3);
void criAtom_Initialize_0(void);
void criAtom_Finalize(void);
extern s32(*criAtomExRng_calcWorkSizeFunc)(void) HIDDEN;
extern void *(*criAtomExRng_createFunc)(u64, u64) HIDDEN;
extern s64(*criAtomExRng_destroyFunc)(u64) HIDDEN;
extern s32(*criAtomExRng_generateFunc)(u64, u64, u64) HIDDEN;
extern s64(*criAtomExRng_setSeedFunc)(u64, u64) HIDDEN;
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 stopNoReleaseSoundAdx2(s32 a1);
s32 sndPlayerGetActive(s32 slot);
s64 sndPlayerGetPlayTime(s32 a1);
f32 sndPlayerGetVolume(s32 a1);
s64 setVolumeSoundAdx2(s64 a1, f32 a2);
s32 setAisacSoundAdx2(s32 a0, s64 a1, f32 a2);
s32 set3DHandlerSoundAdx2(s32 a1, s32 a2, s32 a3);
s32 init3DSoundAdx2(void);
s32 setDefaultSorce3DSoundAdx2(s32 a1);
s32 setDefaultListener3DSoundAdx2(s32 a1);
s32 updateSorce3DSoundAdx2(s32 a1);
s32 setPosSorce3DSoundAdx2(s32 a1, f32 a2, f32 a3, f32 a4);
s32 setConeDirSorce3DSoundAdx2(s32 a1, f32 a2, f32 a3, f32 a4);
s32 setMinMaxSorce3DSoundAdx2(s32 a1);
s32 updateListener3DSoundAdx2(s32 a1);
s32 setPosListener3DSoundAdx2(s32 a1, f32 a2, f32 a3, f32 a4);
s32 setOrientationListener3DSoundAdx2(s32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
s32 setDistanceFactorListener3DSoundAdx2(s32 a1);
void getAcbInfoCueIdSoundAdx2(s32 slot, u32 cueId, void *pInfo);
bool soundIsCueLengthUnknown(s64 a1, u32 a2);
s32 setSelectorLabelSoundAdx2(s32 a1);
s64 sndPlayerInit(u32 a1);
s32 initSoundAdx2Cpk(void);
s64 sndAdx2PrintError(s64 a1, s64 a2, s64 a3) HIDDEN;
void *sndAdx2HeapAlloc(s64 heap, u32 size) HIDDEN;
void sndAdx2HeapFree(s64 a1, void *a2) HIDDEN;
void *sndAdx2HeapAllocUntracked(s64 heap, u32 size) HIDDEN;
void sndAdx2HeapFreeUntracked(s64 a1, void *a2) HIDDEN;
s32 initSoundAdx2(void);
s32 seqSoundAdx2(void);
u32 reqReadAcbAwbAdx2(u32 a1, s64 a2, s64 a3);
s32 freeAcbAwbAdx2(s32 a1);
u32 reqMemoryReadAcbAwbAdx2(u32 a1, s32 a2, s64 a3, s64 a4);
u32 reqReadAwbOnlyAdx2(u32 a1, s64 a2);
bool sndBankIsReady(s32 bank);
s64 sndPlayerSetBank(s32 a1, s32 a2);
s64 __reqSoundAdx2withStartTime(s32 a1, s32 a2, s64 a3, char a4, bool a5);
bool sndPlaybackIsPlaying(s32 a1);
s32 sndPlaybackResume(s32 slot);
s64 sndPlaybackSetPause(s32 a1, char a2);
void sndPlayerSetPause(s32 slot, bool pause);
bool sndPlayerHasCue(s32 slot, u32 cueId);
f32 sndPlayerGetCueLength(s32 a1, s32 a2);
s32 sndPlayerSetAsrRack(s32 a1, s32 a2);
void appPauseSoundOnIdle(void);
s64 appResumeSoundOnIdle(void);
void sndBankLoadThread(void) HIDDEN;
u8 *sndStrNCopyUpper(u8 *a1, s64 a2, u8 *a3);
extern void *sndAdx2HeapMemory HIDDEN;
extern void *sndAdx2HeapHandle HIDDEN;
#ifdef __cplusplus
}
#endif

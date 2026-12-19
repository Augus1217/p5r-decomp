#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomDbas_Finalize(void);
void criDbas_Destroy(void *pDbas);
s32 criAtomDbas_CalculateWorkSize(CriAtomDbasConfigTag *a0);
s32 criAtomDbas_BuildConfig(u32 *a0, s32 *a1);
s32 criDbas_CalculateWorkSize(CriDbasConfig *a0);
s32 criAtomDbas_Create(CriAtomDbasConfigTag *a0, void *a1, s32 a2);
s64 criAtomStdStreamer_FindPoolEntry(void);
s32 criDbas_AddStreamer(CriDbasTag *a0, CriAtomStdStreamerTag *a1);
s64 criDbas_UpdateStreamerAverage(s64 streamer);
s64 criDbas_UpdateAverageBps(s64 dbas, f32 removedBps, f32 addedBps);
void criDbas_InsertStreamerLocked(s64 a0, s64 a1);
s64 criAtomStreamer_UpdateFirst(void);
s32 criAtomDbas_GetConfig(s64 a0, s64 a1);
CriDbasTag *criDbas_Create(CriDbasConfig *a0, void *a1, s32 a2);
s64 criDbas_ClearStreamerList(u64 a0, s64 a1);
s64 criDbas_InsertStreamer(s64 a0, CriAtomStdStreamerTag *a1);
void criAtomStreamer_Update(void *streamer);
s64 criAtomStreamer_UpdateRate(void *streamer);
s64 criAtomStreamer_ProcessBlocks(void *streamer);
void criDbas_SortStreamers(s64 dbas, s64 *streamerList, f32 bpsScale);
void *criDbas_UnlinkStreamer(void *pDbas, void *pStreamer, void *pStreamerList);
void *criDbas_ReleaseStreamer(void *pDbas, void *pStreamerList);
extern u64 criAtomDbas_Table[4] HIDDEN;
#ifdef __cplusplus
}
#endif

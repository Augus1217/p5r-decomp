#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomPlayerPool_Initialize(void);
void criAtomPlayerPool_Finalize(void);
void criAtomPlayerPool_Destroy(CriAtomPlayerPoolTag *a0);
CriAtomPlayerPoolTag *criAtomPlayerPool_GetFirstPool(void);
s32 criAtomPlayerPool_CalculateWorkSize(s32 *a0);
u64 criAtomPlayerPool_Create(s32 *a0, s64 a1, s32 a2);
s64 criAtomPlayerPool_FreeAll(u64 a0);
s64 criAtomPlayerPool_FreePlayer(u64 a0, u32 a1);
void criAtomPlayerPool_ResetPlayer(s64 a0, s32 a1);
s32 criAtomPlayerPool_IsStopped(void *a0);
void criAtomPlayerPool_RegisterPlayer(CriAtomPlayerPoolTag *a0, CriAtomPlayerTag *a1);
s64 criAtomPlayerPool_SetParams(u64 a0, s32 a1, s32 a2, s64 *a3);
void criAtomPlayerPool_AddToList(CriAtomPlayerPoolTag *a0);
void criAtomPlayerPool_RemoveFromList(CriAtomPlayerPoolTag *a0);
CriAtomPlayerPoolPlayerInfoTag *criAtomPlayerPool_AllocatePlayer(u32 a0, s32 a1, s32 a2, void *a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 *a8, s64 a9, s64 a10);
CriAtomPlayerPoolPlayerInfoTag *criatomplayerpool_search_weak_player_in_group(s32 a0, void *a1, s32 a2, u32 a3, char a4, void **a5);
CriAtomPlayerPoolPlayerInfoTag *criatomplayerpool_search_free_player(u32 a0, u32 a1, u32 *a2);
s32 criAtomPlayerPool_MatchPlayer(u32 *a0, s32 a1, s32 a2, u32 *a3, s32 *a4);
s64 criAtomPlayerPool_SearchPlayerByPriority(s32 a0, s32 a1, s32 a2, char a3, s32 a4, u32 *a5);
s64 criAtomPlayerPool_ReleasePlayer(s64 a0, u32 a1);
s64 *criAtomPlayerPool_AllocateInstrumentPlayer(u32 a0, s32 a1, s32 a2, s64 a3, s64 a4, s64 a5);
CriAtomParameter2ObjTag *criAtomParameter2_CreatePool(s32 *a0, s64 a1, s32 a2);
void criAtomParameter2_Terminate(void);
extern s64(*criAtomPlayerPool_allocFunc)(u64, u64, u64, u64, u64, u64) HIDDEN;
#ifdef __cplusplus
}
#endif

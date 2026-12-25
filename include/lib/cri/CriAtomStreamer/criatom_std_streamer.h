#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
CriAtomStreamerInterfaceTag *criAtomStdStreamer_GetInterface(void);
void criAtomStdStreamer_Initialize(void);
s32 criAtomStdStreamer_CalculateWorkSize(CriAtomStreamerConfig *a0);
CriAtomStdStreamerTag *criAtomStdStreamer_CreateManaged(s32 *config, void *heap, s32 size);
CriAtomStdStreamerTag *criManagedStdStreamer_Create(CriAtomStdStreamerConfig *a0, void *a1, s32 a2);
void criAtomStdStreamer_DestroyStreamer(CriAtomStdStreamerTag *streamer);
void criAtomStdStreamer_Reset(void *a0);
s64 criAtomStdStreamer_SendPackets(CriAtomStdStreamerTag *streamer, s64 target);
s64 criAtomStdStreamer_Execute(s64 a0);
void criAtomStdStreamer_SetFileInfo(void *a0, CriAtomStreamerFileInfo *a1);
void criAtomStdStreamer_SetCallback(CriAtomStdStreamerTag *streamer, s64 callback, s64 userData);
void criAtomStdStreamer_ResetBps(CriAtomStdStreamerTag *streamer);
void criAtomStdStreamer_RequestStop(CriAtomStdStreamerTag *streamer, s64 arg);
void criAtomStdStreamer_Start(void *a0);
void criAtomStdStreamer_ResetStatus(void **streamer);
s64 criAtomStdStreamer_ResetStatusInternal(CriAtomStdStreamerTag *streamer);
s32 criAtomStdStreamer_GetStatus(void *a0);
s32 criAtomStdStreamer_GetStatusInternal(CriAtomStdStreamerTag *a0);
CriStreamerTag *criAtomStdStreamer_GetManagedHandle(void *a0);
s32 criAtomStdStreamer_GetDrainBps(void *a0);
s32 criAtomStdStreamer_GetRemainIbufSize(void *a0);
u64 *criAtomStdStreamer_CreateInternal(s32 *a0, void *a1, s32 a2);
void criAtomStdStreamer_DestroyInternal(CriAtomStdStreamerTag *a0);
void criAtomStdStreamer_ForceStop(CriAtomStdStreamerTag *a0);
s64 criAtomStdStreamer_ReleaseResources(CriAtomStdStreamerTag *streamer);
f32 criAtomStdStreamer_GetBps(CriAtomStdStreamerTag *a0);
void criAtomStdStreamer_EnqueueFreeBlock(void **streamer, s64 block);
CriStmIbufBlockTag *criAtomStdStreamer_GetBlock(CriAtomStdStreamerTag *a0);
s64 criAtomStdStreamer_SortPackets(void *streamer);
s64 criAtomStdStreamer_RegisterStreamingCacheId(u64 a0, s64 a1);
u32 criAtomStdStreamer_RemoveStreamingCacheId(void *a0);
s64 criAtomStdStreamer_GetCacheUnit(CriAtomStdStreamerTag *streamer);
s64 criAtomStdStreamer_SetupCacheUnit(CriAtomStdStreamerTag *streamer);
s64 criAtomStdStreamer_GetStatusValue(s64 a0);
s64 criAtomStdStreamer_GetReadSize(s64 a0);
s64 criAtomStdStreamer_GetBufferSize(s64 a0);
s64 criAtomStdStreamer_GetBitRate(s64 a0);
s64 criAtomStdStreamer_GetBlockSize(void);
void criAtomStdStreamer_Seek(CriAtomStdStreamerTag *pStreamer, s32 a1);
s64 criAtomStdStreamer_GetBusy(s64 a0);
bool criAtomStdStreamer_IsStopped(s64 a0);
s64 criAtomStdStreamer_IsActive(s64 a0);
s64 criAtomStdStreamer_GetNullValue(void);
s64 criAtomStdStreamer_GetWorkSize(void);
u64 *criAtomStdStreamer_Create(void *pHeap, s32 a1, s32 *pResult);
void j_criAtomStdStreamer_DestroyInternal(CriAtomStdStreamerTag *a0);
void *criAtomStdStreamer_GetDefaultTable(void);
void criAtomStdStreamer_Nop(void);
void criAtomStdStreamer_executeProcessOpening(CriAtomStdStreamerTag *a0);
s64 criAtomStdStreamer_executeProcessClosing(CriAtomStdStreamerTag *a0);
void criAtomStdStreamer_executeProcessBuffering(s64 a0);
void criAtomStdStreamer_UpdateState(CriAtomStdStreamerTag *pStreamer);
void criAtomStdStreamer_ProcessStop(CriAtomStdStreamerTag *pStreamer);
s64 criAtomStdStreamer_ProcessRead(CriAtomStdStreamerTag *pStreamer);
void criAtomStdStreamer_executeProcessStopping(s64 a0);
void criAtomStdStreamer_ProcessClose(CriAtomStdStreamerTag *pStreamer);
void criAtomStdStreamer_executeProcessReading(s64 a0);
void criAtomStdStreamer_Nop_0(void);
void criAtomStdStreamer_Stop(void);
void criAtomStdStreamer_UpdateBuffer(CriAtomStdStreamerTag *a0);
s64 criAtomStdStreamer_completeClose(s64 a0);
void criAtomStdStreamer_StartRead(s64 a0);
void criAtomStdStreamer_ReadEnd(s64 a0) HIDDEN;
s32 criAtom_CalculateWorkSize_0(void);
void criAtom_InitializeStreamerManager(void *a0, s32 a1);
extern u32 CRIATOM_STD_STREAMER_STATUS_TABLE[11] HIDDEN;
extern u32 CRIATOM_STD_STREAMER_STATUS_VALUE_TABLE[9] HIDDEN;
#ifdef __cplusplus
}
#endif

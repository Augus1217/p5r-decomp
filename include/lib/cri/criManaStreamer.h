#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criManaStreamer_GetWorkSize(void);
s64 criManaStreamer_Initialize(s64 a0, s32 a1, u64 *a2);
void criManaStreamer_DestoryStreamerCore(void);
void *criManaStreamer_GetStreamerManagedInterface(void);
s64 criManaStreamer_IsIoRequestQueued(CriStreamerTag *streamer);
s64 criManaStreamer_GetBufferRemainSize(s64 a0);
s64 criManaStreamer_GetBufferMaxSize(u32 *a0);
s64 criManaStreamer_GetBps(u32 *a0);
s64 criManaStreamer_GetDefaultBufferSize(void);
s64 criManaStreamer_ExecuteAsyncIO(CriStreamerTag *streamer, s32 size);
bool criManaStreamer_IsIoBusy(CriStreamerTag *streamer);
s64 criManaStreamer_IsClosing(u64 **a0);
bool criManaStreamer_IsOpened(s64 a0);
bool criManaStreamer_IsCandidate(u32 *a0);
u64 *criManaStreamer_RegisterToManager(void *a0, s32 a1);
void criManaStreamer_UnregisterToManager(s64 a0);
s32 criManaStreamer_GetRegisterState(CriStreamerTag *streamer);
s64 criManaStreamer_UpdateIo(CriStreamerTag *streamer);
u32 *criManaStreamer_SetSpeed(CriStreamerTag *a0, s32 a1, s32 a2);
#ifdef __cplusplus
}
#endif

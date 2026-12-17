#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criAtomStreamer_AddByDeviceId(s64 a0, s32 a1);
s64 j_criStreamerManager_UpdateStreamerBpsByDeviceId(s32 a0, f32 a1, f32 a2);
s64 criAtomStreamer_DeleteStreamerByDeviceId(s64 a0, s32 a1);
CriAtomStreamerInterfaceTag *criAtomStreamer_Setup(void);
s64 criAtomStreamer_Finalize(void);
s32 criAtomStreamer_CalculateWorkSize(CriAtomStreamerConfig *a0);
s64 criAtomStreamer_Create(void);
s64 criAtomStreamer_Destroy(void);
s64 criAtomStreamer_Prepare(void);
s64 criAtomStreamer_Update_0(void);
s64 criAtomStreamer_Stop(void);
s64 criAtomStreamer_Open(void);
s64 criAtomStreamer_Reset(void);
s64 criAtomStreamer_Start(void);
s64 criAtomStreamer_Flush(void);
s64 criAtomStreamer_Stop_0(void);
s32 criAtomStreamer_GetStatus(void *a0);
s64 criAtomStreamer_QueryInterface(void);
s64 criAtom_Update(void);
s64 criAtom_GetDeviceStatus(void);
s64 criAtom_Acquire(void);
bool criAtom_MatchCacheEntry(s64 entry, s64 key);
bool criAtom_IsRangeValid(u32 *handle);
s64 criAtomStreamingCacheUnit_SetInfo(s64 unit, s64 info);
s64 criAtom_GetData(s64 handle);
u32 criAtom_GetSize(s64 handle);
s64 criAtomStdStreamer_SetIbufBlocks(u64 a0, s64 ibuf);
#ifdef __cplusplus
}
#endif

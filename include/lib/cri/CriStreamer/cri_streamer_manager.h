#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
CriStreamerManager *criStreamerManager_Create(CriStreamerManagerConfig *a0, void *a1, s32 a2);
void criStreamerManager_ExecuteHandle(CriStreamerManager *a0);
void criStreamerManager_CalculateDefaultTotalBufferringTimeSec(s32 a0, f32 a1);
s32 criStreamerManager_CalculateWorkSizeForLibrary(void);
s32 criStreamerManager_Initialize(void *a0, s32 a1);
void criStreamerManager_Finalize(void);
s32 criStreamerManager_IsInitialized(void);
void criStreamerManager_Execute(void);
s64 criStreamerManager_AddStreamerByDeviceId(u64 *a0, s32 a1);
void criStreamerManager_DeleteStreamerByDeviceId(u64 *a0, s32 a1);
s32 criStreamerManager_UpdateStreamerBpsByDeviceId(s32 a0, f32 a1, f32 a2);
f32 criStreamerManager_GetEmergencyThresholdTime(s32 a0);
#ifdef __cplusplus
}
#endif

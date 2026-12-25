#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAsr_InitializeInterfaceTable(void);
void criAsr_Finalize(void);
s32 criAsr_FindInterfaceIndex(const char *a0);
s32 criAsr_CalculateWorkSizeForDsp(s64 a0, s64 a1);
char *criAsr_GetInterfaceByName(void *a0);
ReturnBuffer24 criAsr_CreateDsp(s64 a0, char *a1, s64 a2, s64 a3, u32 a4);
s32 criAsr_CalculateWorkSize(CriAsrConfig *a0);
CriAsrTag *criAsr_Create(CriAsrConfig *a0, void *a1, s32 a2);
void criAsr_SetBus(CriAsrTag *asr, u32 index, s64 bus);
void criAsr_Destroy(CriAsrTag *a0);
void criAsr_UpdateBusRouting(CriAsrTag *a0);
s32 criAsr_Process(s64 a0, u32 a1, u32 a2, void **a3);
s32 criAsr_GetNumBuses(s64 a0);
CriAsrBusTag *criAsr_GetBus(CriAsrTag *a0, u32 a1);
void criAsr_Lock(s64 a0);
void criAsr_Unlock(s64 a0);
void criAsr_AddVoice(s64 a0, s64 a1);
u32 criAsr_GetOutputChannels(CriAsrTag *a0);
u32 criAsr_GetOutputSamplingRate(CriAsrTag *a0);
s64 criAsr_ComparePriority(s64 *a0, s64 *a1) HIDDEN;
void *criAfxMultiBandsEqualizer_GetDescriptor(void);
void *criAsr_GetDescriptor(void);
const char *criAfxMultiBandsEqualizer_GetName(void);
const char *criAfx32BandsEqualizer_GetName(void);
s32 criAfxMultiBandsEqualizer_CalculateWorkSize(f32 **a0);
extern u64 criAsr_interfaces[278] HIDDEN;
extern s32 criAsr_interface_count HIDDEN;
#ifdef __cplusplus
}
#endif

#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomAsr_CalculateWorkSize(CriAtomAsrConfigTag *a0);
s64 criAtomAsr_ConvertConfig(u64 a0, s64 a1);
s64 criAtomAsr_GetConfigForCalculation(s32 a0, u32 *a1, s32 *a2);
CriAsrTag *criAtomAsr_GetHandle(s32 a0);
void criAtomAsr_Initialize(CriAtomAsrConfigTag *a0, s64 a1, u32 a2);
void criNc_Finalize(void);
void criNcVoiceAsr_StopAndWait(u32 a0);
s64 criAtomAsr_GetSampleCount(s64 a0);
#ifdef __cplusplus
}
#endif

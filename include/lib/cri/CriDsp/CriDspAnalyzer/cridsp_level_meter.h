#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criDspLevelMeter_CalculateWorkSize(CriDspConfig *a0);
CriDspObj *criDspLevelMeter_Create(CriDspConfig *a0, void *a1, s32 a2);
void criDspLevelMeter_Noop(void);
void *criDspLevelMeter_Reset(s64 a0);
void criAsr_UpdateLevelMeter(s64 a0, u32 a1, u32 a2, float32x4_t **a3);
#ifdef __cplusplus
}
#endif

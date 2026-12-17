#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criDspEnvelope_CalculateWorkSize(void);
f32 *criDspEnvelope_Initialize(s64 a0, f32 *a1);
void criDspNop(void);
s64 criDsp_Initialize(u64 a0);
s64 criDspEnvelope_Update(CriDspEnvelopeObj *a1, u32 a1_);
s64 criDspEnvelope_Advance(CriDspEnvelopeObj *a1, s32 a1_);
s64 criDspEnvelope_Start(CriDspEnvelopeObj *a1);
s32 criDspEnvelope_GetState(CriDspEnvelopeObj *a0);
f32 criDspEnvelope_GetLevel(CriDspEnvelopeObj *a0);
f32 criDspEnvelope_SetSamplingRate(f32 *a0, u32 a1);
#ifdef __cplusplus
}
#endif

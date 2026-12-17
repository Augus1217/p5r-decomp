#include "include_asm.h"
#include "lib/cri/CriDsp/cridsp_envelope.h"

INCLUDE_ASM(criDspEnvelope_CalculateWorkSize); // __int64 criDspEnvelope_CalculateWorkSize()
INCLUDE_ASM(criDspEnvelope_Initialize); // float *criDspEnvelope_Initialize(__int64, float *)
INCLUDE_ASM(criDspNop); // void criDspNop()
INCLUDE_ASM(criDsp_Initialize); // __int64 criDsp_Initialize(unsigned __int64)
INCLUDE_ASM(criDspEnvelope_Update); // __int64 criDspEnvelope_Update(CriDspEnvelopeObj *a1, unsigned int a2)
INCLUDE_ASM(criDspEnvelope_Advance); // __int64 criDspEnvelope_Advance(CriDspEnvelopeObj *a1, int a2)
INCLUDE_ASM(criDspEnvelope_Start); // __int64 criDspEnvelope_Start(CriDspEnvelopeObj *a1)
INCLUDE_ASM(criDspEnvelope_GetState); // int criDspEnvelope_GetState(CriDspEnvelopeObj *)
INCLUDE_ASM(criDspEnvelope_GetLevel); // float criDspEnvelope_GetLevel(CriDspEnvelopeObj *)
INCLUDE_ASM(criDspEnvelope_SetSamplingRate); // float criDspEnvelope_SetSamplingRate(float *, unsigned int)

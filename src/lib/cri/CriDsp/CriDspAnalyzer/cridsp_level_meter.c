#include "include_asm.h"
#include "lib/cri/CriDsp/CriDspAnalyzer/cridsp_level_meter.h"

INCLUDE_ASM(criDspLevelMeter_CalculateWorkSize); // int criDspLevelMeter_CalculateWorkSize(CriDspConfig *)
INCLUDE_ASM(criDspLevelMeter_Create); // CriDspObj *criDspLevelMeter_Create(CriDspConfig *, void *, int)
INCLUDE_ASM(criDspLevelMeter_Noop); // void criDspLevelMeter_Noop()
INCLUDE_ASM(criDspLevelMeter_Reset); // void *criDspLevelMeter_Reset(__int64)
INCLUDE_ASM(criAsr_UpdateLevelMeter); // void criAsr_UpdateLevelMeter(__int64, unsigned int, unsigned int, float32x4_t **)

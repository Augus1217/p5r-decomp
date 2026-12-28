#include "include_asm.h"
#include "lib/cri/CriDsp/CriDspAnalyzer/cridsp_level_meter.h"

s32 criDspLevelMeter_CalculateWorkSize(CriDspConfig *)
{
    return 288;
}

INCLUDE_ASM(criDspLevelMeter_Create);
void criDspLevelMeter_Noop()
{
}

INCLUDE_ASM(criDspLevelMeter_Reset);
INCLUDE_ASM(criAsr_UpdateLevelMeter);

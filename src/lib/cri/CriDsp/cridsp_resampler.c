#include "include_asm.h"
#include "lib/cri/CriDsp/cridsp_resampler.h"

INCLUDE_ASM(criDspResampler_CalculateWorkSize);
INCLUDE_ASM(criDspResampler_Create);
INCLUDE_ASM(criDspResampler_Reset);
void criDspResampler_Destroy(CriDspResamplerObj *)
{
}

INCLUDE_ASM(criDspResampler_Process);
INCLUDE_ASM(criDspResampler_SetSamplingRate);
INCLUDE_ASM(criDspResampler_GetNeedNumSamples);
INCLUDE_ASM(criDspResampler_IsEnable);

#include "include_asm.h"
#include "lib/cri/CriDsp/cridsp_resampler.h"

INCLUDE_ASM(criDspResampler_CalculateWorkSize); // int criDspResampler_CalculateWorkSize(unsigned int)
INCLUDE_ASM(criDspResampler_Create); // CriDspResamplerObj *criDspResampler_Create(unsigned int, void *, int)
INCLUDE_ASM(criDspResampler_Reset); // void *criDspResampler_Reset(_DWORD *)
INCLUDE_ASM(criDspResampler_Destroy); // void criDspResampler_Destroy(CriDspResamplerObj *)
INCLUDE_ASM(criDspResampler_Process); // void __usercall criDspResampler_Process(void *, CriDspResamplerObj *, unsigned int, unsigned int, void **, unsigned int *, unsigned int *, void **)
INCLUDE_ASM(criDspResampler_SetSamplingRate); // unsigned int *criDspResampler_SetSamplingRate(unsigned int *result, int, int)
INCLUDE_ASM(criDspResampler_GetNeedNumSamples); // unsigned int criDspResampler_GetNeedNumSamples(CriDspResamplerObj *, unsigned int)
INCLUDE_ASM(criDspResampler_IsEnable); // int criDspResampler_IsEnable(CriDspResamplerObj *)

#include "include_asm.h"
#include "lib/cri/criAfxBiquadFilter.h"

INCLUDE_ASM(criAfxBiquadFilter_NormalizeCoefficients); // float criAfxBiquadFilter_NormalizeCoefficients(float *, float *, float *)
INCLUDE_ASM(criAfxIirScalar_Process); // float *criAfxIirScalar_Process(void *, __int64, int, unsigned int, __int64, __int64)
INCLUDE_ASM(criDspBiquad_SetCoefficient); // float criDspBiquad_SetCoefficient(__int64 biquad, float *num, float *den)
INCLUDE_ASM(criAfxIirSimd_Process); // __int64 criAfxIirSimd_Process(unsigned __int64, __int64, unsigned int, int, _BYTE *, _BYTE *)
INCLUDE_ASM(criAfxBiquadFilter_CalcLowpassCoefficients); // float criAfxBiquadFilter_CalcLowpassCoefficients(float *, float *, float, float, float)
INCLUDE_ASM(criAfxBiquadFilter_CalcHighpassCoefficients); // float criAfxBiquadFilter_CalcHighpassCoefficients(float *, float *, float, float, float)
INCLUDE_ASM(criAfxBiquadFilter_CalcBandpassCoefficients); // float criAfxBiquadFilter_CalcBandpassCoefficients(float *, __int64, float, float, float)
INCLUDE_ASM(criAfxBiquadFilter_CalcNotchCoefficients); // float criAfxBiquadFilter_CalcNotchCoefficients(float *, __int64, float, float, float)
INCLUDE_ASM(criDspBiquad_CalcHighShelf); // float criDspBiquad_CalcHighShelf(float *b, float *a, float sampleRate, float freq, float q, float gain)
INCLUDE_ASM(criDspBiquad_CalcLowShelf); // float criDspBiquad_CalcLowShelf(float *b, float *a, float sampleRate, float freq, float q, float gain)
INCLUDE_ASM(criIrReverb_CalculateCoefficients); // float criIrReverb_CalculateCoefficients(float *, float *, float, float, float, float)

#include "include_asm.h"
#include "lib/cri/criAfxBandpass.h"

INCLUDE_ASM(criAfxBandpass_CalcPolynomial); // void criAfxBandpass_CalcPolynomial(__int64, unsigned int, _QWORD *)
INCLUDE_ASM(criAfxBandpass_CalcTransferFunction); // __int64 criAfxBandpass_CalcTransferFunction(__int64, unsigned int, __int64, unsigned int, _QWORD *, void *, double)
INCLUDE_ASM(criAfxBandpass_BilinearTransform); // __int64 criAfxBandpass_BilinearTransform(__int64, unsigned int, __int64, unsigned int, double *, double *, unsigned int *, double *, double, double, unsigned int *)
INCLUDE_ASM(criAfxBandpass_CalcPoles); // double *criAfxBandpass_CalcPoles(void *, double *, _DWORD *, _QWORD *, _DWORD *, double, double)
INCLUDE_ASM(criAfxBandpass_CalcCoefficients); // bool criAfxBandpass_CalcCoefficients(__int64, double, double, double)
INCLUDE_ASM(criAfx_CalcBandpassParameter); // __int64 criAfx_CalcBandpassParameter(unsigned __int64 out, __int64 gainOut, float sampleRate, float freq, float q)
INCLUDE_ASM(criAfxBandpass_GetDescriptor); // void *criAfxBandpass_GetDescriptor()
INCLUDE_ASM(criAfxBitCrusher_GetEffectName); // const char *criAfxBitCrusher_GetEffectName()

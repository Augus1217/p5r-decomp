#include "include_asm.h"
#include "lib/cri/criAfxImplementationUtililty.h"

INCLUDE_ASM(criAfxImplementationUtililty_SetZeroFloatPcm); // void *criAfxImplementationUtililty_SetZeroFloatPcm(void *, unsigned int)
INCLUDE_ASM(criAfxImplementationUtililty_CopyFloatPcm); // void *criAfxImplementationUtililty_CopyFloatPcm(void *, const void *, unsigned int)
INCLUDE_ASM(criAfx_WrapRadian); // float criAfx_WrapRadian(float radian)
INCLUDE_ASM(criAfxImplementationUtililty_ConvertLrToMs); // float criAfxImplementationUtililty_ConvertLrToMs(_QWORD *, _QWORD *, unsigned int)
INCLUDE_ASM(criAfxImplementationUtililty_ConvertMsToLr); // _QWORD *criAfxImplementationUtililty_ConvertMsToLr(void *, _QWORD *, unsigned int)
INCLUDE_ASM(criAfx_CentsToRatio); // float criAfx_CentsToRatio(float cents)
INCLUDE_ASM(criAfxImplementationUtililty_ConvertDbToAmplitude); // float criAfxImplementationUtililty_ConvertDbToAmplitude(float)
INCLUDE_ASM(criAfxImplementationUtililty_ConvertAmplitudeToDb); // float criAfxImplementationUtililty_ConvertAmplitudeToDb(float)
INCLUDE_ASM(criAfxIrReverb_MultiplySpectrum); // float criAfxIrReverb_MultiplySpectrum(float32x4_t *, float32x4_t *, float32x4_t *, unsigned int)
INCLUDE_ASM(criAfxProcessInfo_Set); // void *criAfxProcessInfo_Set(void *, const void *)
INCLUDE_ASM(criAfxProcessInfo_Get); // ReturnBuffer24 criAfxProcessInfo_Get(unsigned int)
INCLUDE_ASM(criAfxImplementationUtililty_GetDescriptor); // void *criAfxImplementationUtililty_GetDescriptor()

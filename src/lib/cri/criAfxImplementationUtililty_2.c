#include "include_asm.h"
#include "lib/cri/criAfxImplementationUtililty_2.h"

INCLUDE_ASM(criAfxImplementationUtililty_AddFloatPcm); // float *criAfxImplementationUtililty_AddFloatPcm(void *, float *, int)
INCLUDE_ASM(criAfxImplementationUtililty_AddFloatPcmWithGain); // float *criAfxImplementationUtililty_AddFloatPcmWithGain(void *, float *, int, float)
INCLUDE_ASM(criAfxImplementationUtililty_AddFloatPcmSimd); // float32x4_t *criAfxImplementationUtililty_AddFloatPcmSimd(void *, float32x4_t *, unsigned int)
INCLUDE_ASM(criAfxImplementationUtililty_AddFloatPcmWithGainSimd); // float32x4_t *criAfxImplementationUtililty_AddFloatPcmWithGainSimd(void *, float32x4_t *, unsigned int, int32x2_t, double)
INCLUDE_ASM(criAfxImplementationUtililty_CopyIntPcm); // _DWORD *criAfxImplementationUtililty_CopyIntPcm(void *, int *, int)
INCLUDE_ASM(criAfxImplementationUtililty_CopyFloatPcmWithGain); // float *criAfxImplementationUtililty_CopyFloatPcmWithGain(void *, float *, int, float)
INCLUDE_ASM(criAfxImplementationUtililty_CopyFloatPcmWithGainRamp); // float *criAfxImplementationUtililty_CopyFloatPcmWithGainRamp(void *, float *, unsigned int, float, float)

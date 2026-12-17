#include "include_asm.h"
#include "lib/cri/criAfxPitchShifter_2.h"

INCLUDE_ASM(criAfxPitchShifter_GetName); // const char *criAfxPitchShifter_GetName()
INCLUDE_ASM(criAfxPitchShifter_CalcWorkSize); // __int64 criAfxPitchShifter_CalcWorkSize(unsigned int *config)
INCLUDE_ASM(criAfxPitchShifter_Create); // unsigned __int64 criAfxPitchShifter_Create(_DWORD *config, __int64 work, int maxWorkSize)
INCLUDE_ASM(criAfxPitchShifter_UpdateParameter); // void criAfxPitchShifter_UpdateParameter(__int64 pitchShifter)
INCLUDE_ASM(criAfxPitchShifter_Finalize); // void criAfxPitchShifter_Finalize()
INCLUDE_ASM(criAfxPitchShifter_Reset); // _DWORD *criAfxPitchShifter_Reset(void *)
INCLUDE_ASM(criAfxPitchShifter_Process); // void criAfxPitchShifter_Process(_DWORD *, _QWORD *, _QWORD *, unsigned int, int, _DWORD *, __int64, __int64, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, __int128, int8x16_t, int8x16_t)
INCLUDE_ASM(criAfxPitchShifter_SetParameter); // __int64 criAfxPitchShifter_SetParameter(unsigned __int64, unsigned int, float)
INCLUDE_ASM(criAfxPitchShifter_GetParameter); // float criAfxPitchShifter_GetParameter(__int64, unsigned int)
INCLUDE_ASM(criAfx_GetSampleRate); // __int64 criAfx_GetSampleRate(unsigned __int64, _DWORD *, _DWORD *)
INCLUDE_ASM(criAfxPitchShifter_ResampleSpectrum); // void *criAfxPitchShifter_ResampleSpectrum(unsigned int, __int64, __int64, void *, void *, float)
INCLUDE_ASM(criAfxPitchShifter_AccumulateOverlap); // __int64 criAfxPitchShifter_AccumulateOverlap(unsigned __int64, float32x4_t *, float32x4_t *, float32x4_t *, int32x2_t, double)
INCLUDE_ASM(criAfxPitchShifter_CalcMeanSquare); // float criAfxPitchShifter_CalcMeanSquare(unsigned int, float32x4_t *)

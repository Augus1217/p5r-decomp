#include "include_asm.h"
#include "lib/cri/criAfxI3DL2Reverb.h"

INCLUDE_ASM(criAfxI3DL2Reverb_GetDescriptor); // void *criAfxI3DL2Reverb_GetDescriptor()
INCLUDE_ASM(criAfxI3DL2Reverb_GetName); // const char *criAfxI3DL2Reverb_GetName()
INCLUDE_ASM(criAfxI3DL2Reverb_CalcWorkSize); // __int64 criAfxI3DL2Reverb_CalcWorkSize(_DWORD *config)
INCLUDE_ASM(criAfxI3DL2Reverb_Create); // _DWORD *criAfxI3DL2Reverb_Create(_DWORD *config, __int64 work, int maxWorkSize)
INCLUDE_ASM(criAfxI3DL2Reverb_UpdateParameter); // float criAfxI3DL2Reverb_UpdateParameter(__int64 reverb)
INCLUDE_ASM(criAfxDistortion_Init); // void criAfxDistortion_Init()
INCLUDE_ASM(criAfxI3DL2Reverb_Reset); // void *criAfxI3DL2Reverb_Reset(_QWORD *)
INCLUDE_ASM(criAfxI3DL2Reverb_Process); // _DWORD *criAfxI3DL2Reverb_Process(void *, _QWORD *, _QWORD *, int, int, _DWORD *)
INCLUDE_ASM(criAfxI3DL2Reverb_SetParameter); // __int64 criAfxI3DL2Reverb_SetParameter(unsigned __int64, unsigned int, float)
INCLUDE_ASM(criAfxI3DL2Reverb_GetParameter); // float criAfxI3DL2Reverb_GetParameter(__int64, unsigned int)
INCLUDE_ASM(criAfxPitchShifter_GetRange); // _DWORD *criAfxPitchShifter_GetRange(void *, _DWORD *, _DWORD *)
INCLUDE_ASM(criAfxI3DL2Reverb_MixSumDiff); // float32x4_t *criAfxI3DL2Reverb_MixSumDiff(void *, float32x4_t *, float32x4_t *, float32x4_t *, unsigned int, int32x2_t, double)
INCLUDE_ASM(criAfxOscillator_GetDescriptor); // void *criAfxOscillator_GetDescriptor()

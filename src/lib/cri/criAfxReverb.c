#include "include_asm.h"
#include "lib/cri/criAfxReverb.h"

INCLUDE_ASM(criAfxReverb_GetDescriptor); // void *criAfxReverb_GetDescriptor()
INCLUDE_ASM(criAfxReverb_GetName); // const char *criAfxReverb_GetName()
INCLUDE_ASM(criAfxReverb_CalcWorkSize); // __int64 criAfxReverb_CalcWorkSize(_DWORD *config)
INCLUDE_ASM(criAfx_NextPrime); // __int64 criAfx_NextPrime(unsigned int sampleCount, float scale)
INCLUDE_ASM(criAfxReverb_Create); // unsigned __int64 criAfxReverb_Create(__int64 config, __int64 work, int maxWorkSize)
INCLUDE_ASM(criAfxReverb_UpdateParameter); // void criAfxReverb_UpdateParameter(__int64 reverb)
INCLUDE_ASM(criAfxReverb_Finalize); // void criAfxReverb_Finalize()
INCLUDE_ASM(criAfxReverb_Reset); // _DWORD *criAfxReverb_Reset(void *reverb)
INCLUDE_ASM(criAfxReverb_Process); // float32x4_t *criAfxReverb_Process(void *, _QWORD *, _QWORD *, unsigned int, int, _DWORD *)
INCLUDE_ASM(criAfxReverb_SetParameter); // __int64 criAfxReverb_SetParameter(unsigned __int64, unsigned int, float)
INCLUDE_ASM(criAfxReverb_GetParameter); // float criAfxReverb_GetParameter(__int64, unsigned int)
INCLUDE_ASM(criSurrounder_GetSpeakerFormat); // int *criSurrounder_GetSpeakerFormat(void *, int *, int *)
INCLUDE_ASM(criAfxReverb_ProcessBlock); // float32x4_t *criAfxReverb_ProcessBlock(float32x4_t *, unsigned int, float32x4_t *, float32x4_t *, double, double, double, double, double, double)
INCLUDE_ASM(criAfxMixer_GetDescriptor); // void *criAfxMixer_GetDescriptor()

#include "include_asm.h"
#include "lib/cri/criIrReverb.h"

INCLUDE_ASM(criIrReverb_CalculateWorkSize); // __int64 criIrReverb_CalculateWorkSize(__int64)
INCLUDE_ASM(criIrReverb_Create); // unsigned int *criIrReverb_Create(__int64, void *, int)
INCLUDE_ASM(criIrReverb_Destroy); // void criIrReverb_Destroy(unsigned int *)
INCLUDE_ASM(criIrReverb_Reset); // unsigned __int64 criIrReverb_Reset(unsigned int *)
INCLUDE_ASM(criIrReverb_Process); // void criIrReverb_Process(unsigned int *, __int64, __int64, unsigned int, int, _DWORD *)
INCLUDE_ASM(criAfxIrReverb_UpdateIrIndex); // __int64 criAfxIrReverb_UpdateIrIndex(__int64)
INCLUDE_ASM(criAfxIrReverb_ProcessLoop); // void criAfxIrReverb_ProcessLoop()
INCLUDE_ASM(criIrReverb_GetName); // const char *criIrReverb_GetName()
INCLUDE_ASM(criDspUtl_GetDescriptor); // void *criDspUtl_GetDescriptor()
INCLUDE_ASM(criIrReverb_SetParameterValue); // __int64 criIrReverb_SetParameterValue(unsigned __int64, unsigned int, float)
INCLUDE_ASM(criIrReverb_GetParameterValue); // float criIrReverb_GetParameterValue(__int64, unsigned int)
INCLUDE_ASM(criIrReverb_SetParameters); // float criIrReverb_SetParameters(__int64)
INCLUDE_ASM(criIrReverb_GetChannelCount); // _DWORD *criIrReverb_GetChannelCount(void *, _DWORD *, _DWORD *)

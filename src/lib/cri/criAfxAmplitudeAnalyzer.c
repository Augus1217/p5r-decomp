#include "include_asm.h"
#include "lib/cri/criAfxAmplitudeAnalyzer.h"

INCLUDE_ASM(criAfxAmplitudeAnalyzer_GetName); // const char *criAfxAmplitudeAnalyzer_GetName()
INCLUDE_ASM(criAfxAmplitudeAnalyzer_GetWorkSize); // __int64 criAfxAmplitudeAnalyzer_GetWorkSize(_DWORD *)
INCLUDE_ASM(criAfxAmplitudeAnalyzer_AllocWork); // unsigned __int64 criAfxAmplitudeAnalyzer_AllocWork(__int64, __int64, int)
INCLUDE_ASM(criAfxAmplitudeAnalyzer_Nop); // void criAfxAmplitudeAnalyzer_Nop()
INCLUDE_ASM(criAfxAmplitudeAnalyzer_Reset); // __int64 criAfxAmplitudeAnalyzer_Reset(unsigned int *)
INCLUDE_ASM(criAfxAmplitudeAnalyzer_Process); // __int64 criAfxAmplitudeAnalyzer_Process(unsigned int *, __int64, __int64, unsigned int, int, _DWORD *)
INCLUDE_ASM(criAfxAmplitudeAnalyzer_SetParameter); // void *criAfxAmplitudeAnalyzer_SetParameter(void *analyzer, int flag, float value)
INCLUDE_ASM(criAfxAmplitudeAnalyzer_GetParameter); // float criAfxAmplitudeAnalyzer_GetParameter(__int64, int)
INCLUDE_ASM(criAfxAmplitudeAnalyzer_ApplyParameters); // float criAfxAmplitudeAnalyzer_ApplyParameters(__int64)
INCLUDE_ASM(criAfxAmplitudeAnalyzer_GetNumProcessChannels); // __int64 criAfxAmplitudeAnalyzer_GetNumProcessChannels(unsigned __int64, _DWORD *, _DWORD *)
INCLUDE_ASM(criAfxAmplitudeAnalyzer_CalcChannelLevel); // __int64 criAfxAmplitudeAnalyzer_CalcChannelLevel(unsigned __int64, float *, unsigned int)

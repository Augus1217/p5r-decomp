#include "include_asm.h"
#include "lib/cri/criAfxPitchShifter.h"

INCLUDE_ASM(criAfxPitchShifter_Init); // void criAfxPitchShifter_Init()
INCLUDE_ASM(criAfxPitchShifter_Term); // void criAfxPitchShifter_Term()
INCLUDE_ASM(criAfxMidSideMixer_Process); // float *criAfxMidSideMixer_Process(void *, _QWORD *, __int64 *, unsigned int, int, _DWORD *)
INCLUDE_ASM(criAfxPitchShifter_SetGain); // __int64 criAfxPitchShifter_SetGain(unsigned __int64, unsigned int, float)
INCLUDE_ASM(criAfxPitchShifter_GetGain); // float criAfxPitchShifter_GetGain(__int64, unsigned int)
INCLUDE_ASM(criAfxDistortion_GetRange); // __int64 criAfxDistortion_GetRange(unsigned __int64, _DWORD *, _DWORD *)
INCLUDE_ASM(criAfxMeter_GetDescriptor); // void *criAfxMeter_GetDescriptor()
INCLUDE_ASM(criAfxPhaser_GetName); // const char *criAfxPhaser_GetName()

#include "include_asm.h"
#include "lib/cri/criAfxDistortion.h"

INCLUDE_ASM(criAfxDistortion_GetDescriptor); // void *criAfxDistortion_GetDescriptor()
INCLUDE_ASM(criAfxDistortion_GetName); // const char *criAfxDistortion_GetName()
INCLUDE_ASM(criAfxDistortion_Validate); // __int64 criAfxDistortion_Validate(_DWORD *dist)
INCLUDE_ASM(criAfxDistortion_Create); // unsigned __int64 criAfxDistortion_Create(_DWORD *, __int64, int)
INCLUDE_ASM(criAfxDistortion_UpdateParameter); // void criAfxDistortion_UpdateParameter(__int64)
INCLUDE_ASM(criDsp_Nop); // void criDsp_Nop()
INCLUDE_ASM(criDsp_Idle); // void criDsp_Idle()
INCLUDE_ASM(criAfxDistortion_Process); // __int64 criAfxDistortion_Process(unsigned __int64, __int64, __int64, unsigned int, int, int *)
INCLUDE_ASM(criAfxDistortion_SetParameter); // __int64 criAfxDistortion_SetParameter(unsigned __int64, unsigned int, float)
INCLUDE_ASM(criAfxDistortion_GetParameter); // float criAfxDistortion_GetParameter(__int64, unsigned int)
INCLUDE_ASM(criUdspDsitortion_GetNumProcessChannels); // __int64 criUdspDsitortion_GetNumProcessChannels(unsigned __int64, _DWORD *, _DWORD *)

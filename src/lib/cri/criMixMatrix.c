#include "include_asm.h"
#include "lib/cri/criMixMatrix.h"

INCLUDE_ASM(criAtomExPlayer_SetChannelVolume); // __int64 criAtomExPlayer_SetChannelVolume(unsigned __int64 player, unsigned int channel, float volume)
INCLUDE_ASM(criAtomExPlayer_GetChannelVolume); // float criAtomExPlayer_GetChannelVolume(__int64 player, unsigned int channel)
INCLUDE_ASM(criMixMatrix_AddScaled); // __int64 criMixMatrix_AddScaled(unsigned __int64 start, int count, _QWORD *inputs, __int64 matrix, float gain)
INCLUDE_ASM(criMixMatrix_AddScaledSwapped); // __int64 criMixMatrix_AddScaledSwapped(unsigned __int64 start, int count, _QWORD *inputs, __int64 matrix, float gain)
INCLUDE_ASM(criMixMatrix_AddDifferenceScaled); // __int64 criMixMatrix_AddDifferenceScaled(unsigned __int64 start, int count, _QWORD *inputs, __int64 matrix, float gain)
INCLUDE_ASM(criAtomExPlayer_GetChannelInfo); // void criAtomExPlayer_GetChannelInfo(__int64 player, _DWORD *inputChannels, _DWORD *outputChannels)
INCLUDE_ASM(criAsr_SetDefaultInterface); // void criAsr_SetDefaultInterface()
INCLUDE_ASM(criAfxEnvelope_GetDescriptor); // void *criAfxEnvelope_GetDescriptor()
INCLUDE_ASM(criAtomExHeadphone_GetName); // const char *criAtomExHeadphone_GetName()

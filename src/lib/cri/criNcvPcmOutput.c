#include "include_asm.h"
#include "lib/cri/criNcvPcmOutput.h"

INCLUDE_ASM(criNcVoice_UpdatePacketState); // void criNcVoice_UpdatePacketState(__int64, __int64)
INCLUDE_ASM(criNcVoice_FlushPackets); // void criNcVoice_FlushPackets(_DWORD *)
INCLUDE_ASM(criNcVoice_MixChannels); // void *criNcVoice_MixChannels(void **)
INCLUDE_ASM(criNcVoice_RegisterInterface); // void criNcVoice_RegisterInterface(int, CriNcVoiceInterfaceTag *, int)
INCLUDE_ASM(criAtomVoice_CalculateWorkSizeByType); // __int64 criAtomVoice_CalculateWorkSizeByType(CriAtomVoiceType, __int64)
INCLUDE_ASM(crincvoice_is_voice_if_registered); // __int64 crincvoice_is_voice_if_registered(CriAtomVoiceType)
INCLUDE_ASM(criAtomVoice_InitializeByType); // __int64 criAtomVoice_InitializeByType(CriAtomVoiceType, __int64, __int64, unsigned int)
INCLUDE_ASM(criAtomVoice_FinalizeByType); // __int64 criAtomVoice_FinalizeByType(CriAtomVoiceType)
INCLUDE_ASM(criAtomEx_UpdateModules); // __int64 criAtomEx_UpdateModules()
INCLUDE_ASM(criAtomEx_UpdateModulesReverse); // __int64 criAtomEx_UpdateModulesReverse()
INCLUDE_ASM(criNcVoice_CalculateWorkSize); // int criNcVoice_CalculateWorkSize(int, CriNcVoiceConfigTag *)
INCLUDE_ASM(criNcVoice_Create); // _QWORD *criNcVoice_Create(unsigned int, __int64, _QWORD *, int)
INCLUDE_ASM(criNcvPcmOutput_ConvertFloatToS16); // __int64 criNcvPcmOutput_ConvertFloatToS16(int a1, __int64 *a2, int a3, int a4, _WORD *a5, int a6)

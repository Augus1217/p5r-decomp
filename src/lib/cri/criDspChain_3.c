#include "include_asm.h"
#include "lib/cri/criDspChain_3.h"

INCLUDE_ASM(criAtomExPlayer_ApplyBypass); // __int64 criAtomExPlayer_ApplyBypass(unsigned __int64, int, int)
INCLUDE_ASM(criDspChain_Control); // _QWORD *criDspChain_Control(void *, int)
INCLUDE_ASM(criAtomExPlayer_SetParameterFloat); // __int64 criAtomExPlayer_SetParameterFloat(__int64 player, int paramId, unsigned int index, float value)
INCLUDE_ASM(criAtomExPlayer_ResetParams); // __int64 criAtomExPlayer_ResetParams(__int64)
INCLUDE_ASM(criAtomExPlayer_SetFilterObject); // __int64 criAtomExPlayer_SetFilterObject(unsigned __int64, __int64)
INCLUDE_ASM(criAsrVoice_AddUsedPacketBytes); // void criAsrVoice_AddUsedPacketBytes(__int64, unsigned int)
INCLUDE_ASM(criAsrVoiceList_AddVoice); // void criAsrVoiceList_AddVoice(__int64 *, __int64)
INCLUDE_ASM(criAsrVoiceList_RemoveAllVoices); // void criAsrVoiceList_RemoveAllVoices(int *)
INCLUDE_ASM(criAsrVoiceList_Execute); // void criAsrVoiceList_Execute(CriAsrVoiceListTag *, CriAsrProcessTag *)

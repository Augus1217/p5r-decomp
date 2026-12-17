#include "include_asm.h"
#include "lib/cri/CriAtomVoice/srcps3/crinc_hca_mixer_ps3ppu.h"

INCLUDE_ASM(criNcHcaMixer_CalculateWorkSize); // int criNcHcaMixer_CalculateWorkSize(CriNcHcaMixerConfigTag *)
INCLUDE_ASM(criNcHcaMixer_Create); // CriNcHcaMixerTag *criNcHcaMixer_Create(CriNcHcaMixerConfigTag *, void *, int)
INCLUDE_ASM(criNcHcaMixer_Destroy); // void criNcHcaMixer_Destroy(CriNcHcaMixerTag *)
INCLUDE_ASM(criNcHcaMixer_Finalize); // _QWORD *criNcHcaMixer_Finalize(__int64)
INCLUDE_ASM(criNcHcaMixer_SetState); // __int64 criNcHcaMixer_SetState(CriNcHcaMixerTag *mixer, int state)
INCLUDE_ASM(criNcHcaMixer_Start); // void criNcHcaMixer_Start(CriNcHcaMixerTag *)
INCLUDE_ASM(criNcHcaMixer_ExecuteMain); // void criNcHcaMixer_ExecuteMain(__int64, int)
INCLUDE_ASM(criNcHcaMixer_GetMixerConfig); // CriNcHcaMixerConfigTag *criNcHcaMixer_GetMixerConfig(CriNcHcaMixerTag *)
INCLUDE_ASM(criNcHcaMixer_AddVoice); // int criNcHcaMixer_AddVoice(CriNcHcaMixerTag *, CriNcvHcaMxTag *)
INCLUDE_ASM(criNcHcaMixer_RemoveVoice); // void criNcHcaMixer_RemoveVoice(CriNcHcaMixerTag *, int)
INCLUDE_ASM(criNcHcaMixer_SetSendLevel); // void criNcHcaMixer_SetSendLevel(CriNcHcaMixerTag *, int, int, int, float)
INCLUDE_ASM(criNcHcaMixer_SetBandpassFilter); // void criNcHcaMixer_SetBandpassFilter(CriNcHcaMixerTag *, int, float, float)
INCLUDE_ASM(criNcHcaMixer_GetNumTotalDecodedSamples); // __int64 criNcHcaMixer_GetNumTotalDecodedSamples(__int64)

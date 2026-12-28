#include "include_asm.h"
#include "lib/cri/CriAtomVoice/srcps3/crinc_hca_mixer_ps3ppu.h"

INCLUDE_ASM(criNcHcaMixer_CalculateWorkSize);
INCLUDE_ASM(criNcHcaMixer_Create);
INCLUDE_ASM(criNcHcaMixer_Destroy);
INCLUDE_ASM(criNcHcaMixer_Finalize);
INCLUDE_ASM(criNcHcaMixer_SetState);
INCLUDE_ASM(criNcHcaMixer_Start);
INCLUDE_ASM(criNcHcaMixer_ExecuteMain);
CriNcHcaMixerConfigTag *criNcHcaMixer_GetMixerConfig(CriNcHcaMixerTag *)
{
}

INCLUDE_ASM(criNcHcaMixer_AddVoice);
INCLUDE_ASM(criNcHcaMixer_RemoveVoice);
INCLUDE_ASM(criNcHcaMixer_SetSendLevel);
INCLUDE_ASM(criNcHcaMixer_SetBandpassFilter);
INCLUDE_ASM(criNcHcaMixer_GetNumTotalDecodedSamples);

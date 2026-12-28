#include "include_asm.h"
#include "lib/cri/CriAtomVoice/srcps3/crinc_voice_hca_mx_ps3ppu.h"

INCLUDE_ASM(criNcvHcaMx_GetInterface);
INCLUDE_ASM(criNcvHcaMx_SetDecryptionTable);
INCLUDE_ASM(criNcvHcaMx_CalculateWorkSizeForLibrary);
INCLUDE_ASM(criNcvHcaMx_Initialize);
INCLUDE_ASM(criNcvHcaMx_Finalize);
void criNcvHcaMx_Begin()
{
}

INCLUDE_ASM(criNcvHcaMx_End);
INCLUDE_ASM(criNcvHcaMx_CalculateWorkSize);
INCLUDE_ASM(criNcvHcaMx_Create);
INCLUDE_ASM(criNcvHcaMx_Destroy);
INCLUDE_ASM(criNcvHcaMx_Setup);
INCLUDE_ASM(criNcvHcaMx_Stop);
INCLUDE_ASM(criNcvHcaMx_SetStopRequest);
INCLUDE_ASM(criNcvHcaMx_Flush);
INCLUDE_ASM(criNcvHcaMx_Update);
INCLUDE_ASM(criNcvHcaMx_PutPreparePacket);
INCLUDE_ASM(criNcvHcaMx_PutPacket);
INCLUDE_ASM(criNcvHcaMx_Pause);
INCLUDE_ASM(criNcvHcaMx_IsPlaying);
INCLUDE_ASM(criNcvHcaMx_GetTime);
s64 criNcvHcaMx_IsAvailable()
{
    return 1;
}

INCLUDE_ASM(criNcvHcaMx_SetOutputMatrix);
INCLUDE_ASM(criNcvHcaMx_SetPan);
INCLUDE_ASM(criNcvHcaMx_SetChannelVolume);
INCLUDE_ASM(criNcvHcaMx_SetDspActiveSwitch);
INCLUDE_ASM(criNcvHcaMx_SetDspParameter);
INCLUDE_ASM(criNcvHcaMx_ResetDsp);
INCLUDE_ASM(criNcvHcaMx_UpdateDsp);
INCLUDE_ASM(criNcvHcaMx_GetOutputNcVoice);
INCLUDE_ASM(criNcvHcaMx_Execute);
INCLUDE_ASM(criNcvHcaMx_GetDecoder);

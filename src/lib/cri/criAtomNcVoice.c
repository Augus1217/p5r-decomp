#include "include_asm.h"
#include "lib/cri/criAtomNcVoice.h"

INCLUDE_ASM(criAtomPlayer_GetWorkSize);
s64 criAtomPlayer_GetFeatureCount()
{
    return 1;
}

void criAtomVoice_Stub()
{
}

void criAtomDecoder_Stub()
{
}

void criAtomHcaMx_Stub()
{
}

INCLUDE_ASM(criNcVoice_GetWorkSize);
INCLUDE_ASM(criAtomNcVoice_Create);
INCLUDE_ASM(criAtomPlayer_ClearDataSource);
INCLUDE_ASM(criSjx_Setup);
INCLUDE_ASM(criAtomPlayer_ResetDecodeState);
INCLUDE_ASM(criSjx_Start);
void criAtomExPlayer_Nop_0()
{
}

INCLUDE_ASM(criAtomExPlayer_ProcessPackets);
INCLUDE_ASM(criAtomExPlayer_ReleasePacket);
INCLUDE_ASM(criAtomExPlayer_PutPacket);
INCLUDE_ASM(criAtomExPlayer_SetMode);
INCLUDE_ASM(criAtomExPlayer_IsActive);
INCLUDE_ASM(criAtomExPlayer_GetVoice);
INCLUDE_ASM(criAtomExPlayer_Reset);
INCLUDE_ASM(criAtomExPlayer_GetParam);
INCLUDE_ASM(criAtomExPlayer_GetSound);
INCLUDE_ASM(criAtomExPlayer_GetCue);
INCLUDE_ASM(criAtomExPlayer_GetTrack);
INCLUDE_ASM(criAtomExPlayer_GetResult);
INCLUDE_ASM(criAtomExPlayer_GetBus);
INCLUDE_ASM(criAtomExPlayer_GetDefaultResult);
INCLUDE_ASM(criAtomExPlayer_GetSend);
INCLUDE_ASM(criAtomExPlayer_GetFader);
INCLUDE_ASM(criAtomExPlayer_GetFilter);
INCLUDE_ASM(criAtomExPlayer_GetMixer);
INCLUDE_ASM(criAtomExPlayer_GetTarget);

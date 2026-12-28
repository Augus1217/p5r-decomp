#include "include_asm.h"
#include "lib/cri/criMv.h"

void criAtomPlayer_Update()
{
}

INCLUDE_ASM(criAtomPlayer_GetState);
void criMv_noop()
{
}

s64 criAtomPlayer_GetNumChannels()
{
    return 0;
}

void criAtomPlayer_Pause()
{
}

void criAtomPlayer_Resume()
{
}

void criAtomExPlayer_Nop()
{
}

s64 criAtomExPlayer_GetAlignSize()
{
    return 4;
}

INCLUDE_ASM(criAtomPlayer_GetSamplingRate);
void criAtomExPlayer_Stub()
{
}

INCLUDE_ASM(criAtomExPlayer_GetCount);
INCLUDE_ASM(criAtomVoice_GetNativeInterface);
INCLUDE_ASM(criAtomVoice_SetNativeInterface);
INCLUDE_ASM(criAtomExPlayer_SetWorkBuffer);
INCLUDE_ASM(criAtomVoice_GetFallbackInterface);
INCLUDE_ASM(criAtomExPlayer_GetOptions);
INCLUDE_ASM(criAtomExPlayer_InitializeTimer);
INCLUDE_ASM(criAtomExPlayer_FinalizeTimer);
void criAtomExPlayer_Hook()
{
}

void criAtomExPlayer_Callback()
{
}

s64 criAtomExPlayer_GetObjectSize()
{
    return 96;
}

INCLUDE_ASM(criAtomPlayer_CreateFromWork);
INCLUDE_ASM(criAtomExPlayer_DecrementRefCount);
INCLUDE_ASM(criAtomExPlayer_SetBufferSize);
INCLUDE_ASM(criAtomExPlayer_StartTimer);
INCLUDE_ASM(criAtomExPlayer_StopTimer);
INCLUDE_ASM(criAtomExPlayer_EnableUpdate);
INCLUDE_ASM(criAtomExPlayer_ConsumeTimer);
INCLUDE_ASM(criAtomExPlayer_FillPacket);
INCLUDE_ASM(criAtomPlayer_ApplyVolume);
INCLUDE_ASM(criAtomExPlayer_GetValue);
INCLUDE_ASM(criAtomExPlayer_GetInfo);
INCLUDE_ASM(criAtomPlayer_SetSamplingRate);
void criAtomExPlayer_Dummy()
{
}

INCLUDE_ASM(criAtomExPlayer_CalculateBufferSize);
INCLUDE_ASM(criAtomExPlayer_AdvanceTimer);
INCLUDE_ASM(criAtomStdStreamer_Clear);

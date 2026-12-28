#include "include_asm.h"
#include "lib/cri/criManaStreamer.h"

INCLUDE_ASM(criManaStreamer_GetWorkSize);
INCLUDE_ASM(criManaStreamer_Initialize);
void criManaStreamer_DestoryStreamerCore()
{
}

INCLUDE_ASM(criManaStreamer_GetStreamerManagedInterface);
INCLUDE_ASM(criManaStreamer_IsIoRequestQueued);
INCLUDE_ASM(criManaStreamer_GetBufferRemainSize);
INCLUDE_ASM(criManaStreamer_GetBufferMaxSize);
INCLUDE_ASM(criManaStreamer_GetBps);
INCLUDE_ASM(criManaStreamer_GetDefaultBufferSize);
INCLUDE_ASM(criManaStreamer_ExecuteAsyncIO);
INCLUDE_ASM(criManaStreamer_IsIoBusy);
INCLUDE_ASM(criManaStreamer_IsClosing);
INCLUDE_ASM(criManaStreamer_IsOpened);
INCLUDE_ASM(criManaStreamer_IsCandidate);
INCLUDE_ASM(criManaStreamer_RegisterToManager);
INCLUDE_ASM(criManaStreamer_UnregisterToManager);
INCLUDE_ASM(criManaStreamer_GetRegisterState);
INCLUDE_ASM(criManaStreamer_UpdateIo);
INCLUDE_ASM(criManaStreamer_SetSpeed);

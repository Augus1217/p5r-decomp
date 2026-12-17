#include "include_asm.h"
#include "app/device/nx/net/nxNet.h"

INCLUDE_ASM(nxNetSetThreadFlag); // __int64 nxNetSetThreadFlag(char a1)
INCLUDE_ASM(nxNetGetHandlerStatus); // __int64 nxNetGetHandlerStatus()
INCLUDE_ASM(nxNetIsHandlerReady); // bool nxNetIsHandlerReady()
INCLUDE_ASM(nxNetGetHandlerResult); // __int64 nxNetGetHandlerResult()
INCLUDE_ASM(nxNetOpenErrorDialog); // __int64 nxNetOpenErrorDialog()
INCLUDE_ASM(nxNetIsErrorDialogDone); // bool nxNetIsErrorDialogDone()
INCLUDE_ASM(nxNetConstructGlobalState); // __int64 nxNetConstructGlobalState()
INCLUDE_ASM(nxNetFinalizeAllocator); // nn::mem::StandardAllocator *nxNetFinalizeAllocator(nn::mem::StandardAllocator *result)

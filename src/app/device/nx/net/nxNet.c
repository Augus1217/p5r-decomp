#include "include_asm.h"
#include "app/device/nx/net/nxNet.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(nxNetSetThreadFlag);
INCLUDE_ASM(nxNetGetHandlerStatus);
INCLUDE_ASM(nxNetIsHandlerReady);
INCLUDE_ASM(nxNetGetHandlerResult);
INCLUDE_ASM(nxNetOpenErrorDialog);
INCLUDE_ASM(nxNetIsErrorDialogDone);
INCLUDE_ASM(nxNetConstructGlobalState);
u64 nxNetFinalizeAllocator(void *pAllocator)
{
    if (*(bool *)pAllocator) {
        return j__ZN2nn3mem17StandardAllocator8FinalizeEv_got(pAllocator);
    }
    return (u64)pAllocator;
}

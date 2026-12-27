#include "include_asm.h"
#include "app/event/command/evtCmd_LENSFLARE.h"
#include "app/event/evtFile.h"
#include "app/utility/utlMover.h"
#include "target/core/src/graphics/effect/gfdLensFlare.h"
#include "app/event/evtCommand_2.h"

INCLUDE_ASM(evtCommandRequest_LENSFLARE);
INCLUDE_ASM(evtCommandUpdate_LENSFLARE);
void evtCommandRender_LENSFLARE(evtCommandWork_s *a_pCmdWork)
{
    gfdLensFlare **ppFlare = *(gfdLensFlare ***)(a_pCmdWork + 1);
    u32 prio = evtFileGetGfdRenderPrio(0);

    gfdLensFlareRender(prio, *ppFlare);
}

void evtCommandDestroy_LENSFLARE(evtCommandWork_s *a_pCmdWork)
{
    void **ppHandles = *(void ***)(a_pCmdWork + 1);

    if (ppHandles[0] != NULL) {
        gfdLensFlareRelease((gfdLensFlare *)ppHandles[0]);
        ppHandles[0] = NULL;
    }
    utlMoverDestroyHandle__((utlMoverWork_s *)ppHandles[2]);
    ppHandles[2] = NULL;
    utlMoverDestroyHandle__((utlMoverWork_s *)ppHandles[3]);
    ppHandles[3] = NULL;
}

INCLUDE_ASM(evtFileParamInit_LENSFLARE);
INCLUDE_ASM(evtFileParamInput_LENSFLARE);
INCLUDE_ASM(evtFileParamOutput_LENSFLARE);

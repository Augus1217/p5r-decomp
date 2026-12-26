#include "include_asm.h"
#include "app/event/command/evtCmd_ENV_DOF.h"

INCLUDE_ASM(evtFileParamInput_ENV_DOF);
INCLUDE_ASM(evtFileParamOutput_ENV_DOF);
INCLUDE_ASM(evtCommandRequest_ENV_DOF);
INCLUDE_ASM(evtCommandUpdate_ENV_DOF);
void evtMoverHandleDestroy(evtMoverHandleDestroy_t * pMoverHandleDestroy)
{
    utlMoverWork_s **ppMover = pMoverHandleDestroy->pMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtEnvDofParamsGet);

#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_ROTATE.h"

INCLUDE_ASM(evtCommandRequest_MODEL_ROTATE);
INCLUDE_ASM(evtCommandUpdate_MODEL_ROTATE);
void evtCommandDestroy_MODEL_ROTATE(evtCommandArgDestroyRotate *pCommandArgDestroyRotate)
{
    evtCommandMoverState *moverState = pCommandArgDestroyRotate->pMoverState;
    utlMoverDestroyHandle__(moverState->pMover);
    moverState->pMover = 0;
}

#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_ROTATE.h"

INCLUDE_ASM(evtCommandRequest_MODEL_ROTATE);
INCLUDE_ASM(evtCommandUpdate_MODEL_ROTATE);
void evtCommandDestroy_MODEL_ROTATE(evtCommandArgDestroyRotate *a0)
{
    evtCommandMoverState *moverState = a0->pMoverState;
    utlMoverDestroyHandle__((utlMoverWork_s *)moverState->pMover);
    moverState->pMover = 0;
}

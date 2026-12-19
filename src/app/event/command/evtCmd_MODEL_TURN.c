#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_TURN.h"

INCLUDE_ASM(evtFileInitCommandParam_MODEL_TURN);
INCLUDE_ASM(evtFileInputCommandParam_MODEL_TURN);
INCLUDE_ASM(evtFileOutputCommandParam_MODEL_TURN);
INCLUDE_ASM(evtCommandRequest_MODEL_TURN);
INCLUDE_ASM(evtCommandUpdate_MODEL_TURN);
void evtCommandDestroy_MODEL_TURN(evtCommandArgDestroyTurn * a0)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)a0->ppMover;
    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

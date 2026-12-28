#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_MOVE_DIRECT.h"
#include "app/event/command/evtCmd_MODEL_TURN.h"

INCLUDE_ASM(evtCommandRequest_MODEL_MOVE_DIRECT);
INCLUDE_ASM(evtCommandUpdate_MODEL_MOVE_DIRECT);
void evtCommandModelMoveDirectEmpty(s64 s64)
{
}

void evtCommandDestroy_MODEL_MOVE_DIRECT(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtFileParamInit_MODEL_MOVE_DIRECT);
INCLUDE_ASM(evtFileParamInput_MODEL_MOVE_DIRECT);
INCLUDE_ASM(evtFileParamOutput_MODEL_MOVE_DIRECT);

#include "include_asm.h"
#include "app/event/evtCommandEnv.h"
#include "app/event/command/evtCmd_TEX_MOVE.h"
#include "app/utility/utlMover.h"

INCLUDE_ASM(evtCommandRequestEnvColorGrade);
INCLUDE_ASM(evtCommandUpdateEnvColorGrade);
void evtCommandDestroy_FADE_SIMPLE(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCmdTexMoveWork *)work)->ppMover;
    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtEnvSnapshot);

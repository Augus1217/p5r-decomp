#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_TURN.h"
#include "app/event/evtFile.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(evtFileInitCommandParam_MODEL_TURN);
INCLUDE_ASM(evtFileInputCommandParam_MODEL_TURN);
INCLUDE_ASM(evtFileOutputCommandParam_MODEL_TURN);
INCLUDE_ASM(evtCommandRequest_MODEL_TURN);
INCLUDE_ASM(evtCommandUpdate_MODEL_TURN);
void evtCommandDestroy_MODEL_TURN(evtCommandArgDestroyTurn * pCommandArgDestroyTurn)
{
    utlMoverWork_s **ppMover = pCommandArgDestroyTurn->ppMover;
    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

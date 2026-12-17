#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_LIGHT.h"

INCLUDE_ASM(evtCommandRequest_MODEL_LIGHT); // char evtCommandRequest_MODEL_LIGHT(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_MODEL_LIGHT); // unsigned int evtCommandUpdate_MODEL_LIGHT(evtCommandWork_s *work)
INCLUDE_ASM(evtMoverDestroyHandle); // void evtMoverDestroyHandle(evtMoverCommand_tag *)
INCLUDE_ASM(evtLightGetColors); // float evtLightGetColors(evtFileWork_s *, evtCommandArgModelAlphaInit_tag *)

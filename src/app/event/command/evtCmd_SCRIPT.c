#include "include_asm.h"
#include "app/event/command/evtCmd_SCRIPT.h"

INCLUDE_ASM(evtCommandRequest_SCRIPT); // char evtCommandRequest_SCRIPT(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_SCRIPT); // unsigned int evtCommandUpdate_SCRIPT(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandDestroy_SCRIPT); // void evtCommandDestroy_SCRIPT(evtCommandWork_s *work)
INCLUDE_ASM(evtSlotClear); // void evtSlotClear(__int64, evtSlotClearTarget_tag *)

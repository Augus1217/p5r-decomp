#include "include_asm.h"
#include "app/event/command/evtCmd_SCNSHOT.h"

INCLUDE_ASM(evtCommandRequest_SCNSHOT_CAPTURE); // char evtCommandRequest_SCNSHOT_CAPTURE(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_SCNSHOT_CAPTURE); // unsigned int evtCommandUpdate_SCNSHOT_CAPTURE(evtCommandWork_s *work)
INCLUDE_ASM(evtCaptureDestroy); // void evtCaptureDestroy(evtMoverTaskContext_tag *)
INCLUDE_ASM(evtHandleClear); // void evtHandleClear(__int64, evtHandleClear_tag *)
INCLUDE_ASM(evtHandleParamInput); // __int64 evtHandleParamInput(evtHandleInput_tag *, void *, __int64)
INCLUDE_ASM(evtHandleParamOutput); // void evtHandleParamOutput(void *, evtHandleParamOutput_tag *, unsigned __int8)

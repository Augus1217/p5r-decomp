#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_ICON.h"

INCLUDE_ASM(evtCommandRequest_MODEL_ICON); // char evtCommandRequest_MODEL_ICON(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_MODEL_ICON); // unsigned int evtCommandUpdate_MODEL_ICON(evtCommandWork_s *work)
INCLUDE_ASM(evtNoOpHook); // void evtNoOpHook(__int64)
INCLUDE_ASM(evtStateClear); // void evtStateClear(__int64, evtClearCtx_tag *)
INCLUDE_ASM(evtParamLoadIds); // __int64 evtParamLoadIds(evtLoadIdsCtx_tag *, void *, __int64)
INCLUDE_ASM(evtLocalOutputUInt32); // void evtLocalOutputUInt32(void *, evtOutputCommand_tag *, unsigned __int8)

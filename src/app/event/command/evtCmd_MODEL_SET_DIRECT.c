#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_SET_DIRECT.h"

INCLUDE_ASM(evtCommandNoop); // __int64 evtCommandNoop()
INCLUDE_ASM(evtCommandCheckAssetReadyA); // __int64 evtCommandCheckAssetReadyA(evtModelCommand *)
void evtCmdDummyDestroy(s64 s64)
{
}
INCLUDE_ASM(evtArgBufferClear); // void evtArgBufferClear(__int64, evtArgBuffer *)
INCLUDE_ASM(evtLocalLoadArgs); // __int64 evtLocalLoadArgs(evtLoadCtx *, void *, __int64)
INCLUDE_ASM(evtLocalStoreArgs); // void evtLocalStoreArgs(void *, evtStoreCtx *, unsigned __int8)
INCLUDE_ASM(evtCommandRequestModelAlpha); // __int64 evtCommandRequestModelAlpha(evtCommandRunContext *)
INCLUDE_ASM(evtCommandUpdateModelAlpha); // bool evtCommandUpdateModelAlpha(evtCommandRunContext *)
INCLUDE_ASM(evtMiscDestroyMoverHandle); // void evtMiscDestroyMoverHandle(evtMiscMoverOwner *)
INCLUDE_ASM(evtFileParamInit_MODEL_ALPHA); // __int64 evtFileParamInit_MODEL_ALPHA(evtFileWork_s *a1, evtCommandArgModelAlphaInit *)
INCLUDE_ASM(evtMiscReadModelAlphaParam); // __int64 evtMiscReadModelAlphaParam(evtMiscModelAlphaCmdWork *, void *, __int64)
INCLUDE_ASM(evtMiscWriteModelAlphaParam); // __int64 evtMiscWriteModelAlphaParam(void *, evtMiscModelAlphaSource *, unsigned __int8)
INCLUDE_ASM(evtCommandRequest_MODEL_SET_DIRECT); // char evtCommandRequest_MODEL_SET_DIRECT(evtCommandWork_s *work)
INCLUDE_ASM(evtCommandUpdate_MODEL_SET_DIRECT); // unsigned int evtCommandUpdate_MODEL_SET_DIRECT(evtCommandWork_s *work)
void evtCommandDestroyEmpty(s64 s64)
{
}
INCLUDE_ASM(evtCommandRequestAssetTransform); // __int64 evtCommandRequestAssetTransform(evtFileWork_s *, evtAssetQuery *)
INCLUDE_ASM(evtCommandInputMoveParam); // __int64 evtCommandInputMoveParam(evtCmdWork *, void *, unsigned __int8)
INCLUDE_ASM(evtCommandOutputMoveParam); // void evtCommandOutputMoveParam(void *, evtCommandArgOutputMove *, unsigned __int8)

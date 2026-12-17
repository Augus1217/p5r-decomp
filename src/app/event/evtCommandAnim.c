#include "include_asm.h"
#include "app/event/evtCommandAnim.h"

INCLUDE_ASM(evtCommandRequest_FIELD_OBJ_DISP); // char evtCommandRequest_FIELD_OBJ_DISP(evtCommandWork_s *work)
INCLUDE_ASM(evtInitIdState); // void evtInitIdState(__int64, evtCmdWork *)
INCLUDE_ASM(evtLoadIdState); // __int64 evtLoadIdState(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtSaveIdState); // void evtSaveIdState(void *, evtSaveIdCmd *, unsigned __int8)
INCLUDE_ASM(evtCommandRequestEplAlpha); // __int64 evtCommandRequestEplAlpha(evtCommandArgEplAlpha *)
INCLUDE_ASM(evtInitHandleState); // void evtInitHandleState(__int64, evtCmdWork *)
INCLUDE_ASM(evtLoadHandleState); // __int64 evtLoadHandleState(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtMiscWriteEventRecord); // void evtMiscWriteEventRecord(void *, evtMiscEventRecordParam *, unsigned __int8)
INCLUDE_ASM(evtCommandRequestFieldAnim); // __int64 evtCommandRequestFieldAnim(evtCommandRunContext *, long double, long double)
INCLUDE_ASM(evtCommandUpdateFieldAnim); // __int64 evtCommandUpdateFieldAnim(evtCommandRunContext *)
void evtNoopCmd(s64 s64)
{
}
INCLUDE_ASM(evtInitTransformState); // void evtInitTransformState(__int64, evtCmdWork *)
INCLUDE_ASM(evtLoadStateParam); // __int64 evtLoadStateParam(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtSaveStateParam); // void evtSaveStateParam(void *, evtSaveStateCmd *, unsigned __int8)
INCLUDE_ASM(evtCommandRequestFieldAnimTrack); // gfdAnimController *evtCommandRequestFieldAnimTrack(evtCommandRunContext *)
INCLUDE_ASM(evtCommandUpdateFieldAnimTrack); // __int64 evtCommandUpdateFieldAnimTrack(evtCommandRunContext *)
INCLUDE_ASM(evtInitStateParam); // void evtInitStateParam(__int64, evtCmdWork *)
INCLUDE_ASM(evtLoadExtParam); // __int64 evtLoadExtParam(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtSaveExtParam); // void evtSaveExtParam(void *, evtSaveExtCmd *, unsigned __int8)
INCLUDE_ASM(evtReturnZero); // __int64 evtReturnZero()
s64 evtReturnOne()
{
    return 1;
}
INCLUDE_ASM(evtDestroyMoverHandle); // void evtDestroyMoverHandle(evtMoverCmd *)
INCLUDE_ASM(evtInitGameDataState); // void evtInitGameDataState(__int64, evtCmdWork *)
INCLUDE_ASM(evtLoadByteState); // __int64 evtLoadByteState(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtMiscWriteMoveRecord); // void evtMiscWriteMoveRecord(void *, evtMiscMoveRecordParam *, unsigned __int8)
INCLUDE_ASM(evtSetAssetVisible); // __int64 evtSetAssetVisible(evtModelCommand *)
INCLUDE_ASM(evtClearCmdWork); // void evtClearCmdWork(__int64, evtCmdWork *)

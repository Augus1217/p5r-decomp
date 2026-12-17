#include "include_asm.h"
#include "app/event/evtParam_2.h"

INCLUDE_ASM(evtParamBlockInit); // void evtParamBlockInit(__int64, evtParamInitRecord *)
INCLUDE_ASM(evtParamBlockInput); // __int64 evtParamBlockInput(evtParamBlockWork *, void *, __int64)
INCLUDE_ASM(evtMiscWriteBlockRecord); // void evtMiscWriteBlockRecord(void *, evtMiscBlockRecordRef *, unsigned __int8)
INCLUDE_ASM(evtCmdReturnZero); // __int64 evtCmdReturnZero()
INCLUDE_ASM(evtCommandCheckAssetReadyB); // __int64 evtCommandCheckAssetReadyB(evtModelCommand *)
INCLUDE_ASM(evtCmdDummyUpdate); // void evtCmdDummyUpdate(__int64)
INCLUDE_ASM(evtParamBlockReset); // void evtParamBlockReset(__int64, evtParamBlockResetCmd *)
INCLUDE_ASM(evtParamInputU32); // __int64 evtParamInputU32(evtParamU32Work *, void *, __int64)
INCLUDE_ASM(evtParamOutputU32); // void evtParamOutputU32(void *, evtU32OutputParam *, unsigned __int8)

#include "include_asm.h"
#include "app/event/evtFilePair.h"

INCLUDE_ASM(evtFileResetPairWork); // void evtFileResetPairWork(__int64, evtFileResetPairParam_tag *)
INCLUDE_ASM(evtFileReadMixedPair); // __int64 evtFileReadMixedPair(evtFileReadMixedPairState_tag *, void *, __int64)
INCLUDE_ASM(evtFileWriteMixedPair); // void evtFileWriteMixedPair(void *, evtFileWriteMixedPairCmd_tag *, unsigned __int8)
INCLUDE_ASM(evtFileUpdateMovieResrc); // __int64 evtFileUpdateMovieResrc(evtModelCommand_tag *)
INCLUDE_ASM(evtFileAssetUpdateMovie); // __int64 evtFileAssetUpdateMovie(evtModelCommand_tag *)
INCLUDE_ASM(evtFileResetArgWork); // void evtFileResetArgWork(__int64, evtCmdWork_tag *)
INCLUDE_ASM(evtFileReadCommandArgs); // __int64 evtFileReadCommandArgs(evtCmdWork_tag *, void *, __int64)
INCLUDE_ASM(evtMiscWriteFlagRecord); // void evtMiscWriteFlagRecord(void *, evtMiscFlagRecordCmd_tag *, char)

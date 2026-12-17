#include "include_asm.h"
#include "app/event/evtFilePair.h"

INCLUDE_ASM(evtFileResetPairWork); // void evtFileResetPairWork(__int64, evtFileResetPairParam *)
INCLUDE_ASM(evtFileReadMixedPair); // __int64 evtFileReadMixedPair(evtFileReadMixedPairState *, void *, __int64)
INCLUDE_ASM(evtFileWriteMixedPair); // void evtFileWriteMixedPair(void *, evtFileWriteMixedPairCmd *, unsigned __int8)
INCLUDE_ASM(evtFileUpdateMovieResrc); // __int64 evtFileUpdateMovieResrc(evtModelCommand *)
INCLUDE_ASM(evtFileAssetUpdateMovie); // __int64 evtFileAssetUpdateMovie(evtModelCommand *)
INCLUDE_ASM(evtFileResetArgWork); // void evtFileResetArgWork(__int64, evtCmdWork *)
INCLUDE_ASM(evtFileReadCommandArgs); // __int64 evtFileReadCommandArgs(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtMiscWriteFlagRecord); // void evtMiscWriteFlagRecord(void *, evtMiscFlagRecordCmd *, char)

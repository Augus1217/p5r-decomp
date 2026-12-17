#include "include_asm.h"
#include "app/event/evtFileTable.h"

INCLUDE_ASM(evtFileResetParamWork); // void evtFileResetParamWork(__int64, evtCmdWork *)
INCLUDE_ASM(evtFileReadParamInt32Table); // __int64 evtFileReadParamInt32Table(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtFileWriteInt32Table); // void evtFileWriteInt32Table(void *, evtFileInt32TableWriteSrc *, unsigned __int8)
INCLUDE_ASM(evtFileNoopReturnZero); // __int64 evtFileNoopReturnZero()
INCLUDE_ASM(evtFileCheckAssetReadyWait); // __int64 evtFileCheckAssetReadyWait(evtTask *)
INCLUDE_ASM(evtFileReleaseHandle); // __int64 evtFileReleaseHandle(evtFileReleaseParam *)
INCLUDE_ASM(evtFileInitRange); // void evtFileInitRange(__int64, evtFileInitRangeParam *)
INCLUDE_ASM(evtFileReadParamHeader); // __int64 evtFileReadParamHeader(evtFileReadParamState *, void *, __int64)
INCLUDE_ASM(evtFileWriteParamTable); // void evtFileWriteParamTable(void *, evtFileParamTableWriteSrc *, unsigned __int8)
INCLUDE_ASM(evtFileBuildFlags); // __int64 evtFileBuildFlags(evtTask *)
INCLUDE_ASM(evtCommandUpdate_FREE_MOTION); // unsigned int evtCommandUpdate_FREE_MOTION(evtCommandWork_s *work)
void evtFileStubInit(s64 s64)
{
}
void evtFileStubDestroy(s64 s64)
{
}
INCLUDE_ASM(evtFileInitMoviePlayParam); // void evtFileInitMoviePlayParam(__int64, evtMoviePlayInitParam *)

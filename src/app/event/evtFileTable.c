#include "include_asm.h"
#include "app/event/evtFileTable.h"

INCLUDE_ASM(evtFileResetParamWork); // void evtFileResetParamWork(__int64, evtCmdWork_tag *)
INCLUDE_ASM(evtFileReadParamInt32Table); // __int64 evtFileReadParamInt32Table(evtCmdWork_tag *, void *, __int64)
INCLUDE_ASM(evtFileWriteInt32Table); // void evtFileWriteInt32Table(void *, evtFileInt32TableWriteSrc_tag *, unsigned __int8)
INCLUDE_ASM(evtFileNoopReturnZero); // __int64 evtFileNoopReturnZero()
INCLUDE_ASM(evtFileCheckAssetReadyWait); // __int64 evtFileCheckAssetReadyWait(evtTask_tag *)
INCLUDE_ASM(evtFileReleaseHandle); // __int64 evtFileReleaseHandle(evtFileReleaseParam_tag *)
INCLUDE_ASM(evtFileInitRange); // void evtFileInitRange(__int64, evtFileInitRangeParam_tag *)
INCLUDE_ASM(evtFileReadParamHeader); // __int64 evtFileReadParamHeader(evtFileReadParamState_tag *, void *, __int64)
INCLUDE_ASM(evtFileWriteParamTable); // void evtFileWriteParamTable(void *, evtFileParamTableWriteSrc_tag *, unsigned __int8)
INCLUDE_ASM(evtFileBuildFlags); // __int64 evtFileBuildFlags(evtTask_tag *)
INCLUDE_ASM(evtCommandUpdate_FREE_MOTION); // unsigned int evtCommandUpdate_FREE_MOTION(evtCommandWork_s *work)
INCLUDE_ASM(evtFileStubInit); // void evtFileStubInit(__int64 pWork)
INCLUDE_ASM(evtFileStubDestroy); // void evtFileStubDestroy(__int64)
INCLUDE_ASM(evtFileInitMoviePlayParam); // void evtFileInitMoviePlayParam(__int64, evtMoviePlayInitParam_tag *)

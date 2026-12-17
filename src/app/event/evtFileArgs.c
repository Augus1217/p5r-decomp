#include "include_asm.h"
#include "app/event/evtFileArgs.h"

INCLUDE_ASM(evtFileWriteCommandArgs); // void evtFileWriteCommandArgs(void *, evtFileCommandWriteCmd_tag *, unsigned __int8)
INCLUDE_ASM(evtFileRumbleUpdate); // __int64 evtFileRumbleUpdate(evtFileRumbleParam_tag *)
INCLUDE_ASM(evtCommandReturnZero); // __int64 evtCommandReturnZero()
INCLUDE_ASM(evtFileSkipInit); // void evtFileSkipInit(__int64 task)
INCLUDE_ASM(evtFileSkipUpdate); // void evtFileSkipUpdate(__int64 task)
INCLUDE_ASM(evtFileSkipDraw); // void evtFileSkipDraw(__int64 task)
INCLUDE_ASM(evtFileReadUInt32Args); // __int64 evtFileReadUInt32Args(evtFileU32ReadState_tag *, void *, __int64)
INCLUDE_ASM(evtFileWriteUInt32Args); // void evtFileWriteUInt32Args(void *, evtFileU32WriteParam_tag *, unsigned __int8)
INCLUDE_ASM(evtCommandRequestSkyFade); // __int64 evtCommandRequestSkyFade(evtCommandArgSky_tag *)
INCLUDE_ASM(evtCommandUpdateSkyFade); // bool evtCommandUpdateSkyFade(evtCommandArgSky_tag *)
INCLUDE_ASM(evtFileSkipEnd); // void evtFileSkipEnd(__int64 task)
INCLUDE_ASM(evtFileSkipReset); // void evtFileSkipReset(__int64 task)
INCLUDE_ASM(evtFileGetSkyState); // __int64 evtFileGetSkyState(__int64, evtFileSkyParam_tag *)
INCLUDE_ASM(evtFileReadMixedArgs); // __int64 evtFileReadMixedArgs(evtFileMixedReadState_tag *, void *, __int64)
INCLUDE_ASM(evtFileWriteMixedArgs); // void evtFileWriteMixedArgs(void *, evtFileMixedWriteCmd_tag *, unsigned __int8)

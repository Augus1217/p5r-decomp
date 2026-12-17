#include "include_asm.h"
#include "app/event/evtFileArgs.h"

INCLUDE_ASM(evtFileWriteCommandArgs); // void evtFileWriteCommandArgs(void *, evtFileCommandWriteCmd *, unsigned __int8)
INCLUDE_ASM(evtFileRumbleUpdate); // __int64 evtFileRumbleUpdate(evtFileRumbleParam *)
INCLUDE_ASM(evtCommandReturnZero); // __int64 evtCommandReturnZero()
void evtFileSkipInit(s64)
{
}
void evtFileSkipUpdate(s64)
{
}
void evtFileSkipDraw(s64)
{
}
INCLUDE_ASM(evtFileReadUInt32Args); // __int64 evtFileReadUInt32Args(evtFileU32ReadState *, void *, __int64)
INCLUDE_ASM(evtFileWriteUInt32Args); // void evtFileWriteUInt32Args(void *, evtFileU32WriteParam *, unsigned __int8)
INCLUDE_ASM(evtCommandRequestSkyFade); // __int64 evtCommandRequestSkyFade(evtCommandArgSky *)
INCLUDE_ASM(evtCommandUpdateSkyFade); // bool evtCommandUpdateSkyFade(evtCommandArgSky *)
void evtFileSkipEnd(s64)
{
}
void evtFileSkipReset(s64)
{
}
INCLUDE_ASM(evtFileGetSkyState); // __int64 evtFileGetSkyState(__int64, evtFileSkyParam *)
INCLUDE_ASM(evtFileReadMixedArgs); // __int64 evtFileReadMixedArgs(evtFileMixedReadState *, void *, __int64)
INCLUDE_ASM(evtFileWriteMixedArgs); // void evtFileWriteMixedArgs(void *, evtFileMixedWriteCmd *, unsigned __int8)

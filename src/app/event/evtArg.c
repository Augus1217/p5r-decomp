#include "include_asm.h"
#include "app/event/evtArg.h"

INCLUDE_ASM(evtArgReadInt16s); // __int64 evtArgReadInt16s(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtArgWriteInt16s); // void evtArgWriteInt16s(void *, evtWriteArgs *, unsigned __int8)
INCLUDE_ASM(evtImageLoadStep); // __int64 evtImageLoadStep(evtTask *)
INCLUDE_ASM(evtImageWaitStep); // __int64 evtImageWaitStep(evtTask *)
void evtCommandEmptyA(s64 s64)
{
}
INCLUDE_ASM(evtArgReset); // void evtArgReset(__int64, evtCmdWork *)
INCLUDE_ASM(evtArgReadStatus); // __int64 evtArgReadStatus(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtMiscWriteOffsetRecord); // __int64 evtMiscWriteOffsetRecord(void *, evtMiscOffsetRecordTarget *, char)
INCLUDE_ASM(evtSlotPairStep); // __int64 evtSlotPairStep(evtCommandArgSky *)
INCLUDE_ASM(evtTaskWaitStep); // __int64 evtTaskWaitStep(evtTask *)
void evtNoopTask(s64 s64)
{
}
INCLUDE_ASM(evtArgResetNegative); // void evtArgResetNegative(__int64, evtCmdWork *)
INCLUDE_ASM(evtArgReadMixValues); // __int64 evtArgReadMixValues(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtArgWriteMixValues); // void evtArgWriteMixValues(void *, evtWriteMixArgs *, unsigned __int8)
INCLUDE_ASM(evtCldDispatch); // __int64 evtCldDispatch(evtTask *)
INCLUDE_ASM(evtCldWaitStep); // __int64 evtCldWaitStep(evtTask *)
void evtNoopState(s64 s64)
{
}
INCLUDE_ASM(evtArgResetZero); // void evtArgResetZero(__int64, evtCmdWork *)
INCLUDE_ASM(evtArgReadStatusU16s); // __int64 evtArgReadStatusU16s(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtMiscWriteWaitRecord); // void evtMiscWriteWaitRecord(void *, evtMiscWaitRecordTarget *, char)
INCLUDE_ASM(evtNoopZero); // __int64 evtNoopZero()
INCLUDE_ASM(evtCommunityStep); // __int64 evtCommunityStep(evtTask *)
INCLUDE_ASM(evtTaskRelease); // gfdTask *evtTaskRelease(evtTask *)

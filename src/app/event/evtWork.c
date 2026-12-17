#include "include_asm.h"
#include "app/event/evtWork.h"

INCLUDE_ASM(evtWorkReset); // void evtWorkReset(__int64, evtCmdWork *)
INCLUDE_ASM(evtWorkLoadArgs); // __int64 evtWorkLoadArgs(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtWorkSaveArgs); // void evtWorkSaveArgs(void *, evtWorkSaveCmd *, unsigned __int8)
INCLUDE_ASM(evtGameSettingApply); // __int64 evtGameSettingApply(evtGameSettingParam *)
INCLUDE_ASM(evtInterfaceIsReady); // __int64 evtInterfaceIsReady()
void evtCommandEmptyB(s64 s64)
{
}
INCLUDE_ASM(evtWorkResetHead); // void evtWorkResetHead(__int64, evtCmdWork *)
INCLUDE_ASM(evtWorkLoadArgsCopy); // __int64 evtWorkLoadArgsCopy(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtWorkSaveArgsCopy); // void evtWorkSaveArgsCopy(void *, evtSaveArgCopy *, unsigned __int8)
INCLUDE_ASM(evtBattleStart); // __int64 evtBattleStart(evtFileTaskContext *)
INCLUDE_ASM(evtBattleIsIdle); // __int64 evtBattleIsIdle()
INCLUDE_ASM(j_cmmEventPoemRequestFadeOut); // __int64 j_cmmEventPoemRequestFadeOut()
INCLUDE_ASM(evtWorkResetInit); // void evtWorkResetInit(__int64, evtCmdWork *)
INCLUDE_ASM(evtWorkLoadArgsSync); // __int64 evtWorkLoadArgsSync(evtCmdWork *, void *, __int64)
INCLUDE_ASM(evtWorkSaveArgsSync); // void evtWorkSaveArgsSync(void *, evtSaveArgSync *, unsigned __int8)
INCLUDE_ASM(evtCldRun); // __int64 evtCldRun(evtCldRunParam *)
INCLUDE_ASM(evtCldIsDone); // bool evtCldIsDone(evtCldDoneQueryContext *)
void evtNoopCopy(s64 s64)
{
}
INCLUDE_ASM(evtWorkResetAll); // void evtWorkResetAll(__int64, evtCmdWork *)
INCLUDE_ASM(evtWorkLoadArgsTyped); // __int64 evtWorkLoadArgsTyped(evtCmdWork *, void *, __int64)
